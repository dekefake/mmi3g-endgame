/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CtemicMostDeviceInfo=0x09727cbc _ZN20CtemicMostDeviceInfoC2Ev=0x089ed5b0 */

#pragma interface

class CtemicMostDeviceInfo {
public:
    CtemicMostDeviceInfo();
    virtual ~CtemicMostDeviceInfo();

private:
    int m_4;
};

CtemicMostDeviceInfo::CtemicMostDeviceInfo()
{
    m_4 = 0;
}
