/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

struct STemicGcfStruct {
    int m_type;
};
int gcfGetIdent(STemicGcfStruct *g, const char *k, char **v) __asm__("FUN_0804beb0");
int gcfGetInt(STemicGcfStruct *g, const char *k, int **v) __asm__("FUN_0804cd3c");
int gcfStrCmp(const char *a, const char *b) __asm__("FUN_0804b60c");
int sacGetLastErrorRaw(void *h, int *out) __asm__("FUN_0804c118");
int sacReadRaw(void *h, void *a, void *b, void *c) __asm__("FUN_0804b190");

extern const CHBTraceInfo g_temicOppTrace __asm__("d_09d83578");
extern const CHBTraceInfo g_temicPbTrace __asm__("d_09d83590");
extern const CHBTraceInfo g_temicPhoneTrace __asm__("d_09d835a8");
extern const CHBTraceInfo g_temicSacTrace __asm__("d_09d835b4");

extern const char g_pbResultKey[] __asm__("s_099ea74c");
extern const char g_pbResultTimeout[] __asm__("s_099ea754");
extern const char g_pbResultOk[] __asm__("s_099ea768");
extern const char g_pbResultNotSupported[] __asm__("s_099ea778");
extern const char g_pbResultNotAllowed[] __asm__("s_099ea790");
extern const char g_pbResultParamError[] __asm__("s_099ea7a8");
extern const char g_pbResultSystemError[] __asm__("s_099ea7c4");
extern const char g_pbResultErrFmt[] __asm__("s_099ea7dc");
extern const char g_pbReplyInfo[] __asm__("s_099ec534");
extern const char g_pbReplyErrRc[] __asm__("s_099ec570");
extern const char g_pbReplyNullObj[] __asm__("s_099ec5b4");
extern const char g_pbReplyCbErr[] __asm__("s_099ec5f8");
extern const char g_pbReplyNullCb[] __asm__("s_099ec64c");
extern const char g_pbIndKey[] __asm__("s_099ebef0");
extern const char g_pbIndValA[] __asm__("s_099eafac");
extern const char g_pbIndValB[] __asm__("s_099eafb8");
extern const char g_pbIndBadVal[] __asm__("s_099ebf04");
extern const char g_pbIndCbErr[] __asm__("s_099ebf44");
extern const char g_pbIndNullCb[] __asm__("s_099ebf94");
extern const char g_pbIndNoKey[] __asm__("s_099ebfdc");
extern const char g_phoneMemDialCbErr[] __asm__("s_099ee2d0");
extern const char g_phoneLevelKey[] __asm__("s_099eea7c");
extern const char g_phoneSignalKey[] __asm__("s_099eea88");
extern const char g_sacErrReadFail[] __asm__("s_099eef08");
extern const char g_sacReadBadParam[] __asm__("s_099eeeb8");
extern const char g_sacReadBadConn[] __asm__("s_099eeedc");

class CTemicPhoneCapabilities {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual int checkCapA(void *arg);
    virtual int checkCapB(void *arg);
    virtual int checkCapC(void *arg);
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual int parseResultCode(void *msg);
    virtual int parseCallId(int *outVal, void *msg);
    int checkAllCapabilities(void *arg) __asm__("FUN_092394c4");
    void handleMemoryDialResp(void *listener, void *msg, void *cookie) __asm__("FUN_09238478");
    void handleBatteryLevelResp(void *listener, STemicGcfStruct *msg, void *cookie) __asm__("FUN_0923a00c");
    void handleSignalLevelResp(void *listener, STemicGcfStruct *msg, void *cookie) __asm__("FUN_0923a1bc");
};
class ITemicPhoneListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int onMemoryDial(int callId, int rc, void *cookie);
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual int onBatteryLevel(int level, int rc, void *cookie);
    virtual int onSignalLevel(int level, int rc, void *cookie);
};
int CTemicPhoneCapabilities::checkAllCapabilities(void *arg)
{
    int r1 = 0;
    if (checkCapC(arg))
        r1 = 1;
    int r2 = r1 && checkCapA(arg);
    int r3 = r2 && checkCapB(arg);
    return r3;
}
void CTemicPhoneCapabilities::handleMemoryDialResp(void *listener, void *msg, void *cookie)
{
    int rc = parseResultCode(msg);
    int callId = 0xffff;
    CHBTrace trace(&g_temicPhoneTrace);
    if (parseCallId(&callId, msg) == 0)
        rc = 5;
    if (listener) {
        if (((ITemicPhoneListener *)listener)->onMemoryDial(callId, rc, cookie))
            trace.error(g_phoneMemDialCbErr);
    }
}
void CTemicPhoneCapabilities::handleBatteryLevelResp(void *listener, STemicGcfStruct *msg, void *cookie)
{
    int rc = 1;
    int *val = 0;
    CHBTrace trace(&g_temicPhoneTrace);
    if (msg) {
        if (msg->m_type != 4)
            rc = parseResultCode(msg);
        if (gcfGetInt(msg, g_phoneLevelKey, &val))
            rc = 5;
    } else
        rc = 5;
    if (listener)
        ((ITemicPhoneListener *)listener)->onBatteryLevel(val ? *val : 0, rc, cookie);
}
void CTemicPhoneCapabilities::handleSignalLevelResp(void *listener, STemicGcfStruct *msg, void *cookie)
{
    int rc = parseResultCode(msg);
    int *val = 0;
    CHBTrace trace(&g_temicPhoneTrace);
    if (msg) {
        if (msg->m_type != 4)
            rc = parseResultCode(msg);
        if (gcfGetInt(msg, g_phoneSignalKey, &val))
            rc = 5;
    } else
        rc = 5;
    if (listener)
        ((ITemicPhoneListener *)listener)->onSignalLevel(val ? *val : 0, rc, cookie);
}

