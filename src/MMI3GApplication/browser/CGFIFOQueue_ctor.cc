/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV11CGFIFOQueue=0x09934a64 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN14SBrowserRecordC1Ev=0x08f77094 _ZN11CGFIFOQueueC1Ev=0x08f770ac _Znwj=0x0807e738 */
#pragma interface

void *operator new(unsigned) throw();

class CHBMutexPair
{
public:
    CHBMutexPair(int first, int second);
    int m_0[2];
};

class SBrowserRecord
{
public:
    SBrowserRecord();
    int m_0[3];
};

class CGFIFOQueue
{
public:
    CGFIFOQueue();
    virtual ~CGFIFOQueue();
    SBrowserRecord *m_records;
    CHBMutexPair *m_mutex;
    int m_12[4];
    int m_28;
    int m_32;
};

CGFIFOQueue::CGFIFOQueue() : m_records(0), m_mutex(0), m_28(0), m_32(0)
{
    m_mutex = new CHBMutexPair(1, 0);
    m_records = new SBrowserRecord;
}
