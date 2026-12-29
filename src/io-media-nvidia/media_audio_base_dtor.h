extern "C" int fprintf(void *f, const char *fmt, ...);
extern char _Stderr[];

struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvRefCountImpl : virtual INvRefCount {
    unsigned m_ulRefCount;
    ~INvRefCountImpl()
    {
        if (m_ulRefCount != 0)
            fprintf(_Stderr, 0);
    }
    int AddRef();
    int Release();
};

struct CNvThread {
    virtual ~CNvThread();
    virtual void t0(), t1(), t2(), t3(), t4(), t5(), t6(), t7(), t8(), t9(), t10(), t11();
    char pad[60];
};

struct INvAvSync {
    struct ICallback {
        virtual ~ICallback();
        virtual void c0(), c1();
    };
};

struct INvmBuffer;

template <class T, unsigned N> struct CNvQueue {
    struct ICallback {
        virtual ~ICallback();
        virtual void q0(), q1();
    };
};

struct CMedia : CNvThread, INvAvSync::ICallback, CNvQueue<INvmBuffer *, 1>::ICallback {
    ~CMedia();
    virtual void m0(), m1(), m2(), m3(), m4(), m5(), m6(), m7(), m8(), m9(), m10(), m11(), m12(), m13(), m14(),
        m15(), m16(), m17(), m18(), m19(), m20();
    char pad[120];
};

struct INvAudio {
    struct ICallback {
        virtual ~ICallback() {}
        virtual void a0(), a1(), a2();
    };
};

struct CBuffers {
    virtual ~CBuffers();
    char pad[0x50];
};

struct CBuffersFixed : CBuffers {
    struct ICallback {
        virtual ~ICallback() {}
        virtual void b0();
    };
    virtual void FixedKey();
};

struct CNvEvent {
    ~CNvEvent();
    int d[2];
};

struct CMediaAudioBase : INvRefCountImpl, CMedia, INvAudio::ICallback, CBuffersFixed::ICallback {
    CMediaAudioBase() {}
    ~CMediaAudioBase() {}
    virtual void f0() {}
    virtual void f1() {}
    virtual void m8() {}
    virtual void f3() {}
    virtual void f4() {}
    virtual void f5() {}
    virtual void f6() {}
    virtual void m14() {}
    virtual void f8() {}
    virtual void f9() {}
    virtual void f10() {}
    virtual void f11() {}
    virtual void f12() {}
    virtual void f13() {}
    virtual void f14() {}
    virtual void f15() {}
    virtual void f16() {}
    virtual void f17() {}
    char m_priv[0x66c];
    CBuffersFixed m_buffers;
    CNvEvent m_event;
    int m_798;
};

struct CDspMediaAudioBase : CMediaAudioBase {
    CDspMediaAudioBase(const char *name, const char *tag);
    virtual ~CDspMediaAudioBase();
};
