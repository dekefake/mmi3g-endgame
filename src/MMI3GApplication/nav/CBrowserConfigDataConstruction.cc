/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CSWReleaseMapBaseBaseD2Ev=0x0868a63c _ZN17CSWReleaseMapBaseD2Ev=0x0868a6a4 _ZN22CBrowserConfigDataBaseD2Ev=0x0868a73c _ZN18CBrowserConfigDataD1Ev=0x0868a754 _ZN13CSWReleaseMapC1Ev=0x0868ad74 */

class CBrowserConfigDataBase {
public:
    ~CBrowserConfigDataBase();

    int m_0;
};

class CBrowserConfigData : public CBrowserConfigDataBase {
public:
    ~CBrowserConfigData();
};

class CSWReleaseMap {
public:
    CSWReleaseMap();
    void init(int value7) __asm__("FUN_0868ad44");
};

class CSWReleaseMapBaseBase {
public:
    ~CSWReleaseMapBaseBase();

    int m_0;
};

class CSWReleaseMapBase : public CSWReleaseMapBaseBase {
public:
    ~CSWReleaseMapBase();
};

CSWReleaseMapBase::~CSWReleaseMapBase()
{
}

CBrowserConfigData::~CBrowserConfigData()
{
}

CSWReleaseMap::CSWReleaseMap()
{
    init(0);
}
