/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CBrowserMemoryPtrD1Ev=0x0839e424 _ZN19CBrowserObserverPtrD1Ev=0x0839e324 _ZN3BDFD1Ev=0x0839e224 _ZN16CBrowserQueuePtrD2Ev=0x0839ef38 _ZN3BDBD1Ev=0x083a12b4 */

class CBrowserQueuePtr {
public:
    ~CBrowserQueuePtr();

    int m_0;
};

class CBrowserMemoryPtr {
public:
    ~CBrowserMemoryPtr();

    int m_0;
};

class CBrowserObserverPtr {
public:
    ~CBrowserObserverPtr();

    int m_0;
};

class BDF {
public:
    ~BDF();

    int m_0;
};

class BDB : public CBrowserQueuePtr {
public:
    ~BDB();

private:
    BDF m_4;
    int m_8[4];
    CBrowserObserverPtr m_24;
    CBrowserMemoryPtr m_28;
};

BDB::~BDB()
{
}
