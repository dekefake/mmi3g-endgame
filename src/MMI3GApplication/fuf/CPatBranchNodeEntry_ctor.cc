/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CPatternRefC1ERKS_=0x08e6153c _ZN19CPatBranchNodeEntryC1ERK11CPatternRefRKPv=0x08e6155c */
typedef void *NodeHandle;

class CPatternRef {
public:
    CPatternRef(const CPatternRef &pattern);

    int m_0;
};

class CPatBranchNodeEntry {
public:
    CPatBranchNodeEntry(const CPatternRef &pattern, const NodeHandle &node);

private:
    CPatternRef m_pattern;
    NodeHandle m_node;
};

CPatBranchNodeEntry::CPatBranchNodeEntry(const CPatternRef &pattern, const NodeHandle &node) : m_pattern(pattern), m_node(node)
{
}
