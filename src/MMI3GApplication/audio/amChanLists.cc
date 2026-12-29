/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN12CStateUnusedD1Ev=0x08384170 _ZN12CStateUnusedD0Ev=0x08384190 _ZTV12CStateUnused=0x094e2c2c _ZN28CStatePendingResourceRequestD1Ev=0x083841bc _ZN28CStatePendingResourceRequestD0Ev=0x083841dc _ZTV28CStatePendingResourceRequest=0x094e2c48 _ZN15CStateConnectedD1Ev=0x08384208 _ZN15CStateConnectedD0Ev=0x08384228 _ZTV15CStateConnected=0x094e2c64 _ZN26CStatePendingAudioSettingsD1Ev=0x08384254 _ZN26CStatePendingAudioSettingsD0Ev=0x08384274 _ZTV26CStatePendingAudioSettings=0x094e2c80 _ZN14CStateFadedOutD1Ev=0x083842a0 _ZN14CStateFadedOutD0Ev=0x083842c0 _ZTV14CStateFadedOut=0x094e2c9c _ZN19CStatePendingFadeInD1Ev=0x083842ec _ZN19CStatePendingFadeInD0Ev=0x0838430c _ZTV19CStatePendingFadeIn=0x094e2cb8 _ZN13CStateFadedInD1Ev=0x08384338 _ZN13CStateFadedInD0Ev=0x08384358 _ZTV13CStateFadedIn=0x094e2cd4 _ZN20CStatePendingFadeOutD1Ev=0x08384384 _ZN20CStatePendingFadeOutD0Ev=0x083843a4 _ZTV20CStatePendingFadeOut=0x094e2d0c _ZN32CStatePendingChangeAudioSettingsD1Ev=0x083843d0 _ZN32CStatePendingChangeAudioSettingsD0Ev=0x083843f0 _ZTV32CStatePendingChangeAudioSettings=0x094e2cf0 _ZN13CStateStoppedD1Ev=0x0838441c _ZN13CStateStoppedD0Ev=0x0838443c _ZTV13CStateStopped=0x094e2d28 _ZN19CStatePendingRejectD1Ev=0x08384468 _ZN19CStatePendingRejectD0Ev=0x08384488 _ZTV19CStatePendingReject=0x094e2d44 _ZN10AMChanListD2Ev=0x08383aa0 */
#include "amChanLists.h"

CStateUnused::~CStateUnused()
{
}

CStatePendingResourceRequest::~CStatePendingResourceRequest()
{
}

CStateConnected::~CStateConnected()
{
}

CStatePendingAudioSettings::~CStatePendingAudioSettings()
{
}

CStateFadedOut::~CStateFadedOut()
{
}

CStatePendingFadeIn::~CStatePendingFadeIn()
{
}

CStateFadedIn::~CStateFadedIn()
{
}

CStatePendingFadeOut::~CStatePendingFadeOut()
{
}

CStatePendingChangeAudioSettings::~CStatePendingChangeAudioSettings()
{
}

CStateStopped::~CStateStopped()
{
}

CStatePendingReject::~CStatePendingReject()
{
}
