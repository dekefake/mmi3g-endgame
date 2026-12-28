/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN14INvDiagnosticsD1Ev,_ZN14INvDiagnosticsD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvDiagnostics {
    virtual ~INvDiagnostics() {}
};

__asm__(".set _ZTV14INvDiagnostics, 0x082a88d4 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvDiagnostics>(void *);
