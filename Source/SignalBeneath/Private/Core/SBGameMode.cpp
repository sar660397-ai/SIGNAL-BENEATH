#include "Core/SBGameMode.h"
#include "Characters/SBPlayerCharacter.h"

ASBGameMode::ASBGameMode()
{
    DefaultPawnClass = ASBPlayerCharacter::StaticClass();
}
