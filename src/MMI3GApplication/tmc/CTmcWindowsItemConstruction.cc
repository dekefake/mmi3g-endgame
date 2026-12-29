/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CTmcWindowsItemC1Ev=0x080df200 */
#include "CHBString.h"

class CTmcWindowsItem {
public:
    CTmcWindowsItem();

private:
    CHBString m_0;
    int m_4;
    int m_8;
};

CTmcWindowsItem::CTmcWindowsItem()
{
    m_4 = -1;
    m_8 = 0;
}
