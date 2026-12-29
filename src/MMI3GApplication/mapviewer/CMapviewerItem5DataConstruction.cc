/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CMapviewerItem5DataC1Ev=0x080825f0 */
#include "CHBString.h"

class CMapviewerItem5Data {
public:
    CMapviewerItem5Data();

private:
    CHBString m_0;
    int m_4;
};

CMapviewerItem5Data::CMapviewerItem5Data()
{
    m_4 = 0;
}
