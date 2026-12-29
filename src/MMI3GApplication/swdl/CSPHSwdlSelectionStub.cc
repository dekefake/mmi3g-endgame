/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CSWDLDevCtrlSelection {
public:
    void post2(const int &, CHBString &) __asm__("FUN_0872a47c");
    void post(const int &) __asm__("FUN_0872a5dc");
    void handle2(int) __asm__("FUN_0872b244");
    void handle(int) __asm__("FUN_0872b2bc");

    int m_pad[45];
};

class CSPHSwdlSelectionStub : public CSWDLDevCtrlSelection {
public:
    void setUserSwdl(int userSwdl) __asm__("FUN_0862f554");
    void reportCriticalEvent(int endDownload) __asm__("FUN_0862f5ac");
    void reportUpdateNecessary(const int &startVersionUpload) __asm__("FUN_0862fcb8");
    void responseCheckSignature(const int &checkSignature, CHBString &string) __asm__("FUN_0862fe50");
    void acceptSetFocus(const int &gotFocus) __asm__("FUN_08630310");
    void acceptSelectMedium(const int &release) __asm__("FUN_086304bc");
    void requestSetInstallationType(const int &value) __asm__("FUN_0863053c");
    void requestStoreCifsUser(CHBString &storeCifsUser) __asm__("FUN_08630794");
    void requestStoreCifsPassword(CHBString &storeCifsPassword) __asm__("FUN_086307dc");

    const int &value() const { return m_value; }
    const int &state() const { return m_value2; }

    int m_value;
    int m_pad[28];
    int m_value2;
};

extern const CHBTraceInfo traceRequest __asm__("d_09ce33d8");
extern const CHBTraceInfo traceResponse __asm__("d_09ce33e4");
extern const CHBTraceInfo traceSet __asm__("d_09ce33f0");
extern const char sSetUserSwdl[] __asm__("s_095ab9e8");
extern const char sSetEndDownloadTheAttributeDidNotChangeAndWillNot[] __asm__("s_095ab9fc");
extern const char sSetEndDownload[] __asm__("s_095aba4c");
extern const char sResponseStartVersionUpload[] __asm__("s_095abe04");
extern const char sResponseCheckSignature[] __asm__("s_095abea4");
extern const char sRequestSetGotFocus[] __asm__("s_095ac0dc");
extern const char sRequestSetRelease[] __asm__("s_095ac170");
extern const char sStandard[] __asm__("s_095ac1b0");
extern const char sUserDefined[] __asm__("s_095ac1bc");
extern const char sRequestSetInstallationType[] __asm__("s_095ac1c8");
extern const char sRequestStoreCifsUser[] __asm__("s_095ac300");
extern const char sRequestStoreCifsPassword[] __asm__("s_095ac320");

void CSPHSwdlSelectionStub::setUserSwdl(int userSwdl)
{
    CHBTrace trace(&traceSet);
    trace.info(sSetUserSwdl, userSwdl);
    handle(userSwdl);
}

void CSPHSwdlSelectionStub::reportCriticalEvent(int endDownload)
{
    CHBTrace trace(&traceSet);
    if (state() == 2 && value() == endDownload)
        trace.info(sSetEndDownloadTheAttributeDidNotChangeAndWillNot);
    else
        trace.info(sSetEndDownload, endDownload);
    handle2(endDownload);
}

void CSPHSwdlSelectionStub::reportUpdateNecessary(const int &startVersionUpload)
{
    CHBTrace trace(&traceResponse);
    trace.info(sResponseStartVersionUpload, startVersionUpload);
    post(startVersionUpload);
}

void CSPHSwdlSelectionStub::responseCheckSignature(const int &checkSignature, CHBString &string)
{
    CHBTrace trace(&traceResponse);
    if (trace.isEnabled(64))
        trace.debug(sResponseCheckSignature, checkSignature, string.c_str());
    post2(checkSignature, string);
}

void CSPHSwdlSelectionStub::acceptSetFocus(const int &gotFocus)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetGotFocus, gotFocus);
}

void CSPHSwdlSelectionStub::acceptSelectMedium(const int &release)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestSetRelease, release);
}

void CSPHSwdlSelectionStub::requestSetInstallationType(const int &value)
{
    CHBTrace trace(&traceRequest);
    const char *installationType = sStandard;
    if (!value)
        installationType = sUserDefined;
    trace.info(sRequestSetInstallationType, installationType);
}

void CSPHSwdlSelectionStub::requestStoreCifsUser(CHBString &storeCifsUser)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestStoreCifsUser, storeCifsUser.c_str());
}

void CSPHSwdlSelectionStub::requestStoreCifsPassword(CHBString &storeCifsPassword)
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestStoreCifsPassword, storeCifsPassword.c_str());
}
