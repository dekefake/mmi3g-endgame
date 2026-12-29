/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHddMgrIntClient=0x09551d80 _ZN20CHddMgrIntClientBaseC2Ev=0x08fb96f0 _ZN16CHddMgrIntClientC1EP14CHddMgrIntStubRKi=0x085335f8 _ZN20CConnectionLostEventC1ERKS_=0x08533864 */

#pragma interface

class CHddMgrIntStub;

class CConnectionLostEvent {
public:
    CConnectionLostEvent(const CConnectionLostEvent &other);

    int m_0;
};

class CHddMgrIntClientBase {
public:
    CHddMgrIntClientBase();
    virtual ~CHddMgrIntClientBase();

    int m_4[26];
};

class CHddMgrIntClient : public CHddMgrIntClientBase {
public:
    CHddMgrIntClient(CHddMgrIntStub *hddMgrIntStub, const int &value);
    virtual ~CHddMgrIntClient();

    CHddMgrIntStub *m_108;
    int m_112;
};

CHddMgrIntClient::CHddMgrIntClient(CHddMgrIntStub *hddMgrIntStub, const int &value)
{
    m_108 = hddMgrIntStub;
    m_112 = value;
}

CConnectionLostEvent::CConnectionLostEvent(const CConnectionLostEvent &other)
{
    m_0 = other.m_0;
}
