/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15SGGMemBufferKeyC1EP9CHBStringii=0x08cf63e8 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SGGMemBufferKey {
public:
    SGGMemBufferKey(CHBString *text, int value, int value2);

    CHBString m_0;
    int m_4;
    int m_8;
};

SGGMemBufferKey::SGGMemBufferKey(CHBString *text, int value, int value2)
    : m_0(*text), m_4(value), m_8(value2)
{
}
