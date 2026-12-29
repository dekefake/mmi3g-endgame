/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CG3DTexturePartsBaseBaseD2Ev=0x092ff1c8 _ZN20CG3DTexturePartsBaseD2Ev=0x092ff220 _ZN16CG3DTexturePartsC1Ev=0x093013fc */

class CG3DTextureParts {
public:
    CG3DTextureParts();
    void init(int value7) __asm__("FUN_093013d8");
};

class CG3DTexturePartsBaseBase {
public:
    ~CG3DTexturePartsBaseBase();

    int m_0;
};

class CG3DTexturePartsBase : public CG3DTexturePartsBaseBase {
public:
    ~CG3DTexturePartsBase();
};

CG3DTexturePartsBase::~CG3DTexturePartsBase()
{
}

CG3DTextureParts::CG3DTextureParts()
{
    init(0);
}
