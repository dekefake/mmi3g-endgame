/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CDiagFunction=0x095d2588 _ZN13CDiagFunctionD2Ev=0x086f5ef8 _ZN12CMemoryRangeC1Ev=0x086f5f84 */

#pragma interface

class CDiagFunction {
public:
    virtual ~CDiagFunction();
};

class CMemoryRange {
public:
    CMemoryRange();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CDiagFunction::~CDiagFunction()
{
}

CMemoryRange::CMemoryRange()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
