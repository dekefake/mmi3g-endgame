/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CDMSJapanCollatorBaseC1Ev=0x08c798c8 _ZN9CHBStringC1EPKc=0x08078040 _ZTV21CDMSJapanCollatorBase=0x09806b1c */
#include "CHBString.h"

class CDMSJapanCollatorBase {
public:
    CDMSJapanCollatorBase();
    virtual void vf00();

    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    int m_24;
};

extern const char s_en[] __asm__("s_09806b58");
extern const char s_uS[] __asm__("s_09806b5c");

CDMSJapanCollatorBase::CDMSJapanCollatorBase()
    : m_12(s_en), m_20(s_uS), m_24(3)
{
}
