/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"
#include "CHBString.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sNavDBCheckerFile[] __asm__("s_09569268");

extern const CHBTraceInfo traceNavStartRecording __asm__("d_09ce1244");
extern const char sNavStartRecording[] __asm__("s_095736fc");
extern const CHBTraceInfo traceImportExportStatus __asm__("d_09ce13f0");
extern const char sImportExportStatus[] __asm__("s_095766ac");
extern const CHBTraceInfo traceRouteMemoryAh __asm__("d_09ce1408");
extern const char sRouteMemoryGetRoute[] __asm__("s_09576ba0");
extern const char sRouteMemoryRemoveRoute[] __asm__("s_09576bd0");
extern const CHBTraceInfo traceTmcEngineeringMode __asm__("d_09ce1630");
extern const char sTmcEngineeringMode[] __asm__("s_0957b150");
extern const CHBTraceInfo traceTmcRegisterResult __asm__("d_09ce15f4");
extern const char sTmcRegisterResultBool[] __asm__("s_0957b340");
extern const char sTmcRegisterResultVoid[] __asm__("s_0957b384");

int navRouteMemoryGet(int proxy, int owner, int routeId) __asm__("FUN_08dcc6e0");
int navRouteMemoryRemove(int proxy, int owner, int routeId) __asm__("FUN_08dcc77c");

class CPNavDBChecker;

class CPNavDBCheckerTarget {
public:
    int check(CPNavDBChecker *checker, int a, int b, int c, int d) __asm__("FUN_0872c758");
};

class CPNavDBChecker {
public:
    int forwardCheck(int a, int b, int c, int d) __asm__("FUN_0857e6e4");

private:
    char m_0[20];
    CPNavDBCheckerTarget *m_target;
};

class CNavTraceFSMRef {
public:
    void startRecording() __asm__("FUN_085ab528");

    char m_0[76];
    int m_recordingMode;
};

class CSPHNavTraceCtrl {
public:
    void requestStartTraceRecording(const int &mode) __asm__("FUN_08591b48");

private:
    char m_0[44];
    CNavTraceFSMRef *m_fsm;
};

class CImportExportFSMState {
public:
    char m_0[132];
    int m_status;
};

class CImportExportAh {
public:
    void setStatus(const int &status) __asm__("FUN_0859c45c");

private:
    char m_0[16];
    CImportExportFSMState *m_fsm;
};

class CRouteMemoryAh {
public:
    void requestGetRoute(const int &proxy, const int &routeId) __asm__("FUN_0859d030");
    void requestRemoveRoute(const int &proxy, const int &routeId) __asm__("FUN_0859d0a0");

private:
    int m_0;
    int m_owner;
};

class CTmcEngineeringTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void setEngineeringMode(int enabled);
};

class CTmcDataClientBase {
public:
    void setRegistered(int success) __asm__("FUN_080ef9e4");
};

class CSPHTmcShmPresCtlBase {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9c();
    virtual void vfa0();
    virtual void vfa4();
    virtual void vfa8();
    virtual void notifyRegistered(const int &ok);

    char m_4[44];
};

class CSPHTmcShmPresCtl : public CSPHTmcShmPresCtlBase, public CTmcEngineeringTarget {
public:
    void requestEngineeringMode(const int &mode) __asm__("FUN_085ac35c");
    void registerTmcDataClientResultBool(int success) __asm__("FUN_085ac714");
    void registerTmcDataClientResult() __asm__("FUN_085ac780");

private:
    char m_pad[0x3d4 - 48 - sizeof(CTmcEngineeringTarget)];
    CTmcDataClientBase m_tmcClient;
};

struct CNavRecorderStrings {
    void init() __asm__("FUN_08574b88");

    char *m_0;
    int m_pad1[7];
    char *m_8;
    int m_pad2[4];
    char *m_13;
    char *m_14;
};

struct CNavRouteListItem {
    CNavRouteListItem &operator=(const CNavRouteListItem &other) __asm__("FUN_08578338");

    int m_0;
    int m_1;
    int m_2;
    CHBString m_name;
    int m_4;
};

struct CNavCountryStrings {
    void init() __asm__("FUN_08586214");

    char *m_0;
    char *m_1;
    char *m_2;
    char *m_3;
};

struct CNavEqualList {
    int compareItems(int otherData, int count) __asm__("FUN_085cffa8");
    int equals(const CNavEqualList &other) const __asm__("FUN_085d0020");

    int m_count;
    int m_capacity;
    int m_data;
};

int CPNavDBChecker::forwardCheck(int a, int b, int c, int d)
{
    if (m_target)
        return m_target->check(this, a, b, c, d);
    hbAssertFailed(0x56f, sNavDBCheckerFile);
    return 0;
}

void CSPHNavTraceCtrl::requestStartTraceRecording(const int &mode)
{
    CHBTrace trace(&traceNavStartRecording);
    if (trace.isEnabled(64))
        trace.debug(sNavStartRecording);
    m_fsm->m_recordingMode = mode;
    m_fsm->startRecording();
}

void CImportExportAh::setStatus(const int &status)
{
    CHBTrace trace(&traceImportExportStatus);
    if (trace.isEnabled(64))
        trace.debug(sImportExportStatus, status);
    m_fsm->m_status = status;
}

void CRouteMemoryAh::requestGetRoute(const int &proxy, const int &routeId)
{
    CHBTrace trace(&traceRouteMemoryAh);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryGetRoute, routeId);
    navRouteMemoryGet(proxy, m_owner, routeId);
}

void CRouteMemoryAh::requestRemoveRoute(const int &proxy, const int &routeId)
{
    CHBTrace trace(&traceRouteMemoryAh);
    if (trace.isEnabled(64))
        trace.debug(sRouteMemoryRemoveRoute, routeId);
    navRouteMemoryRemove(proxy, m_owner, routeId);
}

void CSPHTmcShmPresCtl::requestEngineeringMode(const int &mode)
{
    CHBTrace trace(&traceTmcEngineeringMode);
    trace.info(sTmcEngineeringMode, mode);
    setEngineeringMode(mode);
}

void CSPHTmcShmPresCtl::registerTmcDataClientResultBool(int success)
{
    CHBTrace trace(&traceTmcRegisterResult);
    trace.info(sTmcRegisterResultBool);
    m_tmcClient.setRegistered(success);
}

void CSPHTmcShmPresCtl::registerTmcDataClientResult()
{
    CHBTrace trace(&traceTmcRegisterResult);
    trace.info(sTmcRegisterResultVoid);
    notifyRegistered(1);
}

void CNavRecorderStrings::init()
{
    m_0 = hbEmptyString;
    m_8 = hbEmptyString;
    m_13 = hbEmptyString;
    m_14 = hbEmptyString;
}

CNavRouteListItem &CNavRouteListItem::operator=(const CNavRouteListItem &other)
{
    m_0 = other.m_0;
    m_1 = other.m_1;
    m_2 = other.m_2;
    m_name = other.m_name;
    m_4 = other.m_4;
    return *this;
}

void CNavCountryStrings::init()
{
    m_0 = hbEmptyString;
    m_1 = hbEmptyString;
    m_2 = hbEmptyString;
    m_3 = hbEmptyString;
}

int CNavEqualList::equals(const CNavEqualList &other) const
{
    int equal = 0;
    if (m_count == other.m_count) {
        if (m_count != 0)
            equal = ((CNavEqualList *)m_data)->compareItems(other.m_data, m_count);
        else
            equal = 1;
    }
    return equal;
}
