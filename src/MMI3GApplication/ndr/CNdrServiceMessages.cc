/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNdrMessageC1Ev=0x08f514c0 _ZN19CNdrServiceResponseC1ERK11CNdrMessage=0x085405c0 _ZN21CNdrServiceClientData10newRequestEi=0x085420f4 _ZN21CNdrServiceClientData11sendMessageERK11CNdrMessage=0x08542144 _ZN21CNdrServiceClientData4sendEP11CNdrRequest=0x08093164 */
#pragma interface

class CNdrMessage {
public:
    CNdrMessage();
    virtual ~CNdrMessage();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual int assign(const CNdrMessage &message);
};

struct CNdrRequest {
    int m_0[14];
    CNdrMessage m_message;
};

class CNdrServiceResponse {
public:
    CNdrServiceResponse(const CNdrMessage &message);

private:
    CNdrMessage m_message;
};

class CNdrServiceClientData {
public:
    int sendMessage(const CNdrMessage &message);

private:
    CNdrRequest *newRequest(int type);
    int send(CNdrRequest *request);
};

CNdrServiceResponse::CNdrServiceResponse(const CNdrMessage &message)
{
    CNdrMessage &copy = m_message;
    copy.assign(message);
}

int CNdrServiceClientData::sendMessage(const CNdrMessage &message)
{
    CNdrRequest *request = newRequest(0);
    CNdrMessage &copy = request->m_message;
    copy.assign(message);
    return send(request);
}
