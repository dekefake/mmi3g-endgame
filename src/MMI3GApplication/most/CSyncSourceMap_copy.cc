/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSyncSourceMapC1ERKS_=0x081c4de4 _ZN15CSyncSourceListC1ERKS_=0x081c4324 _ZN15CSyncSourceTreeC1ERKS_=0x081c4d50 */
class CSyncSourceTree {
public:
    CSyncSourceTree(const CSyncSourceTree &tree);

private:
    int m_0[9];
};

class CSyncSourceList {
public:
    CSyncSourceList(const CSyncSourceList &list);

private:
    int m_0[4];
};

class CSyncSourceMap {
public:
    CSyncSourceMap(const CSyncSourceMap &map);

private:
    CSyncSourceTree m_tree;
    int m_36;
    CSyncSourceList m_sources;
};

CSyncSourceMap::CSyncSourceMap(const CSyncSourceMap &map) : m_tree(map.m_tree), m_36(map.m_36), m_sources(map.m_sources)
{
}
