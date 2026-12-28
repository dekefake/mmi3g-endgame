/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZTv0_n20_N17CMediaVideoWmvDspD1Ev,_ZThn200_N17CMediaVideoWmvDspD1Ev,_ZThn76_N17CMediaVideoWmvDspD1Ev,_ZThn72_N17CMediaVideoWmvDspD1Ev,_ZThn8_N17CMediaVideoWmvDspD1Ev,_ZTv0_n20_N17CMediaVideoWmvDspD0Ev,_ZThn200_N17CMediaVideoWmvDspD0Ev,_ZThn76_N17CMediaVideoWmvDspD0Ev,_ZThn72_N17CMediaVideoWmvDspD0Ev,_ZThn8_N17CMediaVideoWmvDspD0Ev,_ZThn8_N17CMediaVideoWmvDsp10TimeConfigEv */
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
    virtual int TimeConfig() = 0;
    char pad[120];
};

struct INvVideo {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

struct CMediaVideoBase : INvRefCountImpl, CMedia, INvVideo::ICallback {
};

struct CMediaVideoWmvDsp : CMediaVideoBase {
    virtual ~CMediaVideoWmvDsp() {}
    int TimeConfig() __asm__("FUN_080d44e0");
};

inline int CMediaVideoWmvDsp::TimeConfig() { return 0; }

extern char nv_wmv_vdsp_vt[] __asm__("_ZTV17CMediaVideoWmvDsp");
template <int N> void *nv_wmv_vdsp_vtref() { return nv_wmv_vdsp_vt; }
template void *nv_wmv_vdsp_vtref<0>();
