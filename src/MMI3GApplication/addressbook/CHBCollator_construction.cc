/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBCollatorC1ERK9CHBStringS2_S2_i=0x08c79860 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV11CHBCollator=0x09806b1c */
#include "CHBString.h"

class CHBCollator {
public:
    CHBCollator(const CHBString &text, const CHBString &text2, const CHBString &text3, int value);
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

CHBCollator::CHBCollator(const CHBString &text, const CHBString &text2, const CHBString &text3, int value)
    : m_4(text), m_8(text2), m_12(s_en), m_16(text3), m_20(s_uS), m_24(value)
{
}
