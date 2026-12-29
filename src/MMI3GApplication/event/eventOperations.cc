/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CIOControllerWorkerThreadC1Ev=0x088d5628 _ZN25CIOControllerWorkerThreadD1Ev=0x088d5678 */
#pragma interface

class CAddressbookHolder;
class CHBMOSTAddress;
class CHBThread;
class CIOControllerWorkerThread;
struct EventObject2;
struct EventObject3;
class EventObject4;
class EventObject5;

class CAddressbookHolder {
public:
    void reset() __asm__("FUN_0887a724");

    EventObject5 *m_0;
};

class CHBMOSTAddress {
public:
    int indexOf(short *) __asm__("FUN_080642d0");

    int m_0;
};

class CHBThread {
public:
    void run(CIOControllerWorkerThread *) __asm__("FUN_08083618");
};

class CIOControllerWorkerThread {
public:
    CIOControllerWorkerThread();
    ~CIOControllerWorkerThread();

    int m_pad0[14];
};

struct EventObject2 {
    int m_pad0[4];
    EventObject4 *m_16;
    int m_pad20[57];
    CHBMOSTAddress m_248;
};

struct EventObject3 {
    int m_pad0[5];
    int m_20;
    char m_pad24[2];
    short m_26;
};

class EventObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(EventObject3 *);
};

class EventObject5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

void eventObjectUpdate(EventObject2 *object, EventObject3 *data) __asm__("FUN_08546a84");
void runIOControllerWorker(int value, CHBThread *data) __asm__("FUN_088d4cd4");

void eventObjectUpdate(EventObject2 *object, EventObject3 *data)
{
    short value;

    switch (data->m_20) {
    case 12:
        object->m_16->vf08();
        break;
    case 13:
        object->m_16->vf0c();
        break;
    default:
        value = data->m_26;
        if (object->m_248.indexOf(&value) != -1)
            object->m_16->vf10(data);
        break;
    }
}

void CAddressbookHolder::reset()
{
    EventObject5 *item;

    item = m_0;
    if (item) {
        item->vf10();
        m_0 = 0;
    }
}

void runIOControllerWorker(int value, CHBThread *data)
{
    CIOControllerWorkerThread thread;
    data->run(&thread);
}
