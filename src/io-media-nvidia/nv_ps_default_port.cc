/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
void nv_default_port_remove(unsigned short key) __asm__("FUN_082751a0");

void nv_default_port_fini()
{
    nv_default_port_remove(40001);
}
