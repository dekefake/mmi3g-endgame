/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CBtTelSnapshotC1ERKS_=0x0807d454 */
#include "CHBTrace.h"

extern char s_emptyStringBuf[] __asm__("d_09a31390");

struct SBtFormattedString {
    char *m_data;
    int format(const char *fmt, int value) __asm__("FUN_080786c8");
    void destroy() __asm__("FUN_08077774");
};

struct CBtTelSnapshot {
    char m_data[64];
    CBtTelSnapshot(const CBtTelSnapshot &other);
};

struct SBtTelEvent {
    char m_0[26];
    short m_code;
};

extern const char s_btTelFmt1[] __asm__("s_09506ec0");
extern const char s_btTelFmt2[] __asm__("s_09506edc");
extern const char s_btTelFmt3[] __asm__("s_09506ef4");
extern const char s_btTelFmt4[] __asm__("s_09506f0c");
extern const char s_btTelFmt5[] __asm__("s_09506f4c");
extern const char s_btTelFmt6[] __asm__("s_09506f60");
extern const char s_btTelSplit[] __asm__("s_09506f98");
extern const char s_btTelMsg2[] __asm__("s_09507060");
extern const char s_btTelFlag1[] __asm__("s_0950706c");
extern const char s_btTelFlag0[] __asm__("s_0950707c");
extern const char s_btTelMode1[] __asm__("s_09507114");
extern const char s_btTelMode0[] __asm__("s_0950712c");
extern const CHBTraceInfo s_btTelCleanupTrace __asm__("d_09cdb47c");
extern const CHBTraceInfo s_btTelListenerTrace __asm__("d_09cdb490");

void *getMostTelCtrl(int owner) __asm__("FUN_0850a1b4");
int stopMostTelCtrl(void *ctrl) __asm__("FUN_08509d80");
int releaseMostTelCtrl(void *ctrl) __asm__("FUN_08c6d43a");
void notifyBtTelState(int target, int *value) __asm__("FUN_0841c024");

class CPBTTelLogDevListener {
public:
    void logString(SBtFormattedString *text) __asm__("FUN_084085bc");
    void logLiteral(const char *text) __asm__("FUN_08408978");
    void handleIndexedValue(int index, int *value) __asm__("FUN_0840861c");
    void handleCall1(int *value) __asm__("FUN_0840868c");
    void handleShortValue(unsigned short *value) __asm__("FUN_084086f4");
    void handleCall2(int *value) __asm__("FUN_0840875c");
    void handleCall3(int *value) __asm__("FUN_08408848");
    void handleCall4(int *value) __asm__("FUN_084088b0");
    void handleSplitCall(int arg) __asm__("FUN_084089bc");
    void handleCommand2(int arg) __asm__("FUN_08408b6c");
    void handleToggleFlag(int *value) __asm__("FUN_08408bac");
    void handleModeSelect(int *value) __asm__("FUN_08408cf4");
    void cleanup() __asm__("FUN_08409c0c");
    CBtTelSnapshot snapshot() __asm__("FUN_08409f6c");
    void onEvent(SBtTelEvent *event) __asm__("FUN_0840a1f8");
    int mapMode(int mode) __asm__("FUN_0840db2c");

private:
    void forwardIndexed(int index, int *value) __asm__("FUN_084189a0");
    void forwardCall1(int *value) __asm__("FUN_0841914c");
    void forwardShort(unsigned short *value) __asm__("FUN_08418d50");
    void forwardCall2(int *value) __asm__("FUN_08418cac");
    void forwardCall3(int *value) __asm__("FUN_08418aa4");
    void forwardCall4(int *value) __asm__("FUN_08418a00");
    void forwardSplit(int arg) __asm__("FUN_084190ec");
    void forwardCommand2(int arg) __asm__("FUN_08418e38");
    void forwardToggleFlag(int *value) __asm__("FUN_08418df4");
    void forwardModeSelect(int *value) __asm__("FUN_0841892c");
    void stopListener() __asm__("FUN_0841606c");
    void forwardEvent(SBtTelEvent *event) __asm__("FUN_0840b278");

    int m_0;
    int m_4;
    int m_owner;
    int m_12;
    int m_target;
    char m_20[16];
    CBtTelSnapshot m_snapshot;
};

void CPBTTelLogDevListener::handleIndexedValue(int index, int *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt1, *value + 17);
    logString(&text);
    forwardIndexed(index, value);
    text.destroy();
}

void CPBTTelLogDevListener::handleCall1(int *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt2, *value + 17);
    logString(&text);
    forwardCall1(value);
    text.destroy();
}

void CPBTTelLogDevListener::handleShortValue(unsigned short *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt3, *value);
    logString(&text);
    forwardShort(value);
    text.destroy();
}

void CPBTTelLogDevListener::handleCall2(int *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt4, *value + 17);
    logString(&text);
    forwardCall2(value);
    text.destroy();
}

void CPBTTelLogDevListener::handleCall3(int *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt5, *value + 17);
    logString(&text);
    forwardCall3(value);
    text.destroy();
}

void CPBTTelLogDevListener::handleCall4(int *value)
{
    SBtFormattedString text;
    text.m_data = s_emptyStringBuf;
    text.format(s_btTelFmt6, *value + 17);
    logString(&text);
    forwardCall4(value);
    text.destroy();
}

void CPBTTelLogDevListener::handleSplitCall(int arg)
{
    logLiteral(s_btTelSplit);
    forwardSplit(arg);
}

void CPBTTelLogDevListener::handleCommand2(int arg)
{
    logLiteral(s_btTelMsg2);
    forwardCommand2(arg);
}

void CPBTTelLogDevListener::handleToggleFlag(int *value)
{
    int flag = *value;
    if (flag != 0) {
        if (flag == 1)
            logLiteral(s_btTelFlag1);
    } else
        logLiteral(s_btTelFlag0);
    forwardToggleFlag(value);
}

void CPBTTelLogDevListener::handleModeSelect(int *value)
{
    if (*value == 1)
        logLiteral(s_btTelMode1);
    else
        logLiteral(s_btTelMode0);
    forwardModeSelect(value);
}

void CPBTTelLogDevListener::cleanup()
{
    CHBTrace trace(&s_btTelCleanupTrace);
    stopListener();
    stopMostTelCtrl(getMostTelCtrl(m_owner));
    releaseMostTelCtrl(getMostTelCtrl(m_owner));
}

CBtTelSnapshot CPBTTelLogDevListener::snapshot()
{
    return m_snapshot;
}

void CPBTTelLogDevListener::onEvent(SBtTelEvent *event)
{
    CHBTrace trace(&s_btTelListenerTrace);
    if (event->m_code == 0xc08) {
        int value = 0;
        notifyBtTelState(m_target, &value);
    } else
        forwardEvent(event);
}

int CPBTTelLogDevListener::mapMode(int mode)
{
    int mapped = 0;
    if (mode != 0) {
        if (mode == 1)
            mapped = 2;
    } else
        mapped = 1;
    return mapped;
}
