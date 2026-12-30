/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CPendingAttributeRequestD0Ev=0x088c7ab0 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV24CPendingAttributeRequest=0x0969f284 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBObject.h"

class CObject {
public:
    virtual ~CObject();
};

class CPendingAttributeRequest : public CHBObject {
public:
    virtual ~CPendingAttributeRequest();

private:
    CObject *m_20;
    CObject *m_24;
};

CPendingAttributeRequest::~CPendingAttributeRequest()
{
    delete m_20;
    delete m_24;
}
