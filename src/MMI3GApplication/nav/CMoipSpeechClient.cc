/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN15CMoipDaemonStubC2Ev=0x08c5551c _ZN15CMoipDaemonStubD2Ev=0x08c55548 _ZN17CMoipSpeechClientC1Ev=0x08304a04 _ZN17CMoipSpeechClientD0Ev=0x08304aa8 _ZN17CMoipSpeechClientD1Ev=0x08304a58 _ZN9CHBObjectC2Ev=0x08075388 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV17CMoipSpeechClient=0x09485f60 _ZdlPv=0x0807e414 _ZThn20_N17CMoipSpeechClientD1Ev=0x08304a4c _ZThn20_N17CMoipSpeechClientD0Ev=0x08304a9c */
#include "CMoipSpeechClient.h"

void *operator new(unsigned size) throw();

unsigned short openSpeechChannel() __asm__("FUN_08305c98");
short closeSpeechChannel() __asm__("FUN_08305cd0");

CMoipSpeechClient::CMoipSpeechClient()
{
    m_channel = openSpeechChannel();
}

CMoipSpeechClient::~CMoipSpeechClient()
{
    closeSpeechChannel();
}

CMoipSpeechClient *createCMoipSpeechClient() __asm__("FUN_0804e790");
CMoipSpeechClient *createCMoipSpeechClient()
{
    return new CMoipSpeechClient;
}
