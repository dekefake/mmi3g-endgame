/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN28CHBDmsAdministrationResponseD1Ev=0x0832f6bc */
#include "CHBString.h"

class CHBDmsAdministrationResponse {
public:
    ~CHBDmsAdministrationResponse();

private:
    int m_0[2];
    CHBString m_8;
    int m_12[2];
    CHBString m_20;
};

CHBDmsAdministrationResponse::~CHBDmsAdministrationResponse()
{
}
