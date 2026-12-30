/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CDiagHMIImplD1Ev=0x088c7a6c _ZN9CHBObjectD2Ev=0x080753b4 _ZTV12CDiagHMIImpl=0x0969f284 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBObject.h"

class CDiagHMIImpl;
class CDiagHMIImplItem;
class CDiagHMIImplItem2;

class CDiagHMIImpl : public CHBObject {
public:
    virtual ~CDiagHMIImpl();

    CDiagHMIImplItem *m_20;
    CDiagHMIImplItem2 *m_24;
};

class CDiagHMIImplItem {
public:
    virtual ~CDiagHMIImplItem();
};

class CDiagHMIImplItem2 {
public:
    virtual ~CDiagHMIImplItem2();
};

CDiagHMIImpl::~CDiagHMIImpl()
{
    delete m_20;
    delete m_24;
}
