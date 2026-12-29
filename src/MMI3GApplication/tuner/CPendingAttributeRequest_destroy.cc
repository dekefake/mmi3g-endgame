/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CPendingAttributeRequestD0Ev=0x088c7ab0 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV24CPendingAttributeRequest=0x0969f284 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBObject {
public:
    virtual ~CHBObject();

private:
    int m_4[4];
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
