/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CMediaLauncherInfoD1Ev=0x089c3cb8 */
#include "CHBString.h"

class CMediaLauncherInfo {
public:
    ~CMediaLauncherInfo();

private:
    int m_0[7];
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
};

CMediaLauncherInfo::~CMediaLauncherInfo()
{
}
