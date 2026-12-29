/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSyncSinkMapBaseBaseD2Ev=0x09037298 _ZN16CSyncSinkMapBaseD2Ev=0x090375a0 _ZN12CSyncSinkMapC1Ev=0x09037610 */

class CSyncSinkMap {
public:
    CSyncSinkMap();
    void init(int value7) __asm__("FUN_090375e0");
};

class CSyncSinkMapBaseBase {
public:
    ~CSyncSinkMapBaseBase();

    int m_0;
};

class CSyncSinkMapBase : public CSyncSinkMapBaseBase {
public:
    ~CSyncSinkMapBase();
};

CSyncSinkMapBase::~CSyncSinkMapBase()
{
}

CSyncSinkMap::CSyncSinkMap()
{
    init(0);
}
