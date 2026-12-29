/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -nopad -linkonce= -lsda=_ZN15INvRefCountImplD1Ev=0837e534,_ZN15INvRefCountImplD0Ev=0837e53a,FUN_08226dc0=0837e540 */
/* asmtree-syms: _ZnwjRKSt9nothrow_t=0x08045d08 _ZdlPvRKSt9nothrow_t=0x08045c9c _ZSt7nothrow=0x083806d0 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
namespace std {
struct nothrow_t {
};
extern const nothrow_t nothrow;
}
void *operator new(unsigned int n, const std::nothrow_t &) throw();
void operator delete(void *p, const std::nothrow_t &) throw();

struct gt_minirm_a {
    char pad[80];
    gt_minirm_a(int a, int b);
};

__asm__(".set _ZN11gt_minirm_aC1Eii, FUN_082271c0");

gt_minirm_a *gt_minirm_a_create(int a, int b) __asm__("FUN_08226dc0");
gt_minirm_a *gt_minirm_a_create(int a, int b)
{
    return new (std::nothrow) gt_minirm_a(a, b);
}

void nv_minirm_assert();
struct INvRefCount {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~INvRefCount() {}
};
struct INvRefCountImpl : virtual INvRefCount {
    unsigned m_ulRefCount;
    INvRefCountImpl() : m_ulRefCount(1) {}
    ~INvRefCountImpl() { if (m_ulRefCount) nv_minirm_assert(); }
};
inline void *operator new(unsigned, void *p) throw() { return p; }
struct nv_minirm_rc : INvRefCountImpl { int AddRef() { return 0; } int Release() { return 0; } };
template <class T> void nv_minirm_rc_fn(void *p) { new (p) T; }
template void nv_minirm_rc_fn<nv_minirm_rc>(void *);
