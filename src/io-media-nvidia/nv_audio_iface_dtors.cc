/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN8INvAudio9ICallbackD1Ev,_ZN8INvAudio9ICallbackD0Ev,_ZN13CBuffersFixed9ICallbackD1Ev,_ZN13CBuffersFixed9ICallbackD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvAudio {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

struct CBuffersFixed {
    struct ICallback {
        virtual ~ICallback() {}
    };
};

__asm__(".set _ZTVN8INvAudio9ICallbackE, 0x082ab9e4 - 8");
__asm__(".set _ZTVN13CBuffersFixed9ICallbackE, 0x082ab9d0 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvAudio::ICallback>(void *);
template void make<CBuffersFixed::ICallback>(void *);
