/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN9X09320ab8D2Ev=0x09320ab8 _ZN9B09320ab8D2Ev=0x092f2fa4 _ZN9N09320ab8D1Ev=0x092f3bc8 _ZTV9X09320ab8=0x09a0e0e4 _ZN9X09320b0cD2Ev=0x09320b0c _ZN9B09320b0cD2Ev=0x092f2fa4 _ZN9N09320b0cD1Ev=0x092f3bc8 _ZTV9X09320b0c=0x09a0e0e4 */

struct N09320ab8 { int v; N09320ab8 *next; ~N09320ab8(); };
struct B09320ab8 { virtual ~B09320ab8(); };
struct X09320ab8 : B09320ab8 {
    char pad[4];
    N09320ab8 *head;
    virtual void key();
    virtual ~X09320ab8();
};
X09320ab8::~X09320ab8()
{
    for (N09320ab8 *n = head; n; ) {
        N09320ab8 *nx = n->next;
        delete n;
        n = nx;
    }
}

struct N09320b0c { int v; N09320b0c *next; ~N09320b0c(); };
struct B09320b0c { virtual ~B09320b0c(); };
struct X09320b0c : B09320b0c {
    char pad[4];
    N09320b0c *head;
    virtual void key();
    virtual ~X09320b0c();
};
X09320b0c::~X09320b0c()
{
    for (N09320b0c *n = head; n; ) {
        N09320b0c *nx = n->next;
        delete n;
        n = nx;
    }
}
