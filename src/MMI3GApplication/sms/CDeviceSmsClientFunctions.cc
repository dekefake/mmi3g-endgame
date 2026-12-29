/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CStorageList {
public:
    const int &at(int) __asm__("FUN_084a2f40");

    int m_value;
};

extern const CHBTraceInfo traceStartDownload __asm__("d_09d05d00");
extern const CHBTraceInfo traceGetStorageProps __asm__("d_09d05d30");
extern const char sStartingDownloadOfStorage[] __asm__("s_096f017c");

int handle(void *, void *) __asm__("FUN_0896ed64");
int handle2(void *, CStorageList *) __asm__("FUN_0896eda4");
void apply158(void *value, void *value2) __asm__("FUN_0896f158");
void apply618(void *value, CStorageList *storageList) __asm__("FUN_0896f618");

void apply158(void *value, void *value2)
{
    CHBTrace trace(&traceGetStorageProps);
    handle(value, value2);
}

void apply618(void *value, CStorageList *storageList)
{
    CHBTrace trace(&traceStartDownload);
    for (int i = 0; !(i >= storageList->m_value); i++)
        trace.info(sStartingDownloadOfStorage, storageList->at(i));
    handle2(value, storageList);
}
