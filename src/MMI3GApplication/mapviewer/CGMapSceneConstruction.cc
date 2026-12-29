/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBMutexPairD1Ev=0x080847ec _ZN13CMapSceneDataD1Ev=0x09288f40 _ZN19CGMapNameCollectionD1Ev=0x09281ad8 _ZN25CGMapNamingTileCollectionD1Ev=0x092a2d28 _ZN10CGMapSceneD1Ev=0x092a04d0 */

class CGMapNameCollection {
public:
    ~CGMapNameCollection();

    int m_0;
};

class CGMapNamingTileCollection {
public:
    ~CGMapNamingTileCollection();

    int m_0;
};

class CHBMutexPair {
public:
    ~CHBMutexPair();

    int m_0;
};

class CMapSceneData {
public:
    ~CMapSceneData();

    int m_0;
};

class CGMapScene {
public:
    ~CGMapScene();

private:
    int m_0;
    CGMapNamingTileCollection m_4;
    int m_8[4650];
    CGMapNameCollection m_18608;
    int m_18612[3943];
    CMapSceneData m_34384;
    int m_34388[400];
    int m_35988;
    int m_35992[2];
    int m_36000;
    int m_36004[6];
    CHBMutexPair m_36028;
};

CGMapScene::~CGMapScene()
{
    m_35988 = 0;
    m_36000 = 0;
}
