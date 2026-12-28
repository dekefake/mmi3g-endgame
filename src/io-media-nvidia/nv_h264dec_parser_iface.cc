/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN16INvH264decParserD1Ev,_ZN16INvH264decParserD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvH264decParser {
    virtual ~INvH264decParser() {}
};

__asm__(".set _ZTV16INvH264decParser, 0x082ba494 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvH264decParser>(void *);
