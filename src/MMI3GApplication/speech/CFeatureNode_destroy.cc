/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFeatureMapD1Ev=0x08e630cc _ZN12CFeatureListD1Ev=0x08e63108 _ZN12CFeatureNodeD0Ev=0x08e63160 _ZN12CFeatureTextD1Ev=0x08e775c0 _ZN16CFeatureNodeBaseD2Ev=0x08e62ee8 _ZTV12CFeatureNode=0x0986d9fc _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CFeatureList {
public:
    ~CFeatureList();

private:
    int m_0;
};

class CFeatureMap {
public:
    ~CFeatureMap();

private:
    int m_0;
};

class CFeatureText {
public:
    ~CFeatureText();

private:
    int m_0;
};

class CFeatureNodeBase {
public:
    virtual ~CFeatureNodeBase();
};

class CFeatureNode : public CFeatureNodeBase {
public:
    virtual ~CFeatureNode();

private:
    CFeatureText m_4;
    int m_8[8];
    CFeatureMap m_40;
    int m_44[3];
    CObject *m_56;
    int m_60;
    CFeatureList m_64;
};

CFeatureNode::~CFeatureNode()
{
    delete m_56;
}
