/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CASWDLAutoRunC1Ev=0x08655338 _ZTV13CASWDLAutoRun=0x095b25f4 _ZN27CSPHSwdlSelectionClientBaseC2EPv=0x087282a0 _ZN28CSPHSwdlDeviceInfoClientBaseC2EPv=0x0871ef48 */
#include "CHBList.h"
#include "CSPHSwdlSelectionClientBase.h"
#include "CSPHSwdlDeviceInfoClientBase.h"

extern char s_selection[] __asm__("s_095b27f4");
extern char s_deviceInfo[] __asm__("s_095b2810");

class CASWDLAutoRun : public CSPHSwdlSelectionClientBase, public CSPHSwdlDeviceInfoClientBase {
public:
    CASWDLAutoRun();
    virtual ~CASWDLAutoRun();
    virtual void onDevicesFailed(int device, const int &error) __asm__("FUN_086556f0");
    virtual void onDevices(const CHBList<int> &devices) __asm__("FUN_08655a28");

private:
    int m_56;
};

CASWDLAutoRun::CASWDLAutoRun()
    : CSPHSwdlSelectionClientBase(s_selection), CSPHSwdlDeviceInfoClientBase(s_deviceInfo), m_56(0)
{
}
