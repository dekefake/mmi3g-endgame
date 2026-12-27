/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x08054dcc _Znwj=0x080550a0 _ZnwjRKSt9nothrow_t=0x080550b4 _Znaj=0x080550c8 */
/* asmtree-syms: _ZnajRKSt9nothrow_t=0x080550dc _ZdlPvRKSt9nothrow_t=0x080550f0 _ZdaPv=0x08055104 _ZdaPvRKSt9nothrow_t=0x08055118 */

namespace std {
struct nothrow_t {};
}

void *hbMalloc(unsigned int n) __asm__("FUN_08054d14");
void hbFree(void *p) __asm__("FUN_08054d7c");
void *hbNewOrDie(unsigned int n) __asm__("FUN_08054ff8");

void *operator new(unsigned int n)
{
    return hbNewOrDie(n);
}

void *operator new(unsigned int n, const std::nothrow_t &) throw()
{
    return hbMalloc(n);
}

void *operator new[](unsigned int n)
{
    return hbNewOrDie(n);
}

void *operator new[](unsigned int n, const std::nothrow_t &) throw()
{
    return hbMalloc(n);
}

void operator delete(void *p) throw()
{
    hbFree(p);
}

void operator delete(void *p, const std::nothrow_t &) throw()
{
    hbFree(p);
}

void operator delete[](void *p) throw()
{
    hbFree(p);
}

void operator delete[](void *p, const std::nothrow_t &) throw()
{
    hbFree(p);
}


namespace std {
extern const nothrow_t nothrow = {};
};
