/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN27CHBDmsAdministrationRequestD1Ev=0x0832fba4 */
#include "CHBString.h"

class CHBDmsAdministrationRequest {
public:
    ~CHBDmsAdministrationRequest();

private:
    CHBString m_0;
    int m_4[4];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    int m_32;
    CHBString m_36;
};

CHBDmsAdministrationRequest::~CHBDmsAdministrationRequest()
{
}
