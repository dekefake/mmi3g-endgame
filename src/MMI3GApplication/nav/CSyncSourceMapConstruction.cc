/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CSyncSourceMapBaseC2Ev=0x081c4de4 _ZN14CSyncSourceMapC1ERKS_=0x081c4e1c _ZN18CSyncSourceMapBaseD2Ev=0x0903480c _ZN14CSyncSourceMapD1Ev=0x09034824 */

class CSyncSourceMapBase {
public:
    CSyncSourceMapBase();
    ~CSyncSourceMapBase();

    int m_0;
};

class CSyncSourceMap : public CSyncSourceMapBase {
public:
    CSyncSourceMap(const CSyncSourceMap &other);
    ~CSyncSourceMap();
};

CSyncSourceMap::CSyncSourceMap(const CSyncSourceMap &other)
{
}

CSyncSourceMap::~CSyncSourceMap()
{
}
