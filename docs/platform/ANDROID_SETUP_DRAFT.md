> **Review status — draft, not execution-ready.** This guide was moved into the canonical lowercase `docs/` tree for organization. Its toolchain and store-policy claims have not been independently revalidated. The repository's current `SignalBeneath.uproject` declares Unreal Engine **5.5**, not 5.3 or 5.7. Do not change the engine association based only on this draft. An Android App Bundle (`.aab`) is not installed with `adb install`; create an APK set with `bundletool build-apks` and install it with `bundletool install-apks`. Verify current Unreal, Android SDK/NDK/JDK, Google Play target API, and testing-track requirements against official documentation before using this guide.

---

# Path C — Android-first Setup Guide (UE5)

**Goal:** Produce a signed Android App Bundle (`.aab`) that installs and runs on a mid-range Android device.

**Status:** Infrastructure zero — this guide creates everything from scratch.

---

## 1. Prerequisites

| Requirement | Version | Notes |
|---|---|---|
| **Unreal Engine** | **5.7+** | Required for Android SDK 35 (Google Play policy) |
| **Android SDK** | 35 | Target API 35 (mandatory for new apps since 2025-08-31) |
| **Android NDK** | r27c | UE 5.7 default |
| **Build-tools** | 35.0.1 | |
| **OpenJDK** | 21 | UE 5.7 requires Java 21 |
| **Visual Studio 2022** | latest | For C++ compilation |
| **Google Play Console** | — | $25 one-time, required for publishing |

> **CRITICAL:** UE 5.3 (current `.uproject` `EngineAssociation`) **cannot target API 35**. Upgrade the project to UE 5.7+ before proceeding.

---

## 2. Install Android Toolchain

### 2.1 Install Android Studio
Download: https://developer.android.com/studio

### 2.2 SDK Manager — install
- Android SDK Platform **35**
- Android SDK Build-Tools **35.0.1**
- Android NDK **Side by side (r27c)**
- Android SDK Platform-Tools
- Android SDK Command-line Tools

### 2.3 Environment Variables (Windows)
```
ANDROID_HOME = C:\Users<you>\AppData\Local\Android\Sdk
JAVA_HOME = C:\Program Files\Java\jdk-21
```

Add `%ANDROID_HOME%\platform-tools` to PATH.

### 2.4 Install OpenJDK 21
Download from https://adoptium.net/ → install → set `JAVA_HOME`.

### 2.5 Verify in UE5
1. Open UE5 → **Edit → Project Settings → Platforms → Android SDK**
2. Set paths to SDK/NDK/JDK
3. Click **Set as Default** on all three
4. Verify: **File → Package Project → Android (AAB)** should now show no errors.

---

## 3. Update Project for Android

### 3.1 `.uproject` — increase EngineAssociation
```json
{
    "EngineAssociation": "5.7"
}
```

3.2 Config/Android/AndroidEngine.ini — already added (see repo)

Key settings:

· MinSDKVersion=26 (Android 8.0+)
· TargetSDKVersion=35 (Google Play requirement)
· bBuildForArm64=True, bBuildForArmV7=False, bBuildForX8664=False (64-bit only)
· bSupportsVulkan=True, bSupportsOpenGLES31=True (fallback)

3.3 Config/Android/AndroidGame.ini — already added

· BuildConfiguration=PPBC_Shipping
· ForDistribution=True (for Store builds)

---

4. Device Tier Definition (Performance Budget)

Tier Device Target FPS Resolution Draw Calls Triangles
Low Snapdragon 6-series / 4GB 24 720p < 400 < 300K
Mid Snapdragon 7-series / 6GB 30 1080p < 700 < 500K
High Snapdragon 8-series / 8GB 45 1080p < 1200 < 1M

Test devices (recommended):

· Mid: Samsung Galaxy A55 / Pixel 7a / Redmi Note 13 Pro
· Low: Samsung Galaxy A15 / Redmi Note 12

---

5. Build & Sign

5.1 Generate keystore (one-time)

```bash
keytool -genkey -v -keystore signalbeneath.keystore \
  -alias signalbeneath \
  -keyalg RSA -keysize 2048 -validity 10000
```

Keep this file secure. Never commit it.

