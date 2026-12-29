/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN25CSPHProfileManagerRequestC1Ev=0x091a1798 */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CSPHProfileManagerRequest {
public:
    CSPHProfileManagerRequest();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    CBthsIntList m_12;
};

CSPHProfileManagerRequest::CSPHProfileManagerRequest()
{
}
