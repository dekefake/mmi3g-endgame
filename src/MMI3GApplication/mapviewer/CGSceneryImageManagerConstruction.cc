/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CSceneryLoadedImagesDataD1Ev=0x09367b20 _ZN21CGSceneryLoadedImagesD1Ev=0x09367b6c _ZTV21CGSceneryImageManager=0x09a17ef8 _ZN8CHBMutexC1Ev=0x08081b74 _ZN24CSceneryImageManagerDataC1Ev=0x09367f80 _ZN25CSceneryImageManagerData2C1Ev=0x09367b84 _ZN25CSceneryImageManagerData3C1Ev=0x09368234 _ZN14CGGRTileIdListC1Ei=0x08d13284 _ZN21CGSceneryImageManagerC1Ei=0x0936824c */

#pragma interface

class CGGRTileIdList {
public:
    CGGRTileIdList(int value);

    int m_0;
};

class CHBMutex {
public:
    CHBMutex();

    int m_0;
};

class CSceneryImageManagerData {
public:
    CSceneryImageManagerData();

    int m_0;
};

class CSceneryImageManagerData2 {
public:
    CSceneryImageManagerData2();

    int m_0;
};

class CSceneryImageManagerData3 {
public:
    CSceneryImageManagerData3();

    int m_0;
};

class CGSceneryImageManager {
public:
    CGSceneryImageManager(int value);
    virtual ~CGSceneryImageManager();

    CHBMutex m_4;
    int m_8;
    CSceneryImageManagerData m_12;
    int m_16[15];
    CSceneryImageManagerData2 m_76;
    int m_80[17];
    CSceneryImageManagerData3 m_148;
    int m_152[9];
    CGGRTileIdList m_188;
    int m_192[7];
    int m_220;
};

class CSceneryLoadedImagesData {
public:
    ~CSceneryLoadedImagesData();

    int m_0;
};

class CGSceneryLoadedImages {
public:
    ~CGSceneryLoadedImages();

    int m_0[3];
    CSceneryLoadedImagesData m_12;
};

CGSceneryLoadedImages::~CGSceneryLoadedImages()
{
}

CGSceneryImageManager::CGSceneryImageManager(int value)
    : m_188(0)
{
    m_220 = value;
}
