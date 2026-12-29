/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nopad -linkonce= -lsda-align */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
__asm__(".set _ZTV6fo_dev, _ZTV10CDvdNavHal");
__asm__(".set _ZTV5fo_i0, _ZTV12INvDvdNavHal");
__asm__(".set _ZTV5fo_i1, _ZTVN5CDisc9ICallbackE");
__asm__(".set _ZTV5fo_i2, _ZTVN9INvAvSync9IEventPtmE");
__asm__(".set _ZTV5fo_i3, _ZTVN11CMediaVideo9ICallbackE");
__asm__(".set _ZTV5fo_i4, _ZTVN11CMediaAudio9ICallbackE");
__asm__(".set _ZTV5fo_i5, _ZTVN16CMediaSubPicture9ICallbackE");
__asm__(".set _ZTV7fo_list, _ZTV5IFile");
__asm__(".set _ZTV8fo_lists, _ZTV17CFileDirectoryCss");
__asm__(".set _ZN8fo_nodesD1Ev, FUN_0819b1a0");
__asm__(".set _ZN7fo_baseC1EP5fo_i1ii, FUN_0819ffa0");
__asm__(".set _ZN7fo_baseD1Ev, FUN_081a0500");
__asm__(".set _ZN8fo_listsC1Ev, FUN_08198d60");
__asm__(".set _ZN7fo_m23cC1Ev, FUN_08194c80");
__asm__(".set _ZN7fo_m23cD1Ev, FUN_08195440");
__asm__(".set _ZN7fo_m3e4C1Ev, FUN_080de7a0");
__asm__(".set _ZN7fo_m3e4D1Ev, FUN_080de800");
__asm__(".set _ZN7fo_m400C1Ev, FUN_080e0400");
__asm__(".set _ZN7fo_m400D1Ev, FUN_080e0460");
__asm__(".set _ZN7fo_m428C1Ev, FUN_081928e0");
__asm__(".set _ZN7fo_m428D1Ev, FUN_08192d80");
__asm__(".global FUN_08185e00\n.set FUN_08185e00, _ZN6fo_devC2Ev\n"
        ".global FUN_08186500\n.set FUN_08186500, _ZN6fo_devC1Ev");

extern "C" int fprintf(void *f, const char *fmt, ...);
extern char _Stderr[];

extern const char nv_dev_ctor_dv_m_pt[] = "!m_pT";
extern const char nv_dev_ctor_dv_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_dev_ctor_dv_nvptr_h[] = "common/include/NvPtr.h";

#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)

struct INvProfiler {
    virtual int Create(const char *name, int *id);
    virtual int Destroy(int id);
    virtual int SetCount(int id, int n);
    virtual int SetName(int id, int i, const char *name);
    virtual int Enable(int id, int on);
};

INvProfiler *nv_profiler() __asm__("FUN_080bde80");

static inline bool NV_SUCCEEDED(int r) { return r >= 0; }

struct fo_i0 {
    virtual void k();
    virtual ~fo_i0() {}
};

struct fo_i1 {
    virtual void k();
    virtual ~fo_i1() {}
    V4(x)
};

struct fo_i2 {
    virtual void k();
    virtual ~fo_i2() {}
};

struct fo_i3 {
    virtual void k();
    virtual ~fo_i3() {}
    virtual void x0(), x1(), x2();
};

struct fo_i4 {
    virtual void k();
    virtual ~fo_i4() {}
    virtual void x0(), x1();
};

struct fo_i5 {
    virtual void k();
    virtual ~fo_i5() {}
};

struct fo_base {
    fo_base(fo_i1 *cb, int a, int b);
    ~fo_base();
    int d;
};

struct fo_list {
    virtual void k();
    ~fo_list() {}
};

struct fo_nodes {
    ~fo_nodes();
    int d;
};

struct fo_lists : fo_list {
    fo_lists();
    virtual void k2();
    ~fo_lists() {}
    fo_nodes nodes;
};

struct fo_m23c {
    fo_m23c();
    ~fo_m23c();
    int d;
};

struct fo_ref {
    virtual void r0();
    virtual void Release();
};

int NvAvSyncCreate(fo_ref **p) __asm__("FUN_08179f40");

