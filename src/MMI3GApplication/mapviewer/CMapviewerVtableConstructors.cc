/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMapJVWindowSettings=0x093e0c3c _ZN21CGMapJVWindowSettingsC1Eiii=0x080bbc88 _ZN21CGMapJVWindowSettingsC2Eiii=0x080bbcc4 _ZTV13CGMap2DCamera=0x093ebdac _ZN13CGMap2DCameraC1Eiii=0x08123ac4 _ZTV15CGRImageOGLBase=0x09830070 _ZN15CGRImageOGLBaseC1Eiiii=0x08d0f154 _ZTV19CGMapStyleTopTarget=0x099fc970 _ZN15CGMapStylePointC2Ev=0x0927cc94 _ZN19CGMapStyleTopTargetC1Eiii=0x09275624 _ZTV19CGMapStyleTMCStreet=0x099fca6c _ZN19CGMapStyleTMCStreetC1Eiiiiii=0x09275d20 _ZTV16CGSceneryTileVbo=0x09a183c0 _ZN13CGSceneryTileC2Eiii=0x0936d444 _ZN16CGSceneryTileVboC1Eiii=0x0936a5b4 */
#pragma interface

void initMemberAlpha(int, int, int, int) __asm__("FUN_08073e7c");
void constructCGMapCameraState(int, int, int, int) __asm__("FUN_08d67dec");
void constructCGMapPickedObjects(int) __asm__("FUN_08d67d90");
void initMemberBeta(int) __asm__("FUN_08d672ac");
void constructCGMapAnchor(int) __asm__("FUN_08d672e4");
void constructCScaleList(int) __asm__("FUN_081231d0");
void constructCGMapStyleTexture(int, int) __asm__("FUN_092afae4");
void initMemberGamma(int) __asm__("FUN_0936a3d8");

class CGMapJVWindowSettings {
public:
    CGMapJVWindowSettings(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    signed char m_12;
    char m_pad0[51];
    int m_64;
    int m_68;
    int m_72;
};

class CGMap2DCamera {
public:
    CGMap2DCamera(int b, int c, int d);
    virtual void vf0();

protected:
    int m_4;
    int m_pad0[40];
    int m_168;
    int m_pad1[101];
    int m_576;
    int m_580;
    int m_pad2[4];
    int m_600;
    int m_pad3[4];
    int m_620;
};

class CGRImageOGLBase {
public:
    CGRImageOGLBase(int b, int c, int d, int s0);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CGMapStylePoint {
public:
    CGMapStylePoint();
    virtual void vf0();
};

class CGMapStyleTopTarget : public CGMapStylePoint {
public:
    CGMapStyleTopTarget(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[2];
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    short m_28;
    char m_pad1[2];
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_pad2[2];
    short m_56;
};

class CGMapStyleTMCStreet {
public:
    CGMapStyleTMCStreet(int b, int c, int d, int s0, int s1, int s2);
    virtual void vf0();

protected:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CGSceneryTile {
public:
    CGSceneryTile(int, int, int);
    virtual void vf0();
};

class CGSceneryTileVbo : public CGSceneryTile {
public:
    CGSceneryTileVbo(int b, int c, int d);
    virtual void vf0();

protected:
    int m_pad0[144];
    int m_580;
    int m_pad1[5];
    int m_604;
};

CGMapJVWindowSettings::CGMapJVWindowSettings(int b, int c, int d)
{
    m_4 = 0;
    m_64 = 0;
    m_68 = 0;
    m_8 = 0;
    initMemberAlpha((int)&m_72, b, c, d);
    m_12 = 0;
}

CGMap2DCamera::CGMap2DCamera(int b, int c, int d)
{
    constructCGMapCameraState((int)&m_4, b, c, d);
    constructCGMapPickedObjects((int)&m_168);
    initMemberBeta((int)&m_576);
    constructCGMapAnchor((int)&m_580);
    constructCScaleList((int)&m_600);
    m_620 = b;
}

CGRImageOGLBase::CGRImageOGLBase(int b, int c, int d, int s0)
{
    m_4 = b;
    m_8 = c;
    m_16 = s0;
    m_12 = d;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}

CGMapStyleTopTarget::CGMapStyleTopTarget(int b, int c, int d)
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = c;
    m_28 = d;
    m_32 = -1;
    m_36 = 3;
    m_40 = 3;
    constructCGMapStyleTexture((int)&m_44, 0);
    m_56 = 0;
}

CGMapStyleTMCStreet::CGMapStyleTMCStreet(int b, int c, int d, int s0, int s1, int s2)
{
    m_4 = b;
    m_8 = c;
    m_16 = s0;
    m_12 = d;
    m_20 = s1;
    m_24 = s2;
}

CGSceneryTileVbo::CGSceneryTileVbo(int b, int c, int d) : CGSceneryTile(b, c, d)
{
    initMemberGamma((int)&m_580);
    m_604 = 0;
}
