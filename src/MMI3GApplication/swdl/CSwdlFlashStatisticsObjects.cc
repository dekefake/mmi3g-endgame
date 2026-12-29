/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSwdlFlashStatistics=0x095ce6b4 _ZN20CSwdlFlashStatisticsC1Ev=0x086e3288 */

#pragma interface

class CSwdlFlashStatistics {
public:
    CSwdlFlashStatistics();
    virtual ~CSwdlFlashStatistics();
    void reset() __asm__("FUN_086e3260");
};

CSwdlFlashStatistics::CSwdlFlashStatistics()
{
    reset();
}
