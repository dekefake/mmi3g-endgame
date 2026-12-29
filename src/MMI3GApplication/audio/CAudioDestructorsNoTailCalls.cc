/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CHBProxyBaseD2Ev=0x080724fc _ZN15CHBClientMemberD1Ev=0x080934f8 _ZN17CInterfaceVersionD1Ev=0x08084da2 _ZN21CSpeechRequestObject4D1Ev=0x082bb620 _ZN21CSpeechRequestObject5D2Ev=0x082bb5bc _ZN27CSpeechRequestObject4MemberD1Ev=0x082bb924 _ZN32CRequestActionHandlerBaseObject5D1Ev=0x083653e0 _ZN9CHBClientD2Ev=0x080935d0 _ZN9CHBObjectD2Ev=0x080753b4 _ZTV21CSpeechRequestObject4=0x094668a0 _ZTV32CRequestActionHandlerBaseObject5=0x09494678 _ZTV9CHBClient=0x093d78b4 _ZdlPv=0x0807e414 */
#pragma interface

class CHBClient;
class CHBClientMember;
class CHBObject;
class CHBProxyBase;
class CHBProxyMux;
class CHBThreadAddress;
class CInterfaceVersion;
class CRequestActionHandlerBaseObject5;
class CRequestActionHandlerBaseObject5Item;
class CSpeechRequestObject4;
class CSpeechRequestObject4Item;
class CSpeechRequestObject4Member;
class CSpeechRequestObject5;

class CHBProxyBase {
public:
    virtual ~CHBProxyBase();
};

class CHBThreadAddress {
public:
};

class CHBClientMember {
public:
    ~CHBClientMember();
};

class CInterfaceVersion {
public:
    ~CInterfaceVersion();
};

class CHBClient : public CHBProxyBase {
public:
    virtual ~CHBClient();
    void requestVersion(int id, unsigned sequence) __asm__("FUN_08093364");

    int m_4[6];
    CHBThreadAddress m_28;
    int m_32;
    CInterfaceVersion m_36;
    int m_40[2];
    CHBClientMember m_48;
};

class CHBProxyMux {
public:
    static int priority(const CHBThreadAddress &address) __asm__("FUN_080712ac");
};

class CSpeechRequestObject5 {
public:
    virtual ~CSpeechRequestObject5();
};

class CSpeechRequestObject4Member {
public:
    ~CSpeechRequestObject4Member();
};

class CSpeechRequestObject4 : public CSpeechRequestObject5 {
public:
    virtual ~CSpeechRequestObject4();

    CSpeechRequestObject4Item *m_4;
    CSpeechRequestObject4Member m_8;
};

class CSpeechRequestObject4Item {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c(CSpeechRequestObject4 *);
};

class CHBObject {
public:
    virtual ~CHBObject();
};

class CRequestActionHandlerBaseObject5 : public CHBObject {
public:
    virtual ~CRequestActionHandlerBaseObject5();

    int m_4[4];
    CRequestActionHandlerBaseObject5Item *m_20;
};

class CRequestActionHandlerBaseObject5Item {
public:
    virtual ~CRequestActionHandlerBaseObject5Item();
};

CHBClient::~CHBClient()
{
    if (CHBProxyMux::priority(m_28))
        requestVersion(1, 1);
}

CSpeechRequestObject4::~CSpeechRequestObject4()
{
    m_4->vf0c(this);
}

CRequestActionHandlerBaseObject5::~CRequestActionHandlerBaseObject5()
{
    delete m_20;
}
