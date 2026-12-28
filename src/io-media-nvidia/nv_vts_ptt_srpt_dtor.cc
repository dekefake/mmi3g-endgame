/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN13CVts_Ptt_SrptD1Ev,_ZN13CVts_Ptt_SrptD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct CBase {
    virtual ~CBase() {}
};

struct CVts_Ptt_Srpt : CBase {
};

__asm__(".set _ZTV5CBase, 0x082bb72c - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CVts_Ptt_Srpt>(void *);
