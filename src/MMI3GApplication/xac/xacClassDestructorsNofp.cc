/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CXacNofpDtorObj=0x0982bb9c _ZN15CXacNofpDtorObjD1Ev=0x08cf0df8 _ZN17CXacNofpDtorBase1D2Ev=0x080b6b00 */

#pragma interface

class CXacNofpDtorBase1 {
public:
    virtual ~CXacNofpDtorBase1();
};

class CXacNofpDtorObj : public CXacNofpDtorBase1 {
public:
    virtual ~CXacNofpDtorObj();
};
CXacNofpDtorObj::~CXacNofpDtorObj()
{
}
