/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN8CSeiVuiID1Ev,_ZN8CSeiVuiID0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct CSeiVuiI {
    virtual ~CSeiVuiI() {}
};

__asm__(".set _ZTV8CSeiVuiI, 0x082bfad8 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CSeiVuiI>(void *);
