/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms:              _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN1GC1EPKvz=0x086eb0e4 _ZN1GD1Ev=0x086eb108 */
struct G {
    char b[8];
    G(const void *, ...);
    ~G();
};
extern const char info086751b8[] __asm__("d_09ce3c30");
void f086751b8(char *self, int v) __asm__("FUN_086751b8");
void f086751b8(char *self, int v)
{
    G g(info086751b8);
    *(int *)(self + 1084) = v;
}

extern const char info086769f0[] __asm__("d_09ce3c30");
void f086769f0(char *self, int v) __asm__("FUN_086769f0");
void f086769f0(char *self, int v)
{
    G g(info086769f0);
    *(int *)(self + 596) = v;
}

extern const char info0867d000[] __asm__("d_09ce3c30");
void f0867d000(char *self, int v) __asm__("FUN_0867d000");
void f0867d000(char *self, int v)
{
    G g(info0867d000);
    *(int *)(self + 1004) = v;
}
