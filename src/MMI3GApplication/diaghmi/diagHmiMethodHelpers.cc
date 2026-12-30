/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN18CDiagHMIMethodImpl11setDiagModeERKj=0x088c7ffc _ZN18CDiagHMIMethodImpl16setParentalLevelEv=0x088c8324 _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
    void info(const char *fmt, ...) __asm__("FUN_08079ddc");
};

struct CDiagHmiTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void setDiagMode(const int &mode);
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void setParentalLevel(int level);
};

extern const CHBTraceInfo traceSetDiagMode __asm__("d_09d01318");
extern const CHBTraceInfo traceSetParental __asm__("d_09d01234");
extern const char kStrSetDiagMode[] __asm__("s_0969f840");
extern const char kStrSetParental[] __asm__("s_0969f924");

class CDiagHMIMethodImpl {
    char m_pad[120];
    CDiagHmiTarget *m_target;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void setDiagMode(const unsigned &mode);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void setParentalLevel();
};

void CDiagHMIMethodImpl::setDiagMode(const unsigned &mode) {
    Log log(&traceSetDiagMode);
    m_target->setDiagMode(mode);
    log.info(kStrSetDiagMode, mode);
}

void CDiagHMIMethodImpl::setParentalLevel() {
    Log log(&traceSetParental);
    log.info(kStrSetParental);
    m_target->setParentalLevel(1);
}
