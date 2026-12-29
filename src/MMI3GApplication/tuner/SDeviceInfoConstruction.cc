/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11SDeviceInfoC1Ev=0x09194564 */

class SDeviceInfo {
public:
    SDeviceInfo();

private:
    short m_0;
    signed char m_2;
    signed char m_3;
};

SDeviceInfo::SDeviceInfo()
    : m_0(0), m_2(0), m_3(0)
{
}
