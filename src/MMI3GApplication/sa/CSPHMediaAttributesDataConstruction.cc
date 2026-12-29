/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN23CSPHMediaAttributesDataD1Ev=0x09186e94 */
#include "CHBString.h"

class CSPHMediaAttributesData {
public:
    ~CSPHMediaAttributesData();

private:
    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
    int m_20[4];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
};

CSPHMediaAttributesData::~CSPHMediaAttributesData()
{
}
