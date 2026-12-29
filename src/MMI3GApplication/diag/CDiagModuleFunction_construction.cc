/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN19CDiagModuleFunctionC1Eii=0x086f7d40 _ZTV19CDiagModuleFunction=0x095d2700 */
#pragma interface

class CDiagModuleFunction {
public:
    CDiagModuleFunction(int value, int value2);
    virtual void vf00();

    int m_4;
};

class CMemoryRanges {
public:
    int clear() __asm__("FUN_086f6ab4");

    char m_data[4];
};

class SData {
public:
    CMemoryRanges m_0;
};

class SData2 {
public:
    CMemoryRanges m_0;
};

extern SData g_data __asm__("d_09cf5c88");
extern SData2 g_data2 __asm__("d_09cf5c6c");

CDiagModuleFunction::CDiagModuleFunction(int value, int value2)
    : m_4(value)
{
    g_data.m_0.clear();
    g_data2.m_0.clear();
}
