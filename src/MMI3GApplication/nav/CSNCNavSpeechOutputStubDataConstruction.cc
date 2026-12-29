/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSNCNavSpeechOutputStubDataC1Ev=0x081da55c */
#include "CHBString.h"

class CSNCNavSpeechOutputStubData {
public:
    CSNCNavSpeechOutputStubData();

private:
    short m_0;
    short m_2;
    short m_4;
    short m_6;
    CHBString m_8;
};

CSNCNavSpeechOutputStubData::CSNCNavSpeechOutputStubData()
    : m_0(0), m_2(0), m_4(0)
{
}