5.2 Configure UE5 signing

Edit Config/Android/AndroidGame.ini:

```ini
[/Script/AndroidRuntimeSettings.AndroidRuntimeSettings]
KeyStorePath=C:\path\to\signalbeneath.keystore
KeyAlias=signalbeneath
KeyStorePassword=YOUR_PASSWORD
KeyPassword=YOUR_KEY_PASSWORD
```

Do NOT commit this file with real passwords. Use environment variables or a private config.

5.3 Build

In UE5:

1. File → Package Project → Android (AAB)
2. Wait for BuildCookRun to finish (10–20 minutes first time)
3. Output: Binaries/Android/SignalBeneath-0.1.0.aab

5.4 Verify

```bash
# Install to connected device
adb install Binaries/Android/SignalBeneath-0.1.0.aab
# Or install via bundletool
bundletool build-apks --bundle=SignalBeneath.aab --output=SignalBeneath.apks
bundletool install-apks --apks=SignalBeneath.apks
```

---

6. Google Play Console Setup

6.1 Create account

· Go to https://play.google.com/console
· Pay $25 one-time registration fee
· Complete developer profile

6.2 Create app

· Name: SIGNAL BENEATH
· Package name: com.hirosee.signalbeneath
· Default language: English
· App category: Games → Adventure
· Content rating: complete questionnaire
· Privacy policy URL: required (create a simple page)

6.3 Upload AAB

· Production → Create new release
· Upload .aab
· Fill release notes
· Submit for review (3–7 days)

---

7. Test Plan (before upload)

☐ App launches on mid-range device (Snapdragon 7-series)
☐ App launches on low-range device (Snapdragon 6-series)
☐ Controls work with touch
☐ Signal mechanic can be completed
☐ No crash in 10-minute session
☐ FPS meets tier target
☐ No missing textures/shaders
☐ All 10 beats trigger
☐ Save/load works after app restart
☐ No ANR (Application Not Responding) on back button
☐ Back button behavior: pauses game, doesn't exit

---

8. Common Issues

Issue Cause Fix
TargetSDKVersion 35 not supported UE 5.3 Upgrade to UE 5.7+
NDK not found Path not set Set in UE5 Android SDK settings
Java 21 not found JAVA_HOME missing Set env var + restart UE5
Arm64 build fails Missing NDK r27c Install in SDK Manager
Shader compile error Mobile shader variant missing Use material with Mobile usage flag
App crashes on launch Unsupported GPU Test on physical device, not emulator

---

9. Estimated Timeline

Step Duration
Install Android Studio + SDK/NDK/JDK 30–60 min
Upgrade UE 5.3 → 5.7 1–2 hours
Configure Android settings 30 min
First build (compile all shaders) 15–30 min
Test on physical device 1 hour
Play Console setup 1 hour
First upload + review 3–7 days

Total (first time): ~1 day work + 3–7 days review.

---

10. After First Build

Once the app is on Play Console internal testing:

1. Send internal test link to 5–10 testers
2. Collect feedback (crash reports, FPS data, UX issues)
3. Fix critical issues
4. Promote to closed testing
5. Promote to production

Do not skip internal testing. Play Store requires at least 12 testers for 14 days before production for new apps.

---

11. iOS Note (Out of Scope for Path C)

Path C focuses on Android. iOS requires:

· macOS (physical or cloud build runner)
· Xcode 26+
· Apple Developer Program ($99/year)
· Metal shader compilation (Mac only)

If iOS is needed, see Path A (Windows-first) after Android succeeds, then extend with a Mac build pipeline (Codemagic / GitHub Actions macOS runner).

---

12. File Checklist for Path C

Before starting, verify these files exist in the repo:

☐ SignalBeneath.uproject (with EngineAssociation: "5.7")
☐ Config/Android/AndroidEngine.ini
☐ Config/Android/AndroidGame.ini
☐ Source/SignalBeneath/SignalBeneath.Build.cs
☐ All C++ files in Source/SignalBeneath/Core/ and Source/SignalBeneath/Signal/
☐ At least one .umap in Content/Maps/

If any are missing, see Path A documentation first — Path C builds on Path A.

---

End of Path C Android Setup Guide.
