/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSocketBaseObject=0x0992e738 _ZN17CSocketBaseObjectD1Ev=0x08f53964 _ZN17CSocketBaseObjectD2Ev=0x08f5394c _ZTV7CNdrLog=0x0992f3e0 _ZN7CNdrLogD1Ev=0x08f56fcc */

#pragma interface

class CNdrLog {
public:
    virtual ~CNdrLog();
};

class CSocketBaseObject {
public:
    virtual ~CSocketBaseObject();
};

CSocketBaseObject::~CSocketBaseObject()
{
}

CNdrLog::~CNdrLog()
{
}
