/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

void hci_monitorSetMode(int mode) __asm__("FUN_081e2554");

int hci_monitorMode __asm__("d_083b6ebc") = 0;

void hci_monitorSetMode(int mode)
{
    hci_monitorMode = mode;
}
