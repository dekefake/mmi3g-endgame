/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10attachBthsPKc=0x09140684 _Z17connectMicrophonePKc=0x08fb5e9c _ZN15CMicrophoneCtrlC1EP24CAudioManagementPresCtrl=0x087f1a04 _ZN17CMicrophoneClientC2Ev=0x08fb6540 _ZN19CMicrophoneRequestsC1Ei=0x087f19d4 _ZN23CSPHBthsHmiCtrlListenerC2Ev=0x09140dfc _ZTV15CMicrophoneCtrl=0x09637010 */
#pragma interface

class CAudioManagementPresCtrl;
class CMicrophoneProxy;
class CBthsProxy;

class CSPHBthsHmiCtrlListener {
public:
    CSPHBthsHmiCtrlListener();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();

private:
    int m_4[3];
};

class CMicrophoneClient {
public:
    CMicrophoneClient();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();

private:
    int m_4[3];
};

class CMicrophoneRequests {
public:
    CMicrophoneRequests(int capacity);

private:
    int m_0[4];
};

CMicrophoneProxy *connectMicrophone(const char *name);
CBthsProxy *attachBths(const char *name);

extern const char microphoneDevCtrlName[] __asm__("s_096379ec");
extern const char bths1Name[] __asm__("s_09637a00");
extern const char bths2Name[] __asm__("s_09637a08");

class CMicrophoneCtrl : public CSPHBthsHmiCtrlListener, public CMicrophoneClient {
public:
    CMicrophoneCtrl(CAudioManagementPresCtrl *presCtrl);

private:
    CMicrophoneProxy *m_microphone;
    CBthsProxy *m_bths1;
    CBthsProxy *m_bths2;
    CAudioManagementPresCtrl *m_presCtrl;
    int m_48;
    int m_52;
    CMicrophoneRequests m_56;
    CMicrophoneRequests m_72;
    int m_88;
    int m_92;
};

CMicrophoneCtrl::CMicrophoneCtrl(CAudioManagementPresCtrl *presCtrl)
    : m_microphone(connectMicrophone(microphoneDevCtrlName)), m_bths1(attachBths(bths1Name)),
      m_bths2(attachBths(bths2Name)), m_presCtrl(presCtrl), m_48(0), m_52(0), m_56(5), m_72(5), m_88(0), m_92(0)
{
}
