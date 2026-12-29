/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN14CNavStringListC1Ev=0x080642b0 _ZN19CWorkerThreadResultC1Ev=0x085888f0 */
#include "CHBString.h"

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CWorkerThreadResult {
public:
    CWorkerThreadResult();

private:
    int m_0;
    CHBByteList m_4;
    int m_8[3];
    CHBString m_20;
    CNavStringList m_24;
};

CWorkerThreadResult::CWorkerThreadResult()
{
}
