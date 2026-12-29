/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CSWTraceC1EPKv=0x086eb0e4 _ZN12CSummaryDataC1EPKv=0x08656478 _ZN8CSWTraceD1Ev=0x086eb108 */
#include "CASWDownloadCtrlDataContainer.h"

extern int traceContainer __asm__("d_09ce3c30");
void *operator new(unsigned size) throw() __asm__("FUN_0807e738");

class CSWTrace {
public:
    CSWTrace(const void *info);
    ~CSWTrace();

private:
    int m_0[2];
};

class CSummaryData {
public:
    CSummaryData(const void *info);

private:
    int m_0[39];
};

void checkSummary(CSummaryData *summary) __asm__("FUN_08659be8");

struct SContainerData {
    int m_0[170];
    CSummaryData *m_summary;
};

class CASWDLSummaryContainer *CASWDownloadCtrlDataContainer::summary() const
{
    SContainerData *data = (SContainerData *)this;
    CSWTrace trace(&traceContainer);
    if (!data->m_summary) {
        data->m_summary = new CSummaryData(&traceContainer);
        checkSummary(data->m_summary);
    }
    return (CASWDLSummaryContainer *)data->m_summary;
}
