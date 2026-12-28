/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN9INvAvSync15IReferenceClockD1Ev,_ZN9INvAvSync15IReferenceClockD0Ev,_ZN8INvVideoD1Ev,_ZN8INvVideoD0Ev,_ZN9INvRenderD1Ev,_ZN9INvRenderD0Ev,_ZN15INvLayerControlD1Ev,_ZN15INvLayerControlD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvAvSync {
    struct IReferenceClock {
        virtual ~IReferenceClock() {}
    };
};

struct INvVideo {
    virtual ~INvVideo() {}
};

struct INvRender {
    virtual ~INvRender() {}
};

struct INvLayerControl {
    virtual ~INvLayerControl() {}
};

__asm__(".set _ZTVN9INvAvSync15IReferenceClockE, 0x082a5d7c - 8");
__asm__(".set _ZTV8INvVideo, 0x082a5d08 - 8");
__asm__(".set _ZTV9INvRender, 0x082a5c48 - 8");
__asm__(".set _ZTV15INvLayerControl, 0x082a5c20 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvAvSync::IReferenceClock>(void *);
template void make<INvVideo>(void *);
template void make<INvRender>(void *);
template void make<INvLayerControl>(void *);
