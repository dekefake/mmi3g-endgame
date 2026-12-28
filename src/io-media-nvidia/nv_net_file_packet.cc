/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN16INvNetFilePacketD1Ev,_ZN16INvNetFilePacketD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvNetFilePacket {
    virtual ~INvNetFilePacket() {}
};

__asm__(".set _ZTV16INvNetFilePacket, 0x082c2358 - 8");

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvNetFilePacket>(void *);
