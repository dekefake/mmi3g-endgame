/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CHBEventClientD2Ev=0x08182f1c _ZN15CHBMOSTMsgQueueD1Ev=0x08de2f28 _ZN15CHBMOSTMsgTableD1Ev=0x08de062c _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN20CHBMOSTMsgDispatcherD1Ev=0x08ddafb0 _ZN21CHBMOSTDispatcherBaseD2Ev=0x08dd51e0 _ZTV20CHBMOSTMsgDispatcher=0x098549b4 */
#pragma interface

class CHBEventClient;
class CHBMOSTDispatcherBase;
class CHBMOSTMsgDispatcher;
class CHBMOSTMsgQueue;
class CHBMOSTMsgTable;
class CMostEventClient;

class CHBEventClient {
public:
    virtual ~CHBEventClient();

    int m_4[12];
};

class CHBMOSTDispatcherBase {
public:
    virtual ~CHBMOSTDispatcherBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();

    int m_4[3];
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();
    virtual void vf08();

    int m_4[3];
};

class CHBMOSTMsgQueue {
public:
    ~CHBMOSTMsgQueue();

    int m_0[14];
};

class CHBMOSTMsgTable {
public:
    ~CHBMOSTMsgTable();

    int m_0;
};

class CHBMOSTMsgDispatcher : public CHBMOSTDispatcherBase, public CMostEventClient, public CHBEventClient {
public:
    virtual ~CHBMOSTMsgDispatcher();

    CHBMOSTMsgQueue m_84;
    CHBMOSTMsgTable m_140;
};

CHBMOSTMsgDispatcher::~CHBMOSTMsgDispatcher()
{
}
