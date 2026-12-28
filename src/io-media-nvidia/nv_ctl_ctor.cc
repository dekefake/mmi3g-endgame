/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
extern const char nv_ctl_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_ctl_ctor_rc_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_ctl_ctor_rc_file[] = "common/include/NvRefCountImpl.h";
extern "C" int fprintf(void *f, const char *fmt, ...);
extern char _Stderr[];

#define NV_ASSERT(c, s, l) ((c) || (fprintf(_Stderr, nv_ctl_ctor_rc_fmt, nv_ctl_ctor_rc_file, l, s) && --*(volatile int *)0))

struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvRefCountImpl : virtual INvRefCount {
    unsigned m_ulRefCount;
    INvRefCountImpl() : m_ulRefCount(1) {}
    ~INvRefCountImpl() { NV_ASSERT(m_ulRefCount == 0, nv_ctl_ctor_rc_expr, 134); }
};

struct INvCtl : INvRefCount {
    virtual int f0() = 0;
    virtual int f1() = 0;
    virtual int f2() = 0;
    virtual int f3() = 0;
    virtual int Close() = 0;
};

struct INvCtlSink {
    virtual int g0() = 0;
    virtual int g1() = 0;
    virtual int g2() = 0;
    virtual ~INvCtlSink() {}
};

struct EncAudioSource {
    int x[18];
    EncAudioSource();
};

struct CNvCtl : INvCtl, INvRefCountImpl, INvCtlSink {
    int m_active;
    void *m_sink;
    EncAudioSource m_source;
    CNvCtl();
    int AddRef();
    int Release();
    ~CNvCtl();
    int f0();
    int f1();
    int f2();
    int f3();
    int Close();
    int g0();
    int g1();
    int g2();
};

__asm__(".set _ZTV6INvCtl, _ZTV15INvmEncodeAudio");
__asm__(".set _ZTV10INvCtlSink, _ZTVN18CEncodeAudioSource9ICallbackE");
__asm__(".set _ZTV6CNvCtl, _ZTV12CEncodeAudio");
__asm__(".set _ZTT6CNvCtl, _ZTT12CEncodeAudio");
__asm__(".set _ZN14EncAudioSourceC1Ev, FUN_080e2860");
__asm__(".global FUN_080cf2a0\n.set FUN_080cf2a0, _ZN6CNvCtlC2Ev\n"
        ".global FUN_080cf440\n.set FUN_080cf440, _ZN6CNvCtlC1Ev");

CNvCtl::CNvCtl() : m_active(0)
{
}
