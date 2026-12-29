/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer */
/* asmtree-syms: _ZTV14CXacLayerGroup=0x0982bd40 _ZN11CHeapObjectD2Ev=0x080b6b00 _ZN14CXacLayerGroupD1Ev=0x08cf1760 _ZTV11CXacFileJob=0x0982d168 _ZN8CHeapJobD2Ev=0x08ca7718 _ZN11CXacFileJobD1Ev=0x08cf52b0 _ZN11CXacFileJobD0Ev=0x08cf52cc _ZdlPv=0x0807e414 */

#pragma interface

class CHeapJob {
public:
    virtual ~CHeapJob();
};

class CHeapObject {
public:
    virtual ~CHeapObject();
};

class CXacFileJob : public CHeapJob {
public:
    virtual ~CXacFileJob();
};

class CXacLayerGroup : public CHeapObject {
public:
    virtual ~CXacLayerGroup();
};

CXacLayerGroup::~CXacLayerGroup()
{
}

CXacFileJob::~CXacFileJob()
{
}
