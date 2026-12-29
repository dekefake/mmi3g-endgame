/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGSurfaceTextureD1Ev=0x09348f48 */

class CGSurfaceTexture {
public:
    ~CGSurfaceTexture();

private:
    int m_0;
    int m_4;
    int m_8[3];
    int m_20;
    int m_24[7];
    int m_52;
};

CGSurfaceTexture::~CGSurfaceTexture()
{
    m_0 = 0;
    m_4 = 0;
    m_20 = 0;
    m_52 = -1;
}
