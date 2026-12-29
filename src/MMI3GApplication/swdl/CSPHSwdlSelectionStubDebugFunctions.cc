/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CHBBrowseStub {
public:
    void sendError(unsigned) __asm__("FUN_08729a7c");
};

class CSWDLDevCtrlSelection : public CHBBrowseStub {
public:
    void post4() __asm__("FUN_0872a09c");
    void post3() __asm__("FUN_0872a124");
    void post(const int &) __asm__("FUN_0872a864");
    void post2(CHBString *) __asm__("FUN_0872aa80");
    void handle(int) __asm__("FUN_0872b334");

    int m_pad[41];
};

class CSPHSwdlSelectionStubDebug : public CSWDLDevCtrlSelection {
public:
    void setLimitedLifetime(int limitedLifetime) __asm__("FUN_0862f6a4");
    void responseGetUserDefinedAllowed(const int &userDefinedAllowed) __asm__("FUN_0862fa84");
    void responseStoreNfsIpAddress(CHBString *storeNfsIpAddress) __asm__("FUN_086300b0");
    void responseAbortSetMedium() __asm__("FUN_086301a8");
    void responseAbortSetRelease() __asm__("FUN_086301f4");
    static void requestSetUserSwdl(int, const int &userSwdl) __asm__("FUN_086302cc");
    static void requestStoreNfsIpAddress(int, CHBString *storeNfsIpAddress) __asm__("FUN_08630390");
    static void requestStoreNfsPath(int, CHBString *storeNfsPath) __asm__("FUN_086303e8");
    static void requestSetTargetLanguage(int, const unsigned char &targetLanguage) __asm__("FUN_08630590");
    static void requestStoreCifsServer(int, CHBString *storeCifsServer) __asm__("FUN_08630704");
    static void requestStoreCifsPath(int, CHBString *storeCifsPath) __asm__("FUN_0863074c");
    void sendError(unsigned error) __asm__("FUN_0863089c");
    static void requestCheckSingleFsc(int, const int &checkSingleFsc) __asm__("FUN_086309b8");

    const int &value() const { return m_value; }
    const int &state() const { return m_value2; }

    int m_value;
    int m_pad[28];
    int m_value2;
};

extern const CHBTraceInfo traceRequest __asm__("d_09ce33d8");
extern const CHBTraceInfo traceResponse __asm__("d_09ce33e4");
extern const CHBTraceInfo traceSet __asm__("d_09ce33f0");
extern const char sSetLimitedLifetimeTheAttributeDidNotChangeAndWil[] __asm__("s_095abacc");
extern const char sSetLimitedLifetime[] __asm__("s_095abb20");
extern const char sResponseGetUserDefinedAllowed[] __asm__("s_095abcc8");
extern const char sResponseStoreNfsIpAddress[] __asm__("s_095abfc4");
extern const char sResponseAbortSetMedium[] __asm__("s_095ac050");
extern const char sResponseAbortSetRelease[] __asm__("s_095ac06c");
extern const char sRequestSetUserSwdl[] __asm__("s_095ac0c0");
extern const char sRequestStoreNfsIpAddress[] __asm__("s_095ac110");
extern const char sRequestStoreNfsPath[] __asm__("s_095ac134");
extern const char sRequestSetTargetLanguage[] __asm__("s_095ac1ec");
extern const char sRequestStoreCifsServer[] __asm__("s_095ac2c0");
extern const char sRequestStoreCifsPath[] __asm__("s_095ac2e0");
extern const char sError[] __asm__("s_095ac398");
extern const char sRequestCheckSingleFsc[] __asm__("s_095ac408");

void CSPHSwdlSelectionStubDebug::setLimitedLifetime(int limitedLifetime)
{
    CHBTrace trace(&traceSet);
    if (state() == 2 && value() == limitedLifetime)
        trace.info(sSetLimitedLifetimeTheAttributeDidNotChangeAndWil);
    else
        trace.info(sSetLimitedLifetime, limitedLifetime);
    handle(limitedLifetime);
}

void CSPHSwdlSelectionStubDebug::responseGetUserDefinedAllowed(const int &userDefinedAllowed)
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseGetUserDefinedAllowed, userDefinedAllowed);
    post(userDefinedAllowed);
}

void CSPHSwdlSelectionStubDebug::responseStoreNfsIpAddress(CHBString *storeNfsIpAddress)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sResponseStoreNfsIpAddress, storeNfsIpAddress->c_str());
    post2(storeNfsIpAddress);
}

void CSPHSwdlSelectionStubDebug::responseAbortSetMedium()
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseAbortSetMedium);
    post3();
}

void CSPHSwdlSelectionStubDebug::responseAbortSetRelease()
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseAbortSetRelease);
    post4();
}

void CSPHSwdlSelectionStubDebug::requestSetUserSwdl(int, const int &userSwdl)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetUserSwdl, userSwdl);
}

void CSPHSwdlSelectionStubDebug::requestStoreNfsIpAddress(int, CHBString *storeNfsIpAddress)
{
    CHBTrace trace(&traceRequest);
    if (trace.isEnabled(64))
        trace.debug(sRequestStoreNfsIpAddress, storeNfsIpAddress->c_str());
}

void CSPHSwdlSelectionStubDebug::requestStoreNfsPath(int, CHBString *storeNfsPath)
{
    CHBTrace trace(&traceRequest);
    if (trace.isEnabled(64))
        trace.debug(sRequestStoreNfsPath, storeNfsPath->c_str());
}

void CSPHSwdlSelectionStubDebug::requestSetTargetLanguage(int, const unsigned char &targetLanguage)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetTargetLanguage, targetLanguage);
}

void CSPHSwdlSelectionStubDebug::requestStoreCifsServer(int, CHBString *storeCifsServer)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestStoreCifsServer, storeCifsServer->c_str());
}

void CSPHSwdlSelectionStubDebug::requestStoreCifsPath(int, CHBString *storeCifsPath)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestStoreCifsPath, storeCifsPath->c_str());
}

void CSPHSwdlSelectionStubDebug::sendError(unsigned error)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sError, error);
    CHBBrowseStub::sendError(error);
}

void CSPHSwdlSelectionStubDebug::requestCheckSingleFsc(int, const int &checkSingleFsc)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestCheckSingleFsc, checkSingleFsc);
}
