/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN20CSGMmeRipPayloadDataD1Ev=0x0845d104 */
#include "CHBString.h"

class CSGMmeRipPayloadData {
public:
    ~CSGMmeRipPayloadData();

private:
    CHBString m_0;
    CHBString m_4;
};

CSGMmeRipPayloadData::~CSGMmeRipPayloadData()
{
}
