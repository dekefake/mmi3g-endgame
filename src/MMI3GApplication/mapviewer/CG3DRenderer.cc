/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN11CGFaceOrderC1ERS_=0x092ad08c */
#include "CHBTrace.h"

class SG3DTile;

class CG3DTileList {
public:
    SG3DTile &at(int) __asm__("FUN_092f759c");
};

class CG3DRenderer {
public:
    void reset(SG3DTile &) __asm__("FUN_092f4dec");
    static int continueNaming() __asm__("FUN_092f4eb4");
    void resetTiles() __asm__("FUN_092f7798");
    void set572(int value) __asm__("FUN_0931b504");
    void set820(int value) __asm__("FUN_0931bb78");

    int m_pad[143];
    int m_572;
    int m_pad576[61];
    int m_820;
    int m_pad824[647];
    CG3DTileList m_cG3DTileList;
    int m_pad2[423];
    int m_value;
};

class CGTexturedFaceList {
public:
    int m_value;
};

class CGFaceOrder {
public:
    CGFaceOrder(CGFaceOrder &);

    int m_pad[2];
};

extern const CHBTraceInfo traceContinueNaming __asm__("d_09d89f74");

void sortFaces2(CGTexturedFaceList &, int, int, CGFaceOrder *) __asm__("FUN_092fb6e4");
void sortFaces(CGTexturedFaceList &texturedFaceList, CGFaceOrder &faceOrder) __asm__("FUN_092fb988");

int CG3DRenderer::continueNaming()
{
    CHBTrace trace(&traceContinueNaming);
    return 1;
}

void CG3DRenderer::resetTiles()
{
    int result = 187;
    if (m_value != 1)
        result = result - 11;
    for (int i = 0; i < result; i++)
        reset(m_cG3DTileList.at(i));
}

void sortFaces(CGTexturedFaceList &texturedFaceList, CGFaceOrder &faceOrder)
{
    int value = texturedFaceList.m_value;
    if (value > 1) {
        CGFaceOrder faceOrder2(faceOrder);
        sortFaces2(texturedFaceList, 0, value - 1, &faceOrder2);
    }
}

void CG3DRenderer::set572(int value)
{
    m_572 = value;
}

void CG3DRenderer::set820(int value)
{
    m_820 = value;
}
