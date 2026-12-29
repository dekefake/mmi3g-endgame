/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN11CHeapObjectD2Ev=0x080b6b00 _ZTV14CXacLayerGroup=0x0982bd40 _ZN14CXacLayerGroupD0Ev=0x08cf177c _ZN11CHeapObjectdlEPv=0x080b6afc */
#pragma interface

class CHeapObject {
public:
    virtual ~CHeapObject();
    static void operator delete(void *object);
};

class CXacLayerGroup : public CHeapObject {
public:
    virtual ~CXacLayerGroup();
};

CXacLayerGroup::~CXacLayerGroup()
{
}
