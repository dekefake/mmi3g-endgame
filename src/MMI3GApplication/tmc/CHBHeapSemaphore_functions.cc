/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: getpid=0x0804968c */
extern "C" {
int getpid();
}

int hbProcessId() __asm__("FUN_0808085c");

int hbProcessId()
{
    return getpid();
}
