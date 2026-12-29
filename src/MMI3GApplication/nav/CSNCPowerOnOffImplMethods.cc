/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSNCPowerOnOffImpl {
public:
    void sendOrder(int order) __asm__("FUN_081e8b8c");
    void requestIsUpdateIdleMode() __asm__("FUN_081e8c68");
    void requestPowerUp() __asm__("FUN_081e8c8c");
    void readRing() __asm__("FUN_081e8db0");
    void readRingSpeicher() __asm__("FUN_081e8eb0");
};

void CSNCPowerOnOffImpl::requestIsUpdateIdleMode()
{
    sendOrder(3037);
}

void CSNCPowerOnOffImpl::requestPowerUp()
{
    sendOrder(3029);
}

void CSNCPowerOnOffImpl::readRingSpeicher()
{
    readRing();
}
