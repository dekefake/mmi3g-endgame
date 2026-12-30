/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBVariant;
class CHBVariantText;

class CHBVariant {
public:
    CHBString text() const __asm__("FUN_08329238");

    unsigned char m_type;
    union {
        const CHBVariantText *m_text;
        const CHBString *m_string;
    };
};

class CHBVariantText {
public:
    int m_0;
    const char *m_text;
};

CHBString CHBVariant::text() const
{
    if (m_type == 17)
        return CHBString(m_text->m_text);
    if (m_type == 8)
        return CHBString(*m_string);
    return CHBString();
}
