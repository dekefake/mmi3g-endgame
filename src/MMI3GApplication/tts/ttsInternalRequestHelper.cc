/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN12CTTSPresCtrl22funcInternalSetRequestEiRK9CHBString=0x089a79d8 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CHBStringData {
    char m_pad[17];
    char m_chars[1];
};

struct CHBString {
    CHBStringData *m_data;
    const char *cStr() const { return m_data->m_chars; }
};

extern const CHBTraceInfo traceTtsInternal __asm__("d_09d07dc4");
extern const char kStrTtsInternal[] __asm__("s_0970fb3c");

class CTTSPresCtrl {
public:
    void requestSetParameter(int parameter, const CHBString &value) __asm__("FUN_089a78cc");
    void funcInternalSetRequest(int parameter, const CHBString &value);
};

void CTTSPresCtrl::funcInternalSetRequest(int parameter, const CHBString &value) {
    Log log(&traceTtsInternal);
    log.info(kStrTtsInternal, parameter, value.cStr());
    requestSetParameter(parameter, value);
}
