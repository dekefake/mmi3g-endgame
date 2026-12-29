/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: strcmp=0x0804bcd4 _stricmp=0x0804c7c4 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBString.h"
#include "CHBTrace.h"
#include "CHBStaticInit.h"
#include "CSwdlString.h"

extern "C" int strcmp(const char *a, const char *b);
extern "C" int _stricmp(const char *a, const char *b);

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sDevCtrlDeviceInfoFile[] __asm__("s_095a86dc");

extern const CHBTraceInfo traceGetErrorText __asm__("d_09ce352c");
extern const CHBTraceInfo traceIsNormalMode __asm__("d_09ce38b8");
extern const CHBTraceInfo traceIsSelectionReady __asm__("d_09ce3520");

extern const char sFormatInt[] __asm__("s_095a7e30");
extern const char sFormatDeviceIndex[] __asm__("s_095b28c8");
extern const char sFormatDevicePair[] __asm__("s_095b28ec");
extern const char sFormatDeviceKey[] __asm__("s_095b0bbc");

extern CHBString gStaticSelectionText __asm__("d_09ce361c");
extern const char sStaticSelectionText[] __asm__("s_095b0838");

class CHBEventDispatcherRef {
public:
    void registerListener(int listener) __asm__("FUN_080765f8");
    void unregisterListener(int listener) __asm__("FUN_08076648");
};

extern CHBEventDispatcherRef gSwdlVersionEventDispatcher __asm__("d_09ce365c");
extern CHBEventDispatcherRef gSwdlMostEventDispatcher __asm__("d_09cf58b0");

class CASWDownloadCtrlDataContainerRef {
public:
    static CASWDownloadCtrlDataContainerRef *instance() __asm__("FUN_08681224");
    int isSelectionReady() __asm__("FUN_0867bfc4");
    int isBoloMode() __asm__("FUN_0867c7d0");
};

class CASWDLDownloadStateRef {
public:
    int isSelected() const __asm__("FUN_08689f24");
};

struct CASWDownloadCtrlContainerHolder {
    char m_0[168];
    CASWDLDownloadStateRef m_downloadState;
};

struct CSwdlControlHolder {
    char m_0[16];
    CASWDownloadCtrlContainerHolder *m_container;
};

class CSwdlDownloadTimersStop {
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
    virtual void stopAll();
};

class CACtrlSoftwareDownloadState {
public:
    int isNormalMode() const __asm__("FUN_086690b8");
    void stopTimers() __asm__("FUN_08668f74");

private:
    char m_0[124];
    CSwdlControlHolder m_holder;
    char m_144[340];
    CSwdlDownloadTimersStop *m_timers;
};

class CSwdlFileCopyComparator {
public:
    int compareReverse(const CSwdlString &a, const CSwdlString &b) __asm__("FUN_0864c454");
};

class CSwdlLanguageCodeChecker {
public:
    int isLanguageCode() const __asm__("FUN_0863bae4");
};

class CSwdlSelectionInfoReader {
public:
    CHBString errorText() const __asm__("FUN_0863a854");

private:
    char m_0[116];
    CHBString m_errorText;
};

class CSwdlSelectionQuery {
public:
    int isReady() __asm__("FUN_0863aabc");
};

class CSwdlBoloModeMatcher {
public:
    int matchesBoloMode() const __asm__("FUN_08635108");

private:
    char m_0[0x114];
    char m_mode;
};

class CASWDLFileCopyInfoRef {
public:
    int copyResult() const __asm__("FUN_0865143e");

private:
    char m_0[0x138];
    int m_copied;
    int m_failed;
};

class CSwdlSelectionVersionFilter {
public:
    int isAtLeast(const CSwdlString &other) const __asm__("FUN_0863bc18");

private:
    char m_0[0x22c];
    CSwdlString m_minVersion;
};

class CSwdlDeviceInfoStateV {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(int arg);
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
};

class CSPHSwdlDeviceInfoStubV {
public:
    void prepareV2() __asm__("FUN_08632800");
    void prepareV3() __asm__("FUN_0863283c");
    void prepareV16() __asm__("FUN_08632b78");

    char m_0[104];
};

struct CSwdlDeviceInfoStateSlotV {
    char m_0[32];
    CSwdlDeviceInfoStateV *m_state;
};

class CSWDLDevCtrlDeviceInfoV {
public:
    void handleV2() __asm__("FUN_08622edc");
    void handleV3(int arg) __asm__("FUN_08622f28");
    void handleV16() __asm__("FUN_08623368");

private:
    char m_0[20];
    CSPHSwdlDeviceInfoStubV m_stub;
    CSwdlDeviceInfoStateSlotV m_stateSlot;
};

