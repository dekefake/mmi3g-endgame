/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CSWTraceC1EPKv=0x086eb0e4 _ZN13CMetaInfoDataC1EPKv=0x086dfa10 _ZN8CSWTraceD1Ev=0x086eb108 */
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

class CMetaInfoData {
public:
    CMetaInfoData(const void *info);

private:
    int m_0[9];
};

void checkMetaInfo(CMetaInfoData *info) __asm__("FUN_08659bd0");

struct SContainerData {
    int m_0[169];
    CMetaInfoData *m_metaInfo;
};

const CSwdlMetaInfo *CASWDownloadCtrlDataContainer::metaInfo() const
{
    SContainerData *data = (SContainerData *)this;
    CSWTrace trace(&traceContainer);
    if (!data->m_metaInfo) {
        data->m_metaInfo = new CMetaInfoData(&traceContainer);
        checkMetaInfo(data->m_metaInfo);
    }
    return (const CSwdlMetaInfo *)data->m_metaInfo;
}
