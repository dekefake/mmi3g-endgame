/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZN14CNavCmdEncoderD0Ev,_ZN14CNavCmdEncoderD1Ev,_ZN14CNavCmdDecoderD1Ev,_ZN14CNavCmdDecoderD0Ev,_ZN10CNavCmdInsD0Ev,_ZThn4_N10CNavCmdInsD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INavCmd {
    virtual ~INavCmd() {}
};

struct CNavCmdEncoder : INavCmd {
};

struct CNavCmdDecoder : INavCmd {
};

struct CBase {
    virtual ~CBase() {}
};

struct CNavCmdIns : CNavCmdEncoder, CBase {
};


template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CNavCmdEncoder>(void *);
template void make<CNavCmdDecoder>(void *);
template void make<CNavCmdIns>(void *);
