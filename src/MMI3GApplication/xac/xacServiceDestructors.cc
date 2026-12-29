/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CXacObjectD0Ev=0x08cf52f0 _ZN12CHydraObjectD0Ev=0x08cc4808 _ZN15CXacObjectBase0D2Ev=0x08cc49f8 _ZN17CHydraObjectBase0D2Ev=0x08cc49f8 _ZTV10CXacObject=0x0982d190 _ZTV12CHydraObject=0x09826e50 _ZdlPv=0x0807e414 */
#pragma interface

class CHydraObjectBase0 {
public:
    virtual ~CHydraObjectBase0();
    virtual void v0();
    int m_pad[12];
};

class CHydraObjectBase1 {
public:
    virtual void v0();
};

class CHydraObject : public CHydraObjectBase0, public CHydraObjectBase1 {
public:
    virtual ~CHydraObject();
};

CHydraObject::~CHydraObject() {}

class CXacObjectBase0 {
public:
    virtual ~CXacObjectBase0();
    virtual void v0();
    int m_pad[12];
};

class CXacObjectBase1 {
public:
    virtual void v0();
};

class CXacObject : public CXacObjectBase0, public CXacObjectBase1 {
public:
    virtual ~CXacObject();
};

CXacObject::~CXacObject() {}