int getPbErrorCode(void *self, STemicGcfStruct *g) __asm__("FUN_0923093c");
int getPbErrorCode(void *self, STemicGcfStruct *g)
{
    int rc = 1;
    char *s = 0;
    CHBTrace trace(&g_temicPbTrace);
    if (!g) {
        rc = 5;
    } else if (gcfGetIdent(g, g_pbResultKey, &s) == 0) {
        if (gcfStrCmp(g_pbResultTimeout, s) == 0)
            rc = 0;
        else if (gcfStrCmp(g_pbResultOk, s) == 0)
            rc = 1;
        else if (gcfStrCmp(g_pbResultNotSupported, s) == 0)
            rc = 2;
        else if (gcfStrCmp(g_pbResultNotAllowed, s) == 0)
            rc = 3;
        else if (gcfStrCmp(g_pbResultParamError, s) == 0)
            rc = 4;
        else if (gcfStrCmp(g_pbResultSystemError, s) == 0)
            rc = 5;
        else
            rc = 5;
        if (rc != 1 && s)
            trace.error(g_pbResultErrFmt, s);
    }
    return rc;
}
class IPbReplyListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int onReply(int rc, void *cookie);
};
class IPbStatusListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int onStatus(int rc);
};
class IOppReplyListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual int onDone(int rc, void *cookie);
};
void dispatchPbReply(void *self, IPbReplyListener *listener, void *obj, void *cookie) __asm__("FUN_09232b18");
void dispatchPbReply(void *self, IPbReplyListener *listener, void *obj, void *cookie)
{
    CHBTrace trace(&g_temicPbTrace);
    trace.info(g_pbReplyInfo);
    int rc;
    if (obj) {
        rc = getPbErrorCode(self, (STemicGcfStruct *)obj);
        if (rc != 1)
            trace.error(g_pbReplyErrRc);
    } else {
        trace.error(g_pbReplyNullObj);
        rc = 5;
    }
    if (listener) {
        if (listener->onReply(rc, cookie))
            trace.error(g_pbReplyCbErr);
    } else {
        trace.error(g_pbReplyNullCb);
    }
}
void dispatchPbStatus(void *self, IPbStatusListener *listener, STemicGcfStruct *g) __asm__("FUN_09232464");
void dispatchPbStatus(void *self, IPbStatusListener *listener, STemicGcfStruct *g)
{
    int rc = 1;
    char *s = 0;
    CHBTrace trace(&g_temicPbTrace);
    if (gcfGetIdent(g, g_pbIndKey, &s) == 0) {
        if (gcfStrCmp(g_pbIndValA, s) == 0)
            rc = 0;
        else if (gcfStrCmp(g_pbIndValB, s) != 0)
            trace.error(g_pbIndBadVal);
        if (listener) {
            if (listener->onStatus(rc))
                trace.error(g_pbIndCbErr);
        } else {
            trace.error(g_pbIndNullCb);
        }
    } else {
        trace.error(g_pbIndNoKey);
    }
}
void parseOppResult(void *self, void *msg, int *rc) __asm__("FUN_0922e928");
void dispatchOppReply(void *self, IOppReplyListener *listener, void *msg, void *cookie) __asm__("FUN_0922eb94");
void dispatchOppReply(void *self, IOppReplyListener *listener, void *msg, void *cookie)
{
    int rc = 1;
    CHBTrace trace(&g_temicOppTrace);
    if (!msg)
        rc = 5;
    else
        parseOppResult(self, msg, &rc);
    if (listener)
        listener->onDone(rc, cookie);
}

class CtemicSacSession {
public:
    int mapErrorCode(int code) __asm__("FUN_0923ab3c");
    int getLastError(int *outCode) __asm__("FUN_0923abc0");
    int read(void *buf, void *len, void *outRead) __asm__("FUN_0923aa98");
private:
    char m_pad0[8];
    void *m_handle;
    int m_pad12;
    int m_open;
};
int CtemicSacSession::mapErrorCode(int code)
{
    int rc;
    CHBTrace trace(&g_temicSacTrace);
    switch (code) {
    case 0: rc = 0; break;
    case 1: rc = 1; break;
    case 2: rc = 2; break;
    case 3: rc = 3; break;
    case 4: rc = 4; break;
    case 5: rc = 5; break;
    case 6: rc = 6; break;
    case 7: rc = 7; break;
    case 8: rc = 8; break;
    case 9: rc = 9; break;
    case 10: rc = 10; break;
    case 11: rc = 11; break;
    default: rc = 11; break;
    }
    return rc;
}
int CtemicSacSession::getLastError(int *outCode)
{
    int rc = 0;
    int val = 0;
    CHBTrace trace(&g_temicSacTrace);
    if (outCode) {
        if (!m_handle)
            *outCode = 9;
        else if (sacGetLastErrorRaw(m_handle, &val) == 0) {
            trace.error(g_sacErrReadFail);
            rc = mapErrorCode(0);
        } else
            *outCode = mapErrorCode(val);
    } else
        rc = 11;
    return rc;
}
int CtemicSacSession::read(void *buf, void *len, void *outRead)
{
    int rc = 0;
    CHBTrace trace(&g_temicSacTrace);
    bool bad = (buf == 0) | (len == 0);
    if (bad || outRead == 0)
        trace.error(g_sacReadBadParam);
    else if (!m_handle) {
        if (m_open == 1) {
            trace.error(g_sacReadBadConn);
            m_open = 0;
        }
    } else {
        rc = sacReadRaw(m_handle, buf, len, outRead);
        m_open = 1;
    }
    return rc;
}
