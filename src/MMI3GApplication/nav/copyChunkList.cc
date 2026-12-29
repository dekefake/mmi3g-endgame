/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
/* asmtree-syms: memcpy=0x08049910 */
#include "navLists.h"
#include "CISPos.h"

extern "C" void *memcpy(void *dst, const void *src, unsigned size);

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char errorTraceData[] __asm__("d_09a5b6a4");
extern const char textInvalidChunkList[] __asm__("s_09883588");

struct SChunkListData {
    short m_entries[19];
};

static inline int isMissing(const SChunkList *list, const SChunkList *source)
{
    return !list || !source;
}

void copyChunkList(SChunkList *list, const SChunkList *source) __asm__("FUN_08ea90d4");
void copyChunkList(SChunkList *list, const SChunkList *source)
{
    if (isMissing(list, source))
        reportMessage(errorTraceData, textInvalidChunkList, -1, 184);
    else
        *(SChunkListData *)list = *(const SChunkListData *)source;
}
