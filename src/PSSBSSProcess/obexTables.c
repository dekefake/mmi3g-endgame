/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
int obex_trFlush() __asm__("FUN_081e6dfc");
int obex_trMtu() __asm__("FUN_081e6e14");
int obex_trSend() __asm__("FUN_081e6db8");
int obex_trInfo() __asm__("FUN_081e6e44");
int obex_trClose() __asm__("FUN_081e6eb0");
int obex_trSetBusy() __asm__("FUN_081e6ec4");
int obex_trClearBusy() __asm__("FUN_081e6edc");

int (*const obex_regDesc[7])() __asm__("d_08386cf0") = {
    obex_trFlush, obex_trMtu, obex_trSend, obex_trInfo, obex_trClose, obex_trSetBusy, obex_trClearBusy
};
