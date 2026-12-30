/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SOpenBranchC1EP9CNodeListiiRK15CFeatureTypeRef=0x08e62c50 _ZN15CFeatureTypeRefC1ERKS_=0x08e5e69c */
class CNodeList;

class CFeatureTypeRef {
public:
    CFeatureTypeRef(const CFeatureTypeRef &other);

    int m_0;
};

struct SOpenBranch {
    SOpenBranch(CNodeList *nodes, int c, int d, const CFeatureTypeRef &type);

    CNodeList *m_nodes;
    int m_4;
    int m_8;
    CFeatureTypeRef m_type;
};

SOpenBranch::SOpenBranch(CNodeList *nodes, int c, int d, const CFeatureTypeRef &type) : m_nodes(nodes), m_4(c), m_8(d), m_type(type)
{
}
