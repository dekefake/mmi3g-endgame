/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZN16CConstituentNodeD1Ev=0x08e62474 _ZN16CConstituentNodeD2Ev=0x08e624e4 _ZN8CAltNode8addChildEP16CConstituentNodeS1_=0x08e6411c _ZTV16CConstituentNode=0x0986d908 _ZN10CFufObjectD2Ev=0x08084bf8 _ZN17CSwdlIntMapLookupD1Ev=0x081135f0 _ZN14CNodeChildListD1Ev=0x08e62270 */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CFufObject {
    int m_base[3];
public:
    virtual ~CFufObject();
};

class CSwdlIntMapLookup {
    int m_data[5];
public:
    ~CSwdlIntMapLookup();
};

class CConstituentNode;

class CNodeChildList {
    int m_data[4];
public:
    ~CNodeChildList();
    CConstituentNode *&operator[](int idx) __asm__("FUN_08e61428");
    void append(CConstituentNode *const &node) __asm__("FUN_08e62ac4");
};

class CConstituentNode : public CFufObject {
    CSwdlIntMapLookup m_map;
    CNodeChildList m_children;
public:
    virtual ~CConstituentNode();
    int getChildAmount() const __asm__("FUN_08e620a6");
    void attach(int depth, CConstituentNode *parent, void *root, int level) __asm__("FUN_08e62190");
};

CConstituentNode::~CConstituentNode() {
    for (int i = 0; i < getChildAmount(); ++i) {
        CConstituentNode *child = m_children[i];
        if (child != 0) {
            delete child;
        }
    }
}

extern const char kStrAltNodeCpp[] __asm__("s_0986dac0");

class CAltNode {
    int m_pad0;
    int m_depth;
    void *m_root;
    int m_pad1[2];
    int m_level;
    int m_pad2[3];
    CNodeChildList m_children;
public:
    void addChild(CConstituentNode *node, CConstituentNode *parent);
};

void CAltNode::addChild(CConstituentNode *node, CConstituentNode *parent) {
    if (node == 0) {
        hbAssertFailed(56, kStrAltNodeCpp);
    }
    node->attach(m_depth + 1, parent, m_root, m_level + 1);
    m_children.append(node);
}
