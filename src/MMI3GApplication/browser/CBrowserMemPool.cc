/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN8CHBMutexD1Ev=0x08081b8c _ZN15CBrowserMemPoolC1Ev=0x083a7884 _ZN15CBrowserMemPoolD1Ev=0x083a78c8 _ZN16CBrowserObserverC1Ev=0x083a7b88 _ZN16CBrowserObserverD1Ev=0x083a7bbc _ZN17CBrowserBlockListC1Ev=0x083a7848 _ZN17CBrowserBlockListD1Ev=0x083a786c _ZN17CBrowserQueueListC1Ev=0x083a7b4c _ZN17CBrowserQueueListD1Ev=0x083a7b70 _ZN20CBrowserObserverListC1Ev=0x083acbcc _ZN20CBrowserObserverListD1Ev=0x083acc08 */
class CHBMutex {
public:
    ~CHBMutex();

private:
    int m_0[2];
};

class CBrowserQueueList {
public:
    CBrowserQueueList();
    ~CBrowserQueueList();

private:
    CHBMutex m_mutex;
    int m_data[3];
};

class CBrowserBlockList {
public:
    CBrowserBlockList();
    ~CBrowserBlockList();

private:
    CHBMutex m_mutex;
    int m_data[2];
};

class CBrowserObserverList {
public:
    CBrowserObserverList();
    ~CBrowserObserverList();

private:
    int m_data[4];
};

class CBrowserMemPool {
public:
    CBrowserMemPool();
    ~CBrowserMemPool();

private:
    CBrowserQueueList m_free;
    CBrowserQueueList m_used;
    CBrowserBlockList m_small;
    CBrowserBlockList m_medium;
    CBrowserBlockList m_large;
    CBrowserBlockList m_huge;
};

class CBrowserObserver {
public:
    CBrowserObserver();
    ~CBrowserObserver();

private:
    CBrowserObserverList m_page;
    CBrowserObserverList m_link;
    CBrowserObserverList m_image;
    CBrowserObserverList m_state;
};

CBrowserBlockList::~CBrowserBlockList()
{
}

CBrowserQueueList::~CBrowserQueueList()
{
}

CBrowserMemPool::CBrowserMemPool()
{
}

CBrowserMemPool::~CBrowserMemPool()
{
}

CBrowserObserver::CBrowserObserver()
{
}

CBrowserObserver::~CBrowserObserver()
{
}
