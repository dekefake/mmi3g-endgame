/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CMostHandleD1Ev=0x08defd54 _ZN20CSNCNavMapAttribute2D1Ev=0x081db9b8 _ZN10CZoomImageD1Ev=0x081dc784 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CSNCNavMapAttribute2 {
public:
    ~CSNCNavMapAttribute2();

    int m_0;
};

class CZoomImage {
public:
    ~CZoomImage();

private:
    CMostPayload m_0;
    int m_4[5];
    CSNCNavMapAttribute2 m_24;
    int m_28[4];
    CMostHandle m_44;
    int m_48[6];
    CMostPayload m_72;
};

CZoomImage::~CZoomImage()
{
}
