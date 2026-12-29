/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookPresCtrl {
public:
    void vfdc(int value1, int value2) __asm__("FUN_0887cbd8");
};

void stopClients(CAddressbookPresCtrl *self, int reason) __asm__("FUN_0887c980");

void CAddressbookPresCtrl::vfdc(int value1, int value2)
{
    stopClients(this, value2);
}
