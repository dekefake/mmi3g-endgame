/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN15CDiagConfigBaseD2Ev=0x08fd90d4 _ZN16CRBDiagNextLayerD1Ev=0x093b0484 _ZN19CRBDiagAsyncSectionD2Ev=0x093ac884 _ZdlPv=0x0807e414 _ZTV16CRBDiagNextLayer=0x09a25b6c */
#pragma interface

class CDiagConfigBase;
class CRBDiagAsyncSection;
class CRBDiagBlock;
class CRBDiagNextLayer;

class CDiagConfigBase {
public:
    virtual ~CDiagConfigBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
};

class CRBDiagAsyncSection {
public:
    virtual void vf00();
    ~CRBDiagAsyncSection();
};

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();

    int m_pad4[9];
};

class CRBDiagNextLayer : public CRBDiagBlock, public CDiagConfigBase, public CRBDiagAsyncSection {
public:
    virtual ~CRBDiagNextLayer();
};

CRBDiagNextLayer::~CRBDiagNextLayer()
{
}