struct fo_ptr {
    fo_ref *m_pT;
    fo_ptr() : m_pT(0) {}
    ~fo_ptr()
    {
        fo_ref *t = m_pT;
        if (t) {
            m_pT = 0;
            t->Release();
        }
    }
    fo_ref **operator&()
    {
        (!m_pT) || (fprintf(_Stderr, nv_dev_ctor_dv_fmt, nv_dev_ctor_dv_nvptr_h, 106, nv_dev_ctor_dv_m_pt) && --*(volatile int *)0);
        return &m_pT;
    }
};

struct fo_m3e4 {
    fo_m3e4();
    ~fo_m3e4();
    int d;
};

struct fo_m400 {
    fo_m400();
    ~fo_m400();
    int d;
};

struct fo_m428 {
    fo_m428();
    ~fo_m428();
    int d;
};

struct fo_dev : fo_i0, fo_i1, fo_i2, fo_i3, fo_i4, fo_i5 {
    int x18;
    int x1c;
    fo_base base;
    char pad24[0x214 - 0x24];
    int x214;
    fo_lists lists;
    char pad220[0x23c - 0x220];
    fo_m23c m23c;
    char pad240[0x3e0 - 0x240];
    fo_ptr ptr;
    fo_m3e4 m3e4;
    char pad3e8[0x400 - 0x3e8];
    fo_m400 m400;
    char pad404[0x428 - 0x404];
    fo_m428 m428;
    char pad42c[0x117c - 0x42c];
    int x117c;
    INvProfiler *m_prof;
    int m_id;
    fo_dev();
    virtual void key();
    virtual ~fo_dev();
    V16(a) V16(b) V16(c) V4(d)
    virtual void e0(), e1(), e2();
};

fo_dev::fo_dev()
    : x18(0), x1c(0), base(this, 0x800, 0x800), x214(0), m_prof(nv_profiler()), m_id(-1)
{
    if (m_prof) {
        if (NV_SUCCEEDED(m_prof->Create("DvdNavHal", &m_id))) {
            m_prof->SetCount(m_id, 40);
            m_prof->SetName(m_id, 0, "SetVideoConf");
            m_prof->SetName(m_id, 1, "SetAudioConf");
            m_prof->SetName(m_id, 2, "GetVideoHandle");
            m_prof->SetName(m_id, 3, "Open");
            m_prof->SetName(m_id, 4, "Close");
            m_prof->SetName(m_id, 5, "SetVts");
            m_prof->SetName(m_id, 6, "GetSector");
            m_prof->SetName(m_id, 7, "GetSectorAbort");
            m_prof->SetName(m_id, 8, "ConfigureVideo");
            m_prof->SetName(m_id, 9, "ConfigureAudio");
            m_prof->SetName(m_id, 10, "ConfigureSP");
            m_prof->SetName(m_id, 11, "KaraokeMix");
            m_prof->SetName(m_id, 12, "ConfigureSappAudio");
            m_prof->SetName(m_id, 13, "ConfigureAtsAudio");
            m_prof->SetName(m_id, 14, "ConfigureAsvu");
            m_prof->SetName(m_id, 15, "ConfigureAps");
            m_prof->SetName(m_id, 16, "ConfigurePalette");
            m_prof->SetName(m_id, 18, "HLISet");
            m_prof->SetName(m_id, 19, "HLIClear");
            m_prof->SetName(m_id, 20, "ScheduleEvent");
            m_prof->SetName(m_id, 21, "PlayStop");
            m_prof->SetName(m_id, 22, "PlayAbort");
            m_prof->SetName(m_id, 23, "PlayStart");
            m_prof->SetName(m_id, 24, "PlayContinue");
            m_prof->SetName(m_id, 25, "PlayEnd");
            m_prof->SetName(m_id, 26, "SpaceAvailable");
            m_prof->SetName(m_id, 27, "SetClockReference");
            m_prof->SetName(m_id, 28, "DeliverVideo");
            m_prof->SetName(m_id, 30, "DeliverSP");
            m_prof->SetName(m_id, 31, "DeliverEnd");
            m_prof->SetName(m_id, 32, "ReturnSector");
            m_prof->SetName(m_id, 33, "PlaySpeed");
            m_prof->SetName(m_id, 34, "StepForward");
            m_prof->SetName(m_id, 35, "StepBackward");
            m_prof->SetName(m_id, 36, "GetVideoRef");
            m_prof->SetName(m_id, 37, "GetFileSize");
            m_prof->SetName(m_id, 38, "DomainChange");
            m_prof->SetName(m_id, 39, "WaitForCommand");
            m_prof->Enable(m_id, 39);
        }
    }
    NvAvSyncCreate(&ptr);
}
