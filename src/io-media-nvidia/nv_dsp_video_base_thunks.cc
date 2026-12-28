/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZTv0_n20_N18CDspMediaVideoBaseD1Ev,_ZThn200_N18CDspMediaVideoBaseD1Ev,_ZThn76_N18CDspMediaVideoBaseD1Ev,_ZThn72_N18CDspMediaVideoBaseD1Ev,_ZThn8_N18CDspMediaVideoBaseD1Ev,_ZTv0_n20_N18CDspMediaVideoBaseD0Ev,_ZThn200_N18CDspMediaVideoBaseD0Ev,_ZThn76_N18CDspMediaVideoBaseD0Ev,_ZThn72_N18CDspMediaVideoBaseD0Ev,_ZThn8_N18CDspMediaVideoBaseD0Ev,_ZThn8_N18CDspMediaVideoBase4OpenEi,_ZThn8_N18CDspMediaVideoBase5CloseEv,_ZThn8_N18CDspMediaVideoBase5StartEv,_ZThn8_N18CDspMediaVideoBase4StopEv,_ZThn8_N18CDspMediaVideoBase7ProcessEPv */
struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvRefCountImpl : virtual INvRefCount {
    int m_ulRefCount;
};

struct CNvThread {
    virtual ~CNvThread() {}
    virtual int Process(void *a) = 0;
    char pad[60];
};

struct INvAvSync {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

struct INvmBuffer;

template <class T, unsigned N> struct CNvQueue {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

struct CMedia : CNvThread, INvAvSync::ICallback, CNvQueue<INvmBuffer *, 1>::ICallback {
    virtual int Open(int cfg) = 0;
    virtual int Close() = 0;
    virtual int Start() = 0;
    virtual int Stop() = 0;
    char pad[120];
};

struct INvVideo {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

struct CMediaVideoBase : INvRefCountImpl, CMedia, INvVideo::ICallback {
};

struct CDspMediaVideoBase : CMediaVideoBase {
    virtual ~CDspMediaVideoBase() {}
    int Open(int cfg) __asm__("FUN_080d3580");
    int Close() __asm__("FUN_080d39a0");
    int Start() __asm__("FUN_080d3ae0");
    int Stop() __asm__("FUN_080d3b40");
    int Process(void *a) __asm__("FUN_080d3cc0");
};

inline int CDspMediaVideoBase::Open(int cfg) { return 0; }
inline int CDspMediaVideoBase::Close() { return 0; }
inline int CDspMediaVideoBase::Start() { return 0; }
inline int CDspMediaVideoBase::Stop() { return 0; }
inline int CDspMediaVideoBase::Process(void *a) { return 0; }

extern char nv_dsp_video_base_vt[] __asm__("_ZTV18CDspMediaVideoBase");
template <int N> void *nv_dsp_video_base_vtref() { return nv_dsp_video_base_vt; }
template void *nv_dsp_video_base_vtref<0>();
