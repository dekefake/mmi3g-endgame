/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSyncSourceMapBaseBaseD2Ev=0x09033ffc _ZN18CSyncSourceMapBaseD2Ev=0x0903480c _ZN14CSyncSourceMapC1Ev=0x0903487c */

class CSyncSourceMap {
public:
    CSyncSourceMap();
    void init(int value7) __asm__("FUN_0903484c");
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

CSyncSourceMap::CSyncSourceMap()
{
    init(0);
}
