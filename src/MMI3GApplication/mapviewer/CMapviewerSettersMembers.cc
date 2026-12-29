/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CG25DRenderer;
class CG25DRendererRange;
class CSceneryLoadedImagesData;
class CSceneryLoadedImagesDataRange;

class CG25DRendererRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
    }

    int m_0;
    int m_4;
};

class CG25DRenderer {
public:
    void clear() __asm__("FUN_0930c43c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CG25DRendererRange m_16;
    CG25DRendererRange m_24;
    int m_32[2];
    CG25DRendererRange m_40;
};

class CSceneryLoadedImagesDataRange {
public:
    void clear()
    {
        m_0 = 0;
        m_4 = 0;
        m_8 = 0;
        m_16 = 0;
        m_20 = 0;
        m_28 = 0;
        m_32 = 0;
    }

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CSceneryLoadedImagesData {
public:
    void clear() __asm__("FUN_09367af8");

    int m_0;
    int m_4;
    int m_8;
    CSceneryLoadedImagesDataRange m_12;
};

void CG25DRenderer::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_16.clear();
    m_24.clear();
    m_40.clear();
}

void CSceneryLoadedImagesData::clear()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12.clear();
}