class CSwdlLogFormatter {
public:
    void writeLine(const CHBString &line) __asm__("FUN_08655534");
    void writeDeviceIndex(int index) __asm__("FUN_0865569c");
    void writeDevicePair(int index, const int &count) __asm__("FUN_086556f0");
};

struct CSwdlDeviceKeyData {
    int m_pad;
    CHBString m_name;
    CHBString m_version;
    unsigned char m_hwIndex;
};

CHBString swdlFormatInt(int unused, int value) __asm__("FUN_0861d03c");
CHBString swdlFormatDeviceKey(int unused, const CSwdlDeviceKeyData &data) __asm__("FUN_08641f34");
void swdlUnregisterVersionClient(int listener) __asm__("FUN_0861cad0");
void swdlRegisterMostClient(int listener) __asm__("FUN_08623880");
void swdlAssertDeviceInfoUnsupported() __asm__("FUN_086232e4");
void staticInitSelectionText(int initialize, int priority) __asm__("FUN_08640da8");

int CSwdlFileCopyComparator::compareReverse(const CSwdlString &a, const CSwdlString &b)
{
    const char *rhs = b.c_str();
    return strcmp(rhs, a.c_str());
}

int CSwdlLanguageCodeChecker::isLanguageCode() const
{
    int ok = 0;
    const CSwdlString *str = (const CSwdlString *)this;
    if ((unsigned)str->length() > 4) {
        if (str->at(2) == '_')
            ok = 1;
    }
    return ok;
}

CHBString CSwdlSelectionInfoReader::errorText() const
{
    CHBTrace trace(&traceGetErrorText);
    return m_errorText;
}

int CACtrlSoftwareDownloadState::isNormalMode() const
{
    CHBTrace trace(&traceIsNormalMode);
    return m_holder.m_container->m_downloadState.isSelected();
}

void CACtrlSoftwareDownloadState::stopTimers()
{
    m_timers->stopAll();
}

int CSwdlSelectionQuery::isReady()
{
    CHBTrace trace(&traceIsSelectionReady);
    return CASWDownloadCtrlDataContainerRef::instance()->isSelectionReady();
}

CHBString swdlFormatInt(int unused, int value)
{
    CHBString text;
    text.format(sFormatInt, value);
    return text;
}

void CSwdlLogFormatter::writeDeviceIndex(int index)
{
    CHBString text;
    text.format(sFormatDeviceIndex, index);
    writeLine(text);
}

void CSwdlLogFormatter::writeDevicePair(int index, const int &count)
{
    CHBString text;
    text.format(sFormatDevicePair, index, count);
    writeLine(text);
}

CHBString swdlFormatDeviceKey(int unused, const CSwdlDeviceKeyData &data)
{
    CHBString text;
    text.format(sFormatDeviceKey, data.m_name.c_str(), data.m_version.c_str(), data.m_hwIndex);
    return text;
}

int CSwdlBoloModeMatcher::matchesBoloMode() const
{
    int bolo = CASWDownloadCtrlDataContainerRef::instance()->isBoloMode();
    return bolo == (m_mode == 3);
}

int CASWDLFileCopyInfoRef::copyResult() const
{
    if (m_copied)
        return m_failed ? 2 : 1;
    return 2 * (m_failed != 0);
}

void CSWDLDevCtrlDeviceInfoV::handleV2()
{
    m_stub.prepareV2();
    if (!m_stateSlot.m_state)
        hbAssertFailed(114, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->v2();
}

void CSWDLDevCtrlDeviceInfoV::handleV3(int arg)
{
    m_stub.prepareV3();
    if (!m_stateSlot.m_state)
        hbAssertFailed(124, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->v3(arg);
}

void CSWDLDevCtrlDeviceInfoV::handleV16()
{
    m_stub.prepareV16();
    if (!m_stateSlot.m_state)
        hbAssertFailed(262, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->v16();
}

int CSwdlSelectionVersionFilter::isAtLeast(const CSwdlString &other) const
{
    const char *rhs = other.c_str();
    return _stricmp(rhs, m_minVersion.c_str()) >= 0;
}

void swdlUnregisterVersionClient(int listener)
{
    gSwdlVersionEventDispatcher.unregisterListener(listener);
}

void swdlRegisterMostClient(int listener)
{
    gSwdlMostEventDispatcher.registerListener(listener);
}

void swdlAssertDeviceInfoUnsupported()
{
    hbAssertFailed(240, sDevCtrlDeviceInfoFile);
}

void staticInitSelectionText(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gStaticSelectionText, sStaticSelectionText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gStaticSelectionText);
}
