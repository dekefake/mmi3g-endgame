/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSwdlFlashDeviceD1Ev=0x086edb7c */

class CSwdlFlashDevice {
public:
    ~CSwdlFlashDevice();
    void release() __asm__("FUN_086edb66");
};

CSwdlFlashDevice::~CSwdlFlashDevice()
{
    release();
}
