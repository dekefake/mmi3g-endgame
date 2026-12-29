/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGSceneryImageManager=0x09a17ef8 _ZN14CGGRTileIdListD1Ev=0x08d132a8 _ZN24CSceneryImageManagerDataD1Ev=0x093681f8 _ZN25CSceneryImageManagerData2D1Ev=0x09367ba4 _ZN25CSceneryImageManagerData3D1Ev=0x09367f28 _ZN8CHBMutexD1Ev=0x08081b8c _ZN21CGSceneryImageManagerD1Ev=0x0936a1c4 _ZN21CGSceneryImageManagerD0Ev=0x0936a150 _ZdlPv=0x0807e414 */

#pragma interface

class CGGRTileIdList {
public:
    ~CGGRTileIdList();

    int m_0;
};

class CSceneryImageManagerData {
public:
    ~CSceneryImageManagerData();

    int m_0;
};

class CSceneryImageManagerData2 {
public:
    ~CSceneryImageManagerData2();

    int m_0;
};

class CSceneryImageManagerData3 {
public:
    ~CSceneryImageManagerData3();

    int m_0;
};

class CHBMutex {
public:
    ~CHBMutex();

    int m_0;
};

class CGSceneryImageManager {
public:
    virtual ~CGSceneryImageManager();
    void releaseAll() __asm__("FUN_0936a01c");

private:
    CHBMutex m_4;
    int m_8;
    CSceneryImageManagerData3 m_12;
    int m_16[15];
    CSceneryImageManagerData2 m_76;
    int m_80[17];
    CSceneryImageManagerData m_148;
    int m_152[9];
    CGGRTileIdList m_188;
};

CGSceneryImageManager::~CGSceneryImageManager()
{
    releaseAll();
}
