/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcDataManager.h"

extern char tmcDebugLog[] __asm__("d_09c90930");
extern const char textCopied[] __asm__("s_0942d200");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");

void tmcMarkCopied(TmcMessageStorage *storage, unsigned copy, unsigned original) __asm__("FUN_082598f8");
void tmcMarkCopied(TmcMessageStorage *storage, unsigned copy, unsigned original)
{
    setUsed(storage, copy, original);
    TmcMessageHeader *header = tmcHeaderAt(storage, original);
    if (header)
        header->m_flags |= 0x4000000;
    rgTrace(tmcDebugLog, textCopied, copy, original);
}
