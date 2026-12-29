/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CSyncJobListBaseC2Ev=0x0842a460 _ZN12CSyncJobListC1ERKS_=0x09037284 _ZN11SMostItem53C1Ev=0x0903756c _ZN16CSyncSinkMapBaseD2Ev=0x090375a0 _ZN12CSyncSinkMapD1Ev=0x090375b8 */

class CSyncJobListBase {
public:
    CSyncJobListBase();

    int m_0;
};

class CSyncJobList : public CSyncJobListBase {
public:
    CSyncJobList(const CSyncJobList &other);
};

class CSyncSinkMapBase {
public:
    ~CSyncSinkMapBase();

    int m_0;
};

class CSyncSinkMap : public CSyncSinkMapBase {
public:
    ~CSyncSinkMap();
};

class SMostItem53 {
public:
    SMostItem53();

    int m_0;
    int m_4;
};

CSyncJobList::CSyncJobList(const CSyncJobList &other)
{
}

SMostItem53::SMostItem53()
{
    m_0 = 0;
    m_4 = 0;
}

CSyncSinkMap::~CSyncSinkMap()
{
}
