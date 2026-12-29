/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CFrozenNodeD1Ev=0x08e76a7c _ZN15CFrozenNodeDataD1Ev=0x08e72778 _ZdlPv=0x0807e414 */
class CFrozenNode;
class CFrozenNodeData;

class CFrozenNode {
public:
    ~CFrozenNode();

    int m_0[2];
    CFrozenNodeData *m_data;
    int m_shared;
};

class CFrozenNodeData {
public:
    ~CFrozenNodeData();
};

CFrozenNode::~CFrozenNode()
{
    if (!m_shared)
        delete m_data;
}
