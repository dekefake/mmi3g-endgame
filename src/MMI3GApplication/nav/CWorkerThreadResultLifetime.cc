/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN13CHBStringListC1Ev=0x080642b0 _ZN19CWorkerThreadResultC1Ev=0x085888f0 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CWorkerThreadResult {
public:
    CWorkerThreadResult();

private:
    int m_0;
    CHBByteList m_4;
    CHBString m_20;
    CHBStringList m_24;
};

CWorkerThreadResult::CWorkerThreadResult()
{
}
