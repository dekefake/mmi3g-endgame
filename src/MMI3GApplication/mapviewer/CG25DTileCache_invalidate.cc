/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo trace25DTileCache __asm__("d_09d8a678");

class CGTileList
{
public:
    int &at(int index) __asm__("FUN_08073230");

    int count() const { return m_count; }

    int m_count;
};

class CG25DTileCache
{
public:
    void resetTile(int index) __asm__("FUN_09323eb4");
    void invalidate() __asm__("FUN_09323f20");
    int m_0[11];
    int m_tileCount;
    int m_48[15];
    CGTileList m_indices;
};

void CG25DTileCache::invalidate()
{
    CHBTrace trace(&trace25DTileCache);
    for (int i = 0; i < m_tileCount; i++)
        resetTile(i);
    for (int i = 0; i < m_indices.count(); i++)
        m_indices.at(i) = -1;
}
