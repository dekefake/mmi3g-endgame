/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SMethodQueue;
class TDiagPersistenceAgent;

class CMethodQueues {
public:
    SMethodQueue *doAt(int index) __asm__("FUN_088c8c80");
    SMethodQueue *at(int index) __asm__("FUN_088c8cb8");
};

class CSPHPersistenceClientBaseBroker {
public:
    void cancel(int id, TDiagPersistenceAgent *client) __asm__("FUN_08719604");
};

class TDiagPersistenceAgent {
public:
    void cancelReadInt() __asm__("FUN_088c854c");
    void cancelReadData() __asm__("FUN_088c8628");
    void cancelWriteInt() __asm__("FUN_088c8654");

    int m_0[7];
    CSPHPersistenceClientBaseBroker *m_28;
    int m_32;
    int m_36;
    int m_40;
};

void TDiagPersistenceAgent::cancelReadInt()
{
    m_28->cancel(-2147483647, this);
    m_32 = 0;
}

void TDiagPersistenceAgent::cancelReadData()
{
    m_28->cancel(-2147483645, this);
    m_40 = 0;
}

void TDiagPersistenceAgent::cancelWriteInt()
{
    m_28->cancel(-2147483648, this);
    m_36 = 0;
}

SMethodQueue *CMethodQueues::at(int index)
{
    return doAt(index);
}
