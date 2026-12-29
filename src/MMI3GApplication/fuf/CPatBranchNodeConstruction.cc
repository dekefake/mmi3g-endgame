/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CPatBranchNode=0x0986d818 _ZN11CPatTypeRefD1Ev=0x08e60970 _ZN18CPatBranchNodeDataD1Ev=0x08e614e4 _ZN18CPatBranchNodeBaseD2Ev=0x08e62904 _ZN14CPatBranchNodeD1Ev=0x08e61b8c _ZN14CPatBranchNodeD0Ev=0x08e61bc8 _ZdlPv=0x0807e414 */

#pragma interface

class CPatBranchNodeBase {
public:
    virtual ~CPatBranchNodeBase();

    int m_4[18];
};

class CPatTypeRef {
public:
    ~CPatTypeRef();

    int m_0;
};

class CPatBranchNodeData {
public:
    ~CPatBranchNodeData();

    int m_0;
};

class CPatBranchNode : public CPatBranchNodeBase {
public:
    virtual ~CPatBranchNode();

private:
    CPatBranchNodeData m_76;
    int m_80[4];
    CPatTypeRef m_96;
};

CPatBranchNode::~CPatBranchNode()
{
}
