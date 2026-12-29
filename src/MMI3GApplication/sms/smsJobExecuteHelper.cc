/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN15CSmsJobExecStep7executeEv=0x0896dbac _ZN3LogC1EPK12CHBTraceInfo=0x08079758 _ZN3LogD1Ev=0x0807970c */
#pragma interface

struct CHBTraceInfo;

class Log {
    void *m_ctx;
public:
    Log(const CHBTraceInfo *info);
    ~Log();
};

struct CSmsExecArg;

struct CSmsExecTarget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void dispatch(int a, int b, int c, int d, CSmsExecArg &arg);
};

extern const CHBTraceInfo traceSmsExec __asm__("d_09d05ba4");

class CSmsJobExecStep {
    int m_a;
    int m_pad0[2];
    CSmsExecTarget *m_target;
    int m_b;
    int m_d;
    int m_arg[4];
    int m_c;
public:
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void execute();
};

void CSmsJobExecStep::execute() {
    Log log(&traceSmsExec);
    m_target->dispatch(m_a, m_b, m_c, m_d, *reinterpret_cast<CSmsExecArg *>(m_arg));
}
