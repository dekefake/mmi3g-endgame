/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN8CNvParseD1Ev,_ZN8CNvParseD0Ev,_ZN14CNvParseBufferD1Ev,_ZN14CNvParseBufferD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct CNvParse {
    virtual ~CNvParse() {}
};

struct CNvParseBuffer : CNvParse {
};

__asm__(".set _ZTV8CNvParse, 0x082b836c - 8");
__asm__(".set _ZTV14CNvParseBuffer, 0x082b8310 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<CNvParse>(void *);
template void make<CNvParseBuffer>(void *);
