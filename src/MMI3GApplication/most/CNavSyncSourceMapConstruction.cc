/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSyncSourceMapBaseBaseD2Ev=0x081c4048 _ZN18CSyncSourceMapBaseD2Ev=0x081c4114 _ZN14CSyncSourceMapD2Ev=0x081c412c _ZN17CNavSyncSourceMapD1Ev=0x081c4144 */

class CSyncSourceMap {
public:
    ~CSyncSourceMap();

    int m_0;
};

class CNavSyncSourceMap : public CSyncSourceMap {
public:
    ~CNavSyncSourceMap();
};

class CSyncSourceMapBaseBase {
public:
    ~CSyncSourceMapBaseBase();

    int m_0;
};

class CSyncSourceMapBase : public CSyncSourceMapBaseBase {
public:
    ~CSyncSourceMapBase();
};

CSyncSourceMapBase::~CSyncSourceMapBase()
{
}

CNavSyncSourceMap::~CNavSyncSourceMap()
{
}
