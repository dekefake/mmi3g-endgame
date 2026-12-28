/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN10INvH264decD1Ev,_ZN10INvH264decD0Ev,_ZN8CNvQueueIPhLj1EE9ICallbackD1Ev,_ZN8CNvQueueIPhLj1EE9ICallbackD0Ev,_ZN6NvmDvd6IEvent2e0Ev,_ZN6NvmDvd6IEvent2e1Ev,_ZN6NvmDvd6IEvent2e2Ev,_ZN6NvmDvd6IEvent2e3Ev,_ZN6NvmDvd6IEvent2e4Ev,_ZN6NvmDvd6IEvent2e5Ev,_ZN6NvmDvd6IEvent2e6Ev,_ZN6NvmDvd6IEvent2e7Ev,_ZN6NvmDvd6IEvent2e8Ev,_ZN6NvmDvd6IEvent2e9Ev,_ZN6NvmDvd6IEvent3e10Ev,_ZN6NvmDvd6IEvent3e11Ev,_ZN6NvmDvd6IEvent3e12Ev,_ZN6NvmDvd6IEvent3e13Ev,_ZN6NvmDvd6IEvent3e14Ev,_ZN6NvmDvd6IEvent3e15Ev,_ZN6NvmDvd6IEvent3e16Ev,_ZN6NvmDvd6IEvent3e17Ev,_ZN6NvmDvd6IEvent3e18Ev,_ZN6NvmDvd6IEvent3e19Ev,_ZN6NvmDvd6IEvent3e20Ev,_ZN6NvmDvd6IEvent3e21EiiiPi,_ZN6NvmDvd6IEvent3e22Ev,_ZN6NvmDvd6IEvent3e23Ev,_ZN6NvmDvd6IEvent3e24Ev,_ZN6NvmDvd6IEvent3e25Ev,_ZN6NvmDvd6IEvent3e26Ev,_ZN6NvmDvd6IEvent3e27Ev,_ZN6NvmDvd6IEvent3e28Ev,_ZN6NvmDvd6IEvent3e29Ev,_ZN6NvmDvd6IEvent3e30Ev,_ZN6NvmDvd6IEventD1Ev,_ZN6NvmDvd6IEventD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvH264dec {
    virtual ~INvH264dec() {}
};

template <class T, unsigned N> struct CNvQueue;

template <> struct CNvQueue<unsigned char *, 1> {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

namespace NvmDvd {
struct IEvent {
    virtual void e0() {}
    virtual void e1() {}
    virtual void e2() {}
    virtual void e3() {}
    virtual void e4() {}
    virtual void e5() {}
    virtual void e6() {}
    virtual void e7() {}
    virtual void e8() {}
    virtual void e9() {}
    virtual void e10() {}
    virtual void e11() {}
    virtual void e12() {}
    virtual void e13() {}
    virtual void e14() {}
    virtual void e15() {}
    virtual void e16() {}
    virtual void e17() {}
    virtual void e18() {}
    virtual void e19() {}
    virtual int e20() { return 0; }
    virtual void e21(int, int, int, int *p) { *p = 0; }
    virtual void e22() {}
    virtual void e23() {}
    virtual void e24() {}
    virtual void e25() {}
    virtual void e26() {}
    virtual void e27() {}
    virtual void e28() {}
    virtual void e29() {}
    virtual void e30() {}
    virtual ~IEvent() {}
};
}

__asm__(".set _ZTV10INvH264dec, 0x082b2ae8 - 8");
__asm__(".set _ZTVN8CNvQueueIPhLj1EE9ICallbackE, 0x082b2ad0 - 8");
__asm__(".set _ZTVN6NvmDvd6IEventE, 0x082b2b70 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvH264dec>(void *);
template void make<CNvQueue<unsigned char *, 1>::ICallback>(void *);
template void make<NvmDvd::IEvent>(void *);
