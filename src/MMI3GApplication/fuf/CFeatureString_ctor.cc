/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CFeatureStringC1Ev=0x08e71b30 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZN8CFufTextC2Ev=0x08e5c140 _ZTV14CFeatureString=0x0986e69c */
#pragma interface

class CFufObject {
public:
    virtual ~CFufObject();
    virtual void vf02();
    virtual void vf03();

private:
    int m_4;
};

class CFufName {
public:
    virtual ~CFufName();
};

class CFufNode : public CFufObject, public CFufName {
public:
    CFufNode();
    virtual ~CFufNode();
};

class CFufText {
public:
    CFufText();

private:
    int m_data[4];
};

class CFeatureString : public CFufNode, public CFufText {
public:
    CFeatureString();
    virtual ~CFeatureString();

private:
    int m_length;
};

CFeatureString::CFeatureString() : m_length(0)
{
}
