/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGeneralLogDevSet=0x095df4b4 _ZN17CGeneralLogDevSetC2ER19CPAudi3GDiagnosticsR16CStaticBlockList=0x08744704 _ZN17CGeneralLogDevSetD1Ev=0x08744720 */

#pragma interface

class CPAudi3GDiagnostics;
class CStaticBlockList;

class CGeneralLogDevSet {
public:
    CGeneralLogDevSet(CPAudi3GDiagnostics &audi3GDiagnostics, CStaticBlockList &staticBlockList);
    virtual ~CGeneralLogDevSet();

private:
    CStaticBlockList *m_4;
    CPAudi3GDiagnostics *m_8;
};

CGeneralLogDevSet::CGeneralLogDevSet(CPAudi3GDiagnostics &audi3GDiagnostics, CStaticBlockList &staticBlockList)
{
    m_4 = &staticBlockList;
    m_8 = &audi3GDiagnostics;
}

CGeneralLogDevSet::~CGeneralLogDevSet()
{
}
