/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-exceptions -linkonce=_ZN15INvRefCountImpl6AddRefEv,_ZTv0_n12_N15INvRefCountImpl6AddRefEv,_ZN15INvRefCountImpl7ReleaseEv,_ZTv0_n16_N15INvRefCountImpl7ReleaseEv */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvRefCountImpl : virtual INvRefCount {
    int m_ulRefCount;
    int AddRef() { return ++m_ulRefCount; }
    int Release()
    {
        int r = --m_ulRefCount;
        if (r == 0)
            delete this;
        return r;
    }
};

template <class T> void make(void *p)
{
    new (p) T;
}
template void make<INvRefCountImpl>(void *);
