/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CIODeviceC1Ev=0x0807ff34 */

class CIODevice {
public:
    CIODevice();

private:
    int m_0;
    int m_4;
    int m_8;
};

CIODevice::CIODevice()
{
    m_0 = 0;
    m_4 = -1;
    m_8 = -1;
}
