/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CSWDLDevCtrlSelectionMember1128 {
public:
    CHBString &invoke(const CHBString &other) __asm__("FUN_086a5514");

private:
    int m_pad[19];
    CHBString m_target;
};

CHBString &CSWDLDevCtrlSelectionMember1128::invoke(const CHBString &other)
{
    return m_target.operator=(other);
}
