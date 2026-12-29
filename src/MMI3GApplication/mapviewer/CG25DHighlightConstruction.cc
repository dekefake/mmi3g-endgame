/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGMapVisibleAreaC1Ev=0x093c76f4 _ZN14CG25DHighlightC1Ei=0x0932677c _ZTV14CGNamingCamera=0x09a0ea84 _ZN14CGNamingCameraD2Ev=0x093267f8 */

#pragma interface

class CGMapVisibleArea {
public:
    CGMapVisibleArea();

    int m_0;
};

class CG25DHighlight {
public:
    CG25DHighlight(int value);

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    CGMapVisibleArea m_32;
};

class CGNamingCamera {
public:
    virtual ~CGNamingCamera();
};

CG25DHighlight::CG25DHighlight(int value)
    : m_0(0), m_4(0), m_8(0), m_12(value), m_16(0), m_20(0), m_24(0), m_28(0)
{
}

CGNamingCamera::~CGNamingCamera()
{
}
