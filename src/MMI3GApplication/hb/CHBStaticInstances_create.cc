/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN21CSWDLDevCtrlSelectionC1ERK9CHBString=0x0861b21c _ZN10CSWDLMainUC1ERK9CHBString=0x086ab5ec */
#include "CHBString.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

extern const char threadSwdlDigitalRightsThread[] __asm__("d_093cd3c8");
extern const char threadSwdlDevCtrlFlashWorkerThread[] __asm__("d_093cd3e0");

class CSWDLDevCtrlSelection {
public:
    CSWDLDevCtrlSelection(const CHBString &threadName);

private:
    int m_data[486];
};

class CSWDLMainU {
public:
    CSWDLMainU(const CHBString &threadName);

private:
    int m_data[33];
};

CSWDLDevCtrlSelection *createDevCtrlSelection() __asm__("FUN_0804f6f8");
CSWDLMainU *createFlashWorker() __asm__("FUN_0804f7dc");

CSWDLDevCtrlSelection *createDevCtrlSelection()
{
    return new CSWDLDevCtrlSelection(threadSwdlDigitalRightsThread);
}

CSWDLMainU *createFlashWorker()
{
    return new CSWDLMainU(threadSwdlDevCtrlFlashWorkerThread);
}
