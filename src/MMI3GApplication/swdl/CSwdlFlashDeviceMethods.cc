/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlFlashDevice {
public:
    void release() __asm__("FUN_086edb66");

private:
    int m_0;
    int m_4;
};

void CSwdlFlashDevice::release()
{
    m_0 = 0;
    m_4 = 0;
}
