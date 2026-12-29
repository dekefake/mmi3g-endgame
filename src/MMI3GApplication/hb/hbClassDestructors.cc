/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CHbDtorObj=0x093d7f54 _ZN10CHbDtorObjD2Ev=0x08095fb0 _ZN10CHbDtorObjD1Ev=0x08095f98 _ZN10CHbDtorObjD0Ev=0x08095fe0 _ZTV12CHbDtorObj_2=0x093d7ff0 _ZN12CHbDtorObj_2D2Ev=0x08096664 _ZN12CHbDtorObj_2D1Ev=0x0809664c _ZN12CHbDtorObj_2D0Ev=0x08096694 _ZTV12CHbDtorObj_3=0x09848628 _ZN12CHbDtorObj_3D1Ev=0x08d8ea98 _ZN12CHbDtorObj_3D0Ev=0x08d8eab8 _ZN12CHbDtorBase1D2Ev=0x08d84820 _ZTV12CHbDtorObj_4=0x098494a8 _ZN12CHbDtorObj_4D1Ev=0x08d92e00 _ZN12CHbDtorObj_4D0Ev=0x08d92e20 _ZN12CHbDtorBase2D2Ev=0x08d84820 _ZTV12CHbDtorObj_5=0x09849f18 _ZN12CHbDtorObj_5D1Ev=0x08d954cc _ZN12CHbDtorObj_5D0Ev=0x08d954ec _ZN12CHbDtorBase3D2Ev=0x08d84820 _ZTV20CGNavDevDISKSM_CDDVD=0x0984bef0 _ZN20CGNavDevDISKSM_CDDVDD1Ev=0x08d9f49c _ZN20CGNavDevDISKSM_CDDVDD0Ev=0x08d9f4bc _ZN12CHbDtorBase4D2Ev=0x08d9f424 _ZTV12CHbDtorObj_6=0x0984d96c _ZN12CHbDtorObj_6D2Ev=0x08da5d34 _ZN12CHbDtorObj_6D1Ev=0x08da5d1c _ZN12CHbDtorObj_6D0Ev=0x08da5d64 _ZTV12CHbDtorObj_7=0x09a172dc _ZN12CHbDtorObj_7D1Ev=0x0935fd58 _ZN14SHbDtorMember5D1Ev=0x093605c8 _ZdlPv=0x0807e414 */

#pragma interface

class CHbDtorObj {
public:
    virtual ~CHbDtorObj();
};

class CHbDtorObj_2 {
public:
    virtual ~CHbDtorObj_2();
};

class CHbDtorBase1 {
public:
    virtual ~CHbDtorBase1();
};

class CHbDtorObj_3 : public CHbDtorBase1 {
public:
    virtual ~CHbDtorObj_3();
};

class CHbDtorBase2 {
public:
    virtual ~CHbDtorBase2();
};

class CHbDtorObj_4 : public CHbDtorBase2 {
public:
    virtual ~CHbDtorObj_4();
};

class CHbDtorBase3 {
public:
    virtual ~CHbDtorBase3();
};

class CHbDtorObj_5 : public CHbDtorBase3 {
public:
    virtual ~CHbDtorObj_5();
};

class CHbDtorBase4 {
public:
    virtual ~CHbDtorBase4();
};

class CGNavDevDISKSM_CDDVD : public CHbDtorBase4 {
public:
    virtual ~CGNavDevDISKSM_CDDVD();
};

class CHbDtorObj_6 {
public:
    virtual ~CHbDtorObj_6();
};

struct SHbDtorMember5 {
    ~SHbDtorMember5();
    int m_0;
};

class CHbDtorObj_7 {
public:
    virtual ~CHbDtorObj_7();

private:
    SHbDtorMember5 m_4;
};
CHbDtorObj::~CHbDtorObj()
{
}

CHbDtorObj_2::~CHbDtorObj_2()
{
}

CHbDtorObj_3::~CHbDtorObj_3()
{
}

CHbDtorObj_4::~CHbDtorObj_4()
{
}

CHbDtorObj_5::~CHbDtorObj_5()
{
}

CGNavDevDISKSM_CDDVD::~CGNavDevDISKSM_CDDVD()
{
}

CHbDtorObj_6::~CHbDtorObj_6()
{
}

CHbDtorObj_7::~CHbDtorObj_7()
{
}
