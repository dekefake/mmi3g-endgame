/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CSyncStateListD1Ev=0x083e4554 _ZN13CSGMmePayloadD1Ev=0x08466b34 */
#include "CHBString.h"

class CSyncStateList {
public:
    ~CSyncStateList();

    int m_0;
};

class CSGMmePayload {
public:
    ~CSGMmePayload();

private:
    int m_0;
    CSyncStateList m_4;
    int m_8[9];
    CHBString m_44;
};

CSGMmePayload::~CSGMmePayload()
{
}
