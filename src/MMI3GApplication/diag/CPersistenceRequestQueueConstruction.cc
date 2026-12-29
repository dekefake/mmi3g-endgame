/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CPersistenceRequestQueueC1Ev=0x089541d2 _ZN24CPersistenceRequestQueueD1Ev=0x089541e8 _ZN25CMUSparePartNumberHandlerD1Ev=0x08954aa4 */

class CMUSparePartNumberHandler {
public:
    ~CMUSparePartNumberHandler();
};

class CPersistenceRequestQueue {
public:
    CPersistenceRequestQueue();
    ~CPersistenceRequestQueue();

    int m_0;
    int m_4;
    int m_8;
};

CPersistenceRequestQueue::CPersistenceRequestQueue()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CPersistenceRequestQueue::~CPersistenceRequestQueue()
{
}

CMUSparePartNumberHandler::~CMUSparePartNumberHandler()
{
}
