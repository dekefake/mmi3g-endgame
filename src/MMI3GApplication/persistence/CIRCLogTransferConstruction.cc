/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CIRCLogTransferC1Ev=0x088f78d4 */

#include "CHBMemoryStream.h"

class CIRCLogTransfer {
public:
    CIRCLogTransfer();

private:
    int m_0[5];
    CHBMemoryStream m_20;
};

CIRCLogTransfer::CIRCLogTransfer()
{
}
