/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN11CControlCmdD1Ev,_ZN11CControlCmdD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct CControlCmd {
    virtual ~CControlCmd() {}
};

__asm__(".set _ZTV11CControlCmd, 0x082bb68c - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CControlCmd>(void *);
