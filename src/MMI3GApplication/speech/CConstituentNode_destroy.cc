/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CConstituentBaseD2Ev=0x08e624e4 _ZN16CConstituentListD1Ev=0x08e72778 _ZN16CConstituentNodeD0Ev=0x08e640a8 _ZTV16CConstituentNode=0x0986da74 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CConstituentList {
public:
    ~CConstituentList();

private:
    int m_0;
};

class CConstituentBase {
public:
    virtual ~CConstituentBase();

private:
    int m_4[13];
};

class CConstituentNode : public CConstituentBase {
public:
    virtual ~CConstituentNode();

private:
    CConstituentList m_56;
    int m_60[3];
    CObject *m_72;
};

CConstituentNode::~CConstituentNode()
{
    delete m_72;
}
