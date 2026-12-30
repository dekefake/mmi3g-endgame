/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN11CHBMOSTDataC1Ev=0x08ddab7c _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN11CHBMOSTDataD1Ev=0x08ddab98 */

#include "CHBMemoryStream.h"

class CHBMOSTData {
public:
    CHBMOSTData();
    ~CHBMOSTData();

private:
    signed char m_0;
    char m_1[3];
    CHBMemoryStream m_4;
};

CHBMOSTData::CHBMOSTData()
    : m_0(0)
{
}

CHBMOSTData::~CHBMOSTData()
{
}
