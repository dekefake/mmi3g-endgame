/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN15CMapSymbolCacheD0Ev=0x09267d14 _ZN20CGLandmarkIconsStoreD0Ev=0x092a5ce8 _ZN20CGLandmarkIconsStoreD1Ev=0x092a5df0 _ZN27CGLandmarkIconsStoreMemberAD1Ev=0x092a48bc _ZN27CGLandmarkIconsStoreMemberBD1Ev=0x092a34e0 _ZN28CMapSymbolCacheSecondaryBaseD2Ev=0x09267ce8 _ZN31CGLandmarkIconsStorePrimaryBaseD2Ev=0x08d12930 _ZN31CGLandmarkIconsStoreQuinaryBaseD2Ev=0x092a355c _ZN32CGLandmarkIconsStoreTertiaryBaseD2Ev=0x092a351c _ZN33CGLandmarkIconsStoreSecondaryBaseD2Ev=0x0926b700 _ZN34CGLandmarkIconsStoreQuaternaryBaseD2Ev=0x092a353c _ZN8CHBMutexD1Ev=0x08081b8c _ZTV15CMapSymbolCache=0x099fa6c8 _ZTV20CGLandmarkIconsStore=0x09a01394 _ZdlPv=0x0807e414 */
#pragma interface
class CMapSymbolCachePrimaryBase {
public:
    virtual void slotA();
    virtual void slotB();
};

class CMapSymbolCacheSecondaryBase {
public:
    virtual ~CMapSymbolCacheSecondaryBase();
};

class CMapSymbolCache : public CMapSymbolCachePrimaryBase, public CMapSymbolCacheSecondaryBase {
public:
    virtual ~CMapSymbolCache();
};

CMapSymbolCache::~CMapSymbolCache()
{
}

class CGLandmarkIconsStorePrimaryBase {
public:
    virtual ~CGLandmarkIconsStorePrimaryBase();
    virtual void slotA();
    virtual void slotB();
    virtual void slotC();
    virtual void slotD();
    virtual void slotE();
    virtual void slotF();
    virtual void slotG();
    virtual void slotH();
    virtual void slotI();
};

class CGLandmarkIconsStoreSecondaryBase {
public:
    virtual ~CGLandmarkIconsStoreSecondaryBase();
    virtual void slotA();
    virtual void slotB();
    int m_pad[4];
};

class CGLandmarkIconsStoreTertiaryBase {
public:
    virtual ~CGLandmarkIconsStoreTertiaryBase();
    virtual void slotA();
    int m_pad[3];
};

class CGLandmarkIconsStoreQuaternaryBase {
public:
    virtual ~CGLandmarkIconsStoreQuaternaryBase();
    virtual void slotA();
    int m_pad[3];
};

class CGLandmarkIconsStoreQuinaryBase {
public:
    virtual ~CGLandmarkIconsStoreQuinaryBase();
};

class CGLandmarkIconsStoreMemberA {
public:
    ~CGLandmarkIconsStoreMemberA();
    int m_data;
};

class CGLandmarkIconsStoreMemberB {
public:
    ~CGLandmarkIconsStoreMemberB();
    int m_data;
};

class CTmcIdList {
public:
    ~CTmcIdList();
    int m_data;
};

class CHBMutex {
public:
    ~CHBMutex();
    int m_data;
};

class CGLandmarkIconsStore : public CGLandmarkIconsStorePrimaryBase, public CGLandmarkIconsStoreSecondaryBase, public CGLandmarkIconsStoreTertiaryBase, public CGLandmarkIconsStoreQuaternaryBase, public CGLandmarkIconsStoreQuinaryBase {
public:
    virtual ~CGLandmarkIconsStore();
    void cleanupA() __asm__("FUN_092a5c18");
private:
    int m_padA[3];
    CGLandmarkIconsStoreMemberA m_fieldA;
    int m_padB[12];
    CGLandmarkIconsStoreMemberB m_fieldB;
    int m_padC[8];
    CTmcIdList m_fieldC;
    int m_padD[3];
    CTmcIdList m_fieldD;
    int m_padE[3];
    CHBMutex m_fieldE;
};

CGLandmarkIconsStore::~CGLandmarkIconsStore()
{
    cleanupA();
}

class IGMapConfigurator {
public:
    void setOptionNine(int option) __asm__("FUN_092d46a6");

private:
    char m_pad0[1164];
    int m_optionNine;
};

void IGMapConfigurator::setOptionNine(int option)
{
    m_optionNine = option;
}
