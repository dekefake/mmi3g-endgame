/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CBrowserMediaMgr.h"

extern const CHBTraceInfo traceCBrowserMediaMgrMedium __asm__("d_09cfc998");
extern const char sourceFile[] __asm__("s_09657dd8");
extern const char textMediumDNotInMedialist[] __asm__("s_09657e7c");

CBrowserMedium &CBrowserMediaMgr::medium(int id)
{
    CHBTrace trace(&traceCBrowserMediaMgrMedium);
    int result = mediumIndex(id);
    if (result < 0)
        hbAssertFailed(150, sourceFile);
    if (result == -1)
        trace.error(textMediumDNotInMedialist, id);
    CBrowserMedium *item = &m_media[result];
    return *item;
}
