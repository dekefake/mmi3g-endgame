/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Znwj=0x0807e738 _ZN9CHBClientC2EiiiPKiPvS2_=0x080936c8 _ZN23CHBMOSTDiagnosticsProxyC1Eii=0x08dec99c _ZTV23CHBMOSTDiagnosticsProxy=0x09859310 _ZN24CHBUnacknowledgedMessageC1Ev=0x08deb600 _ZN20CHBUnansweredMessageC1Ev=0x08deb6d6 _ZN20CHBMostErrorCountersC1Ev=0x08deb7c6 */

void *operator new(unsigned size) throw();

const int *attributeInfo() __asm__("FUN_08dec944");

class CHBClient {
public:
    CHBClient(int a, int b, int service, const int *info, void *versions, void *requests);
    virtual ~CHBClient();

private:
    char m_4[96];
};

struct CHBUnacknowledgedMessage {
    CHBUnacknowledgedMessage();

    int m_0[8];
};

struct CHBUnansweredMessage {
    CHBUnansweredMessage();

    int m_0[3];
};

struct CHBMostErrorCounters {
    CHBMostErrorCounters();

    int m_0[6];
};

class CHBMOSTDiagnosticsProxy : public CHBClient {
public:
    CHBMOSTDiagnosticsProxy(int a, int b);
    virtual ~CHBMOSTDiagnosticsProxy();

private:
    int m_100[5];
    CHBUnacknowledgedMessage m_120;
    CHBUnansweredMessage m_152;
    int m_versions[10];
    int m_requests[1];
    CHBMostErrorCounters m_208;
};

CHBMOSTDiagnosticsProxy::CHBMOSTDiagnosticsProxy(int a, int b)
    : CHBClient(a, b, 16, attributeInfo(), m_versions, m_requests)
{
}

CHBMOSTDiagnosticsProxy *createCHBMOSTDiagnosticsProxy(int a, int b) __asm__("FUN_08deca24");

CHBMOSTDiagnosticsProxy *createCHBMOSTDiagnosticsProxy(int a, int b)
{
    return new CHBMOSTDiagnosticsProxy(a, b);
}
