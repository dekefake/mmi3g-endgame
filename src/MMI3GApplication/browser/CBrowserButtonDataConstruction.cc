/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN18CBrowserButtonDataD1Ev=0x083a3858 */
#include "CHBString.h"

class CBrowserButtonData {
public:
    ~CBrowserButtonData();

private:
    int m_0[3];
    CHBString m_12;
};

CBrowserButtonData::~CBrowserButtonData()
{
}
