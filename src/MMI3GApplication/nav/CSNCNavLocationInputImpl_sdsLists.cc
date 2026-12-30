/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CNavStringListC1Ei=0x0806c468 _ZN14CNavStringListD1Ev=0x0804d4b0 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CSNCNavLocationInputImpl.h"

extern const CHBTraceInfo traceTranslateList __asm__("d_09a763c4");
extern const CHBTraceInfo traceListInfo __asm__("d_09a763d0");
extern const char textTranslateList[] __asm__("s_094101d0");
extern const char textListInfo[] __asm__("s_094101f4");

void CSNCNavLocationInputImpl::readSDS_TranslateList(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceTranslateList);
    const SLIList *list = (const SLIList *)(message + 1);
    int count = entryCount(list);
    trace.info(textTranslateList, count);
    CNavStringList texts(count);
    readTexts(texts, list, count);
    translateListResult(client, texts);
}

void CSNCNavLocationInputImpl::readSDS_GetListInfo(const SNavCoreMessage *message, const CHBMessageAddress &client)
{
    CHBTrace trace(&traceListInfo);
    const SLIList *list = (const SLIList *)(message + 1);
    int count = entryCount(list);
    trace.info(textListInfo, count);
    CNavStringList texts(count);
    readTexts(texts, list, count);
    getListInfoResult(client, texts);
}
