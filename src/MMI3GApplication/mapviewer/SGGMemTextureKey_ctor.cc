/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SGGMemTextureKeyC1E9CHBStringPvii=0x08cf635c _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct SGGMemTextureKey {
    SGGMemTextureKey(CHBString name, void *texture, int c, int d);

    CHBString m_name;
    void *m_texture;
    int m_8;
    int m_12;
};

SGGMemTextureKey::SGGMemTextureKey(CHBString name, void *texture, int c, int d) : m_name(name), m_texture(texture), m_8(c), m_12(d)
{
}
