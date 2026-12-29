/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTelAudioConfigD1Ev=0x08f7faa0 _ZN9CHBStringD1Ev=0x08077774 _ZN17CTelAudioSinkListD1Ev=0x0898cdd0 _ZN19CTelAudioSourceListD1Ev=0x0898cda8 */
#include "CHBString.h"

struct CTelAudioSourceList {
    ~CTelAudioSourceList();
    int m_0[5];
};

struct CTelAudioSinkList {
    ~CTelAudioSinkList();
    int m_0[1];
};

class CTelAudioConfig {
public:
    ~CTelAudioConfig();

private:
    CHBString m_text1;
    CHBString m_text2;
    int m_8[15];
    CTelAudioSourceList m_audioSourceList;
    CTelAudioSinkList m_audioSinkList;
};

CTelAudioConfig::~CTelAudioConfig()
{
}
