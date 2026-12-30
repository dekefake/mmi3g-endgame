/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN21CGMapLayerManagerImplC2ERK12CMapInitInfoi=0x08d5c0e4 _ZTV24CGMapLayerManagerDerived=0x0955b6c0 _ZN24CGMapLayerManagerDerivedC1Ev=0x08557130 */
#pragma interface

void *operator new(unsigned size) throw();

struct CMapInitInfo {
    CMapInitInfo()
        : m_0(0), m_4(0)
    {
    }

    int m_0;
    int m_4;
};

class CGMapLayerManagerBase0 {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();

    char m_pad[104];
};

class CGMapLayerManagerBase108 {
public:
    virtual void vf00();
};

class CGMapLayerManagerImpl : public CGMapLayerManagerBase0, public CGMapLayerManagerBase108 {
public:
    CGMapLayerManagerImpl(const CMapInitInfo &info, int mode);
};

class CGMapLayerManagerDerived : public CGMapLayerManagerImpl {
public:
    CGMapLayerManagerDerived();

private:
    int m_reserved[19];
};

CGMapLayerManagerDerived::CGMapLayerManagerDerived()
    : CGMapLayerManagerImpl(CMapInitInfo(), 0)
{
}

CGMapLayerManagerBase108 *createCGMapLayerManagerDerived() __asm__("FUN_0804eed0");
CGMapLayerManagerBase108 *createCGMapLayerManagerDerived()
{
    return new CGMapLayerManagerDerived;
}
