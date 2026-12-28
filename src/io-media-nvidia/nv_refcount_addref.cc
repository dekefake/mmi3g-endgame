/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZN15INvRefCountImplILi0EE6AddRefEv,_ZTv0_n12_N15INvRefCountImplILi0EE6AddRefEv */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

template <int N> struct INvRefCountImpl : virtual INvRefCount {
    int m_ulRefCount;
    int AddRef() { return ++m_ulRefCount; }
    int Release() { return --m_ulRefCount; }
};

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvRefCountImpl<0> >(void *);
template void make<INvRefCountImpl<1> >(void *);
