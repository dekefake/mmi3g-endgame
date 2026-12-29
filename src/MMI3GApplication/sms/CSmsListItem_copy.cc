/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSmsListItemC1ERKS_=0x08968bf4 */
#include "CHBString.h"

class CSmsListItem {
public:
    CSmsListItem(const CSmsListItem &other);
    CSmsListItem &operator=(const CSmsListItem &other) __asm__("FUN_08968bac");

private:
    int m_0[3];
    CHBString m_12;
    CHBString m_16;
};

CSmsListItem::CSmsListItem(const CSmsListItem &other)
{
    *this = other;
}
