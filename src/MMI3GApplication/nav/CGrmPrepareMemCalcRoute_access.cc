/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CMemCalcRoutePointer.h"

class CGrmPrepareMemCalcRoute {
public:
    void setPrevious(CMemCalcRoutePointer previous) __asm__("FUN_0820b074");

private:
    int m_pad0[4];
    CMemCalcRoutePointer m_memCalcRoutePointer;
};

void CGrmPrepareMemCalcRoute::setPrevious(CMemCalcRoutePointer previous)
{
    m_memCalcRoutePointer.operator=(previous);
}
