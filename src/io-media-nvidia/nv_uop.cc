/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nopad -linkonce= */
/* asmtree-syms: _ZdlPv=0x08045420 */
#include "nv_uop_iface.h"

__asm__(".set _ZTV4CUop, 0x082bfebc - 12");
__asm__(".set _ZTT4CUop, 0x082c0288");
__asm__(".set _ZN8CUopBaseC2EPv, FUN_0828d7e0");
__asm__(".set _ZN9CUopVideoC2EPv, FUN_0828b320");
__asm__(".set _ZN9CUopAudioC2EPv, FUN_0828e720");

struct CUopDecoder : NvmDvd::IUop {
    virtual int Call(void *m);
};

struct CBase {
    void *owner;
    virtual ~CBase() {}
    virtual void *title();
    virtual void *info();
};

struct CUopBase : CUopDecoder, CBase {
    CUopBase(void *o);
    int u0();
    virtual ~CUopBase() {}
};

struct CUopVideo : virtual CUopBase {
    virtual void pv0(); virtual void pv1(); virtual void pv2(); virtual void pv3(); virtual void pv4(); virtual void pv5(); virtual void pv6(); virtual void pv7(); virtual void pv8(); virtual void pv9(); virtual void pv10(); virtual void pv11(); virtual void pv12(); virtual void pv13(); virtual void pv14(); virtual void pv15(); virtual void pv16(); virtual void pv17(); virtual void pv18(); virtual void pv19(); virtual void pv20(); virtual void pv21(); virtual void pv22(); virtual void pv23(); virtual void pv24(); virtual void pv25(); virtual void pv26(); virtual void pv27(); virtual void pv28(); virtual void pv29(); virtual void pv30(); virtual void pv31(); virtual void pv32(); virtual void pv33(); virtual void pv34(); virtual void pv35(); virtual void pv36(); virtual void pv37(); virtual void pv38(); virtual void pv39(); virtual void pv40(); virtual void pv41(); virtual void pv42(); virtual void pv43(); virtual void pv44(); virtual void pv45();
    CUopVideo(void *o);
    virtual ~CUopVideo() {}
};

struct CUopAudio : virtual CUopBase {
    virtual void pa0(); virtual void pa1(); virtual void pa2(); virtual void pa3(); virtual void pa4(); virtual void pa5(); virtual void pa6(); virtual void pa7(); virtual void pa8(); virtual void pa9(); virtual void pa10(); virtual void pa11(); virtual void pa12(); virtual void pa13(); virtual void pa14(); virtual void pa15(); virtual void pa16(); virtual void pa17(); virtual void pa18(); virtual void pa19(); virtual void pa20(); virtual void pa21(); virtual void pa22(); virtual void pa23(); virtual void pa24(); virtual void pa25(); virtual void pa26(); virtual void pa27(); virtual void pa28(); virtual void pa29(); virtual void pa30(); virtual void pa31(); virtual void pa32(); virtual void pa33(); virtual void pa34(); virtual void pa35(); virtual void pa36(); virtual void pa37(); virtual void pa38(); virtual void pa39(); virtual void pa40(); virtual void pa41(); virtual void pa42();
    CUopAudio(void *o);
    virtual ~CUopAudio() {}
};

struct uo_listener {
    virtual int add(const char *name, int *id);
    virtual int v1(int id);
    virtual int count(int id, int n);
    virtual int name(int id, int i, const char *s);
    virtual int last(int id, int n);
};

uo_listener *uo_listener_get() __asm__("FUN_080bde80");
static inline bool NV_SUCCEEDED(int r) { return r >= 0; }


struct CUop : CUopVideo, CUopAudio {
    CUop(void *o);
    void pv0();
    virtual ~CUop();
    uo_listener *lis;
    int id;
    int x16;
};

CUop::CUop(void *o) : CUopBase(o), CUopVideo(o), CUopAudio(o), lis(uo_listener_get()), id(-1), x16(1)
{
    if (lis && NV_SUCCEEDED(lis->add("Uop", &id))) {
        lis->count(id, 28);
        lis->name(id, 0, "Open");
        lis->name(id, 1, "Close");
        lis->name(id, 2, "GetBookmark");
        lis->name(id, 3, "DSetBookmark");
        lis->name(id, 4, "Stop");
        lis->name(id, 5, "GoUp");
        lis->name(id, 6, "PrevPgSearch");
        lis->name(id, 7, "TopPgSearch");
        lis->name(id, 8, "NextPgSearch");
        lis->name(id, 9, "SetSpeed");
        lis->name(id, 10, "FrameAdvance");
        lis->name(id, 11, "FrameReverse");
        lis->name(id, 12, "Resume");
        lis->name(id, 13, "UpperButtonSelect");
        lis->name(id, 14, "LowerButtonSelect");
        lis->name(id, 15, "LeftButtonSeelect");
        lis->name(id, 16, "RightButtonSelect");
        lis->name(id, 17, "ButtonActivate");
        lis->name(id, 18, "ButtonSeelectAndActivate");
        lis->name(id, 19, "StillOff");
        lis->name(id, 20, "PauseOn");
        lis->name(id, 21, "PauseOff");
        lis->name(id, 22, "MenuLanguageSelect");
        lis->name(id, 23, "AudioStreamChange");
        lis->name(id, 24, "SubtitleStreamChange");
        lis->name(id, 25, "AngleChange");
        lis->name(id, 26, "VideoModeChange");
        lis->name(id, 27, "WaitForCommand");
        lis->last(id, 27);
    }
}

CUop::~CUop()
{
    if (lis && id != -1) {
        lis->v1(id);
        id = -1;
    }
}
