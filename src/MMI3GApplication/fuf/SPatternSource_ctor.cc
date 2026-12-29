/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14SPatternSourceC1ERKP12CPatternItem=0x08e68580 _ZN19CPatternElementList6appendERKP12CPatternItem=0x08e684fc _ZN19CPatternElementListC2Ev=0x08e66a88 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZTV14SPatternSource=0x0986de64 */
#pragma interface

class CPatternItem;

class CFufObject {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();

private:
    int m_4;
};

class CFufName {
public:
    virtual void onName();
};

class CFufNode : public CFufObject, public CFufName {
public:
    CFufNode();
};

class CPatternElementList {
public:
    CPatternElementList();
    void append(CPatternItem *const &element);

private:
    int m_0[4];
};

class SPatternSource : public CFufNode, public CPatternElementList {
public:
    SPatternSource(CPatternItem *const &element);
};

SPatternSource::SPatternSource(CPatternItem *const &element)
{
    append(element);
}
