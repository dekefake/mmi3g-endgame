/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CPatternRefHolderC1ERK11CPatternRef=0x08e6153c _ZN19CPatBranchNodeEntryC1ERK11CPatternRefRKPv=0x08e6155c */
class CPatternRef;
typedef void *NodeHandle;

class CPatternRefHolder {
public:
    CPatternRefHolder(const CPatternRef &pattern);

    int m_0;
};

class CPatBranchNodeEntry {
public:
    CPatBranchNodeEntry(const CPatternRef &pattern, const NodeHandle &node);

private:
    CPatternRefHolder m_pattern;
    NodeHandle m_node;
};

CPatBranchNodeEntry::CPatBranchNodeEntry(const CPatternRef &pattern, const NodeHandle &node) : m_pattern(pattern), m_node(node)
{
}
