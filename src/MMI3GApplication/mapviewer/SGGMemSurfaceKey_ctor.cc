/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SGGMemSurfaceKeyC1ERK9CHBStringPv=0x08cf6460 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

struct SGGMemSurfaceKey {
    SGGMemSurfaceKey(const CHBString &consumer, void *surface);

    CHBString m_consumer;
    void *m_surface;
};

SGGMemSurfaceKey::SGGMemSurfaceKey(const CHBString &consumer, void *surface) : m_consumer(consumer), m_surface(surface)
{
}
