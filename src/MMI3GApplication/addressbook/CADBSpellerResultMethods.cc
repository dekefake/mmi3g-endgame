/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CADBSpellerResult {
public:
    void setText(const CHBString &text) __asm__("FUN_08889fe0");
    void setValidCharacters(const CHBString &characters) __asm__("FUN_08889ff8");
    void setLastCharacters(const CHBString &characters) __asm__("FUN_0888a010");

private:
    int m_0;
    CHBString m_text;
    CHBString m_validCharacters;
    CHBString m_lastCharacters;
};

void CADBSpellerResult::setText(const CHBString &text)
{
    m_text = text;
}

void CADBSpellerResult::setValidCharacters(const CHBString &characters)
{
    m_validCharacters = characters;
}

void CADBSpellerResult::setLastCharacters(const CHBString &characters)
{
    m_lastCharacters = characters;
}
