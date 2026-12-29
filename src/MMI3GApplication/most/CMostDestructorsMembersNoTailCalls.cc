/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN13CRPMEventListD2Ev=0x0904a9a0 _ZN14CRPMEventQueueD1Ev=0x0904cf98 _ZN17CRPMEventListBaseD2Ev=0x0805f374 */
#pragma interface

class CRPMEvent;
class CRPMEventList;
class CRPMEventListBase;
class CRPMEventQueue;

class CRPMEvent {
public:
    virtual ~CRPMEvent();
};

class CRPMEventQueue {
public:
    ~CRPMEventQueue();

    int m_0;
};

class CRPMEventListBase {
public:
    ~CRPMEventListBase();

    int m_0[5];
};

class CRPMEventList : public CRPMEventListBase {
public:
    ~CRPMEventList();

    CRPMEventQueue m_20;
    CRPMEvent *m_24;
};

CRPMEventList::~CRPMEventList()
{
    delete m_24;
}
