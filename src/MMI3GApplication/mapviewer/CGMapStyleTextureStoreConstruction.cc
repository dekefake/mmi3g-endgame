/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGMapStyleTextureC1Ev=0x092693bc _ZN22CGMapStyleTextureStoreC1EP17CGMapPointContext=0x09268bc4 */

class CGMapPointContext;

class CGMapStyleTexture {
public:
    CGMapStyleTexture();

    int m_0;
};

class CGMapStyleTextureStore {
public:
    CGMapStyleTextureStore(CGMapPointContext *mapPointContext);

private:
    CGMapPointContext *m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CGMapStyleTexture m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
};

CGMapStyleTextureStore::CGMapStyleTextureStore(CGMapPointContext *mapPointContext)
    : m_0(mapPointContext), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0), m_40(0), m_44(0), m_48(0)
{
}
