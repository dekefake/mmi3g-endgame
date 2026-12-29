/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CDiagHMIImplD1Ev=0x088c7a6c _ZN9CHBObjectD2Ev=0x080753b4 _ZTV12CDiagHMIImpl=0x0969f284 _ZdlPv=0x0807e414 */
#pragma interface

class CDiagHMIImpl;
class CDiagHMIImplItem;
class CDiagHMIImplItem2;
class CHBObject;

class CHBObject {
public:
    virtual ~CHBObject();
};

class CDiagHMIImpl : public CHBObject {
public:
    virtual ~CDiagHMIImpl();

    int m_4[4];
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
