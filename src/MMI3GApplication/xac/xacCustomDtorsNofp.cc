/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CXacNofpCustomBaseD2Ev=0x080b6b00 _ZTV15CXacNofpDtorObj=0x0982bb9c _ZN15CXacNofpDtorObjD0Ev=0x08cf0e14 _ZN15CXacNofpDtorObjdlEPv=0x080b6afc */

#pragma interface

class CXacNofpCustomBase {
public:
    virtual ~CXacNofpCustomBase();
};

class CXacNofpDtorObj : public CXacNofpCustomBase {
public:
    virtual ~CXacNofpDtorObj();
    void operator delete(void *p);
};
CXacNofpDtorObj::~CXacNofpDtorObj()
{
}
