/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CDiagMemoryFunctionC1Eii=0x086f6b04 _ZTV19CDiagMemoryFunction=0x095d256c */
#pragma interface

class CDiagMemoryFunction {
public:
    CDiagMemoryFunction(int value, int value2);
    virtual void vf00();

    int m_4;
};

class CMemoryRanges {
public:
    void clear() __asm__("FUN_086f6ab4");
};

extern CMemoryRanges g_memoryRanges __asm__("d_09cf5c50");

CDiagMemoryFunction::CDiagMemoryFunction(int value, int value2)
    : m_4(value)
{
    g_memoryRanges.clear();
}
