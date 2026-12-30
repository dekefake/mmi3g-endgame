/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZN14CMmeRipCommandC1Eixx=0x083e8170 _ZN14CMmeRipCommandC1Eiiix=0x083e8170 _Znwj=0x0807e738 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct CMmeRipCommand {
    CMmeRipCommand(int cmd, long long arg1, long long arg2);
    CMmeRipCommand(int cmd, int a, int b, long long arg);
    char m_storage[40];
};

extern const CHBTraceInfo g_mmeGlobalRipTrace __asm__("d_09cda754");
extern const char g_msgSetEncodeFormat[] __asm__("s_094fc5ec");
extern const char g_msgAbortRipFile[] __asm__("s_094fc6f8");
extern const char g_msgDeleteSingleFile[] __asm__("s_094fc824");
extern const char g_msgAbortRipAllFiles[] __asm__("s_094fc724");
extern const char g_msgSuspendRip[] __asm__("s_094fc780");
extern const char g_msgResumeRip[] __asm__("s_094fc7a4");

void mmePostRipCommand(int queue, CMmeRipCommand *cmd) __asm__("FUN_083dd82c");

struct CGlobalRipHandler {
    char m_pad[232];
    int m_queue;
    void setEncodeFormat(const long long &efid) __asm__("FUN_083df25c");
    void abortRipFile(const long long &fid) __asm__("FUN_083df488");
    void deleteSingleFile(const long long &fid) __asm__("FUN_083df874");
    void abortRipAllFiles() __asm__("FUN_083df518");
    void suspendRip() __asm__("FUN_083df62c");
    void resumeRip() __asm__("FUN_083df6b0");
};

void CGlobalRipHandler::setEncodeFormat(const long long &efid)
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgSetEncodeFormat, efid);
    mmePostRipCommand(m_queue, new CMmeRipCommand(3, efid, 0));
}

void CGlobalRipHandler::abortRipFile(const long long &fid)
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgAbortRipFile, fid);
    mmePostRipCommand(m_queue, new CMmeRipCommand(6, fid, 0));
}

void CGlobalRipHandler::deleteSingleFile(const long long &fid)
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgDeleteSingleFile, fid);
    mmePostRipCommand(m_queue, new CMmeRipCommand(13, fid, 0));
}

void CGlobalRipHandler::abortRipAllFiles()
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgAbortRipAllFiles);
    mmePostRipCommand(m_queue, new CMmeRipCommand(8, 0, 0, 0));
}

void CGlobalRipHandler::suspendRip()
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgSuspendRip);
    mmePostRipCommand(m_queue, new CMmeRipCommand(9, 0, 0, 0));
}

void CGlobalRipHandler::resumeRip()
{
    CHBTrace trace(&g_mmeGlobalRipTrace);
    trace.info(g_msgResumeRip);
    mmePostRipCommand(m_queue, new CMmeRipCommand(10, 0, 0, 0));
}
