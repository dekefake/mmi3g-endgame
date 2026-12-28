/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_ZN14INvCdDvdHandle2h1Ev,_ZN14INvCdDvdHandle2h2Ev,_ZN14INvCdDvdHandle2h3Ev,_ZN14INvCdDvdHandle2h4Ev,_ZN14INvCdDvdHandle2h5Ev,_ZN14INvCdDvdHandle2h6Ev,_ZN14INvCdDvdHandle2h7Ev,_ZN14INvCdDvdHandleD1Ev,_ZN14INvCdDvdHandleD0Ev */
/* asmtree-syms: _ZdlPv=0x08045420 */
struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};

struct INvCdDvdHandle : INvRefCount {
    virtual int h0() = 0;
    virtual int h1() { return 0; }
    virtual int h2() { return 0; }
    virtual int h3() { return 0; }
    virtual int h4() { return 0; }
    virtual int h5() { return 0; }
    virtual int h6() { return 0; }
    virtual int h7() { return 0; }
    virtual ~INvCdDvdHandle() {}
};

__asm__(".set _ZTV11INvRefCount, 0x082a689c - 8");

extern char nv_cddvd_handle_vt[] __asm__("_ZTV14INvCdDvdHandle");
template <int N> void *nv_cddvd_handle_vtref() { return nv_cddvd_handle_vt; }
template void *nv_cddvd_handle_vtref<0>();
