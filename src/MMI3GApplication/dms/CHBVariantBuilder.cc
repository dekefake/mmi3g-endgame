/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN13CHBVariantMapC1EP18CHBVariantRowArrayi=0x08327484 */
#include "CHBVariantBuilder.h"

CHBVariantMap CHBVariantMapBuilder::map() const
{
    return CHBVariantMap(data(), 0);
}
