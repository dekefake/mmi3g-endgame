/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN11INvRefCountD1Ev,_ZN11INvRefCountD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

__asm__(".set _ZTV11INvRefCount, 0x082a689c - 8");

extern char nv_refcount_vt[] __asm__("_ZTV11INvRefCount");
template <int N> void *nv_refcount_vtref() { return nv_refcount_vt; }
template void *nv_refcount_vtref<0>();
