/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN14CDiagApiVerObjC1Eii=0x08084d62 */
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const CHBTraceInfo kHddProfileTrace __asm__("d_09ce1e94");
extern const char kMsgHddStoreProfile[] __asm__("s_09594430");
extern const char kHddRoleName[] __asm__("s_095941a0");

void diagHddStoreProfilePersistency(char *self) __asm__("FUN_085e3ba8");
void diagHddStoreProfilePersistency(char *self)
{
    CHBTrace trace(&kHddProfileTrace);
    trace.info(kMsgHddStoreProfile);
    char *o = self + 0x128;
    char *vt = *(char **)o;
    CHBString s(kHddRoleName);
    (*(void (**)(char *, const CHBString &))(vt + 36))(o, s);
}

struct CDiagTempBuf {
    char m_bytes[24];
};
void initDiagTempBuf(CDiagTempBuf *b) __asm__("FUN_085e7624");
int queryDiagTempBuf(char *self, CDiagTempBuf *b) __asm__("FUN_085ebd74");
void destroyDiagTempBuf(CDiagTempBuf *b) __asm__("FUN_085e73f0");

int diagQueryWithTempBuf(char *self) __asm__("FUN_085ebde8");
int diagQueryWithTempBuf(char *self)
{
    CDiagTempBuf b;
    initDiagTempBuf(&b);
    int r = queryDiagTempBuf(self, &b);
    destroyDiagTempBuf(&b);
    return r;
}

extern const char kDriveImplSourceFile[] __asm__("s_09599b08");
void driveProxyAction(char *proxy) __asm__("FUN_0844a37c");
void driveImplGuardedForward(char *self) __asm__("FUN_085f0598");
void driveImplGuardedForward(char *self)
{
    char *p = *(char **)(self + 20);
    if (!p)
        hbAssertFailed(447, kDriveImplSourceFile);
    else
        driveProxyAction(p);
}

struct CDiagApiVerObj {
    int m_words[4];
    CDiagApiVerObj(int major, int minor);
};

CDiagApiVerObj diagHddGetVersion() __asm__("FUN_085e3b74");
CDiagApiVerObj diagHddGetVersion()
{
    return CDiagApiVerObj(2, 0);
}

CDiagApiVerObj keyPanelGetVersion() __asm__("FUN_085fabc4");
CDiagApiVerObj keyPanelGetVersion()
{
    return CDiagApiVerObj(1, 1);
}

extern const CHBTraceInfo kDisplayMgmtTrace __asm__("d_09ce24b4");
void displayMgmtTraceStub() __asm__("FUN_085e69d8");
void displayMgmtTraceStub()
{
    CHBTrace trace(&kDisplayMgmtTrace);
}
