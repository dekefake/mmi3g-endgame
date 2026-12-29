/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN12CSmsListItemD1Ev=0x08968c14 */
#include "CHBString.h"

class CSmsListItem {
public:
    ~CSmsListItem();

private:
    int m_0[3];
    CHBString m_12;
    CHBString m_16;
};

CSmsListItem::~CSmsListItem()
{
}
