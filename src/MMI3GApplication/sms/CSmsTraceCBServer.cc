/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSmsTraceCBServer {
public:
    static void onSMCenterNumberUpdate(int, CHBString *centernumber) __asm__("FUN_0895f36c");
    static void onOverflowUpdate(int, const int &value) __asm__("FUN_0895f540");
    static void storeTextSM(int, const int &value) __asm__("FUN_0895fbe8");
    static void sendTextSM(int, const int &value) __asm__("FUN_0895fc2c");
    static void deleteSM(int, const int &value) __asm__("FUN_0895fc70");
    static void deleteAllSM(int, const int &value) __asm__("FUN_0895fcb4");
    static void setValidity(int, const int &finished) __asm__("FUN_08960388");
    int readDetails() __asm__("FUN_089603cc");
    int readStatusReportDetails() __asm__("FUN_08960430");
    int deleteSM2() __asm__("FUN_08960494");
    int setState() __asm__("FUN_08960590");
};

class CBthsSMS {
public:
    int fwd1(CSmsTraceCBServer *) __asm__("FUN_08832168");
    int fwd2(CSmsTraceCBServer *) __asm__("FUN_088321a8");
};

class NADSmsPresentationController : public CBthsSMS {
public:
    static NADSmsPresentationController *instance() __asm__("FUN_0895f7d8");
};

extern const char sSet[] __asm__("d_096eaf70");
extern const CHBTraceInfo traceSetValidity __asm__("d_09d05504");
extern const CHBTraceInfo traceReadStatusReportDetails __asm__("d_09d05510");
extern const CHBTraceInfo traceOnSMCenterNumberUpdate __asm__("d_09d05534");
extern const CHBTraceInfo traceOnOverflowUpdate __asm__("d_09d05588");
extern const CHBTraceInfo traceSetState __asm__("d_09d05594");
extern const CHBTraceInfo traceDeleteAllSM __asm__("d_09d055a0");
extern const CHBTraceInfo traceDeleteSM __asm__("d_09d055ac");
extern const CHBTraceInfo traceSendTextSM __asm__("d_09d055b8");
extern const CHBTraceInfo traceStoreTextSM __asm__("d_09d055c4");
extern const CHBTraceInfo traceReadDetails __asm__("d_09d05600");
extern const char sNewCenternumber[] __asm__("s_096eae8c");
extern const char s04SMOverflowIndicationUpdate[] __asm__("s_096eaf48");
extern const char sCleared[] __asm__("s_096eaf74");
extern const char sOverlowStateChangedOverflowFlagHasBeen[] __asm__("s_096eaf7c");
extern const char s07StoreTextMsgAnswer[] __asm__("s_096eb1a0");
extern const char s08SendTextMsgAnswer[] __asm__("s_096eb1c4");
extern const char s09DeleteMsgAnswer[] __asm__("s_096eb1e8");
extern const char s12DeleteAllMsgAnswer[] __asm__("s_096eb208");
extern const char sSetValidityFinished[] __asm__("s_096eb500");
extern const char sReadMSG[] __asm__("s_096eb51c");
extern const char sReadStatusMSG[] __asm__("s_096eb528");
extern const char sDeleteMSG[] __asm__("s_096eb53c");
extern const char sClearUnreadForMSG[] __asm__("s_096eb570");

int handle(NADSmsPresentationController *, CSmsTraceCBServer *) __asm__("FUN_0895efdc");
int handle2(NADSmsPresentationController *, CSmsTraceCBServer *) __asm__("FUN_0895f0ac");

void CSmsTraceCBServer::onSMCenterNumberUpdate(int, CHBString *centernumber)
{
    CHBTrace trace(&traceOnSMCenterNumberUpdate);
    if (trace.isEnabled(64))
        trace.debug(sNewCenternumber, centernumber->c_str());
}

void CSmsTraceCBServer::onOverflowUpdate(int, const int &value)
{
    CHBTrace trace(&traceOnOverflowUpdate);
    trace.info(s04SMOverflowIndicationUpdate, value);
    const char *been = sSet;
    if (!value)
        been = sCleared;
    trace.info(sOverlowStateChangedOverflowFlagHasBeen, been);
}

void CSmsTraceCBServer::storeTextSM(int, const int &value)
{
    CHBTrace trace(&traceStoreTextSM);
    trace.info(s07StoreTextMsgAnswer, value);
}

void CSmsTraceCBServer::sendTextSM(int, const int &value)
{
    CHBTrace trace(&traceSendTextSM);
    trace.info(s08SendTextMsgAnswer, value);
}

void CSmsTraceCBServer::deleteSM(int, const int &value)
{
    CHBTrace trace(&traceDeleteSM);
    trace.info(s09DeleteMsgAnswer, value);
}

void CSmsTraceCBServer::deleteAllSM(int, const int &value)
{
    CHBTrace trace(&traceDeleteAllSM);
    trace.info(s12DeleteAllMsgAnswer, value);
}

void CSmsTraceCBServer::setValidity(int, const int &finished)
{
    CHBTrace trace(&traceSetValidity);
    trace.info(sSetValidityFinished, finished);
}

int CSmsTraceCBServer::readDetails()
{
    CHBTrace trace(&traceReadDetails);
    NADSmsPresentationController *instance2 = NADSmsPresentationController::instance();
    trace.info(sReadMSG, this);
    handle(instance2, this);
    return 0;
}

int CSmsTraceCBServer::readStatusReportDetails()
{
    CHBTrace trace(&traceReadStatusReportDetails);
    NADSmsPresentationController *instance2 = NADSmsPresentationController::instance();
    trace.info(sReadStatusMSG, this);
    handle2(instance2, this);
    return 0;
}

int CSmsTraceCBServer::deleteSM2()
{
    CHBTrace trace(&traceDeleteSM);
    NADSmsPresentationController *instance2 = NADSmsPresentationController::instance();
    trace.info(sDeleteMSG, this);
    instance2->fwd2(this);
    return 0;
}

int CSmsTraceCBServer::setState()
{
    CHBTrace trace(&traceSetState);
    NADSmsPresentationController *instance2 = NADSmsPresentationController::instance();
    trace.info(sClearUnreadForMSG, this);
    instance2->fwd1(this);
    return 0;
}
