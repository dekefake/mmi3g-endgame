/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPUSBSDCProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_089bdb9c");
};

class CUsbWrap : public CSPUSBSDCProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_089bdc38");
};

int CUsbWrap::call(int unused, int c, int d)
{
    return CSPUSBSDCProxy::releaseProxy(0, c, d);
}
