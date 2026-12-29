/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGSceneryBoxC1Ev=0x093c6244 _ZN16CGSceneryBuffersC1Ev=0x0936afe0 _ZN21CGSceneryQueuedImagesC1Ev=0x09367e98 */

class CSceneryLoadedImagesData {
public:
    void clear() __asm__("FUN_09367af8");

    char m_data[4];
};

class CGSceneryQueuedImages {
public:
    CGSceneryQueuedImages();

    int m_0;
    CSceneryLoadedImagesData m_4;
};

class CGSceneryBox {
public:
    CGSceneryBox();

    char m_data[4];
};

class CGSceneryBuffers {
public:
    CGSceneryBuffers();

    int m_0;
    int m_4;
    int m_8;
    char m_unused12[12];
    CGSceneryBox m_24;
};

CGSceneryQueuedImages::CGSceneryQueuedImages()
    : m_0(0)
{
    m_4.clear();
}

CGSceneryBuffers::CGSceneryBuffers()
    : m_0(0), m_4(0), m_8(0)
{
}
