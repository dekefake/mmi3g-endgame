/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CRequestC1Ei=0x088c7dac _ZN13CRequestQueueC1Ev=0x088c7e30 _ZN13SDiaghmiItem1C1Ev=0x088c8d04 _ZN13CMethodQueuesC1Ev=0x088c8f30 */

class CMethodQueues {
public:
    CMethodQueues();
    void init(int value7) __asm__("FUN_088c8f00");
};

class CRequest {
public:
    CRequest(int value);

    int m_0;
    int m_4;
};

class CRequestQueue {
public:
    CRequestQueue();

    int m_0;
    int m_4;
    int m_8;
};

class SDiaghmiItem1 {
public:
    SDiaghmiItem1();

    int m_0;
    CRequestQueue m_4;
};

CRequest::CRequest(int value)
{
    m_0 = value;
    m_4 = 0;
}

CRequestQueue::CRequestQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

SDiaghmiItem1::SDiaghmiItem1()
    : m_0(0)
{
}

CMethodQueues::CMethodQueues()
{
    init(0);
}
