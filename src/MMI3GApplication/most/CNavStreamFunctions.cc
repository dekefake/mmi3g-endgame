/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN18CMostValuePropertyC2Ev=0x08098884 _ZN15CMostStringItemC1Ei=0x0809b8c0 _ZTV15CNavFunction430=0x0985c148 _ZN15CNavFunction430C1Ev=0x08df6bdc _ZTV15CNavFunction432=0x0985c238 _ZN15CNavFunction432C1Ev=0x08df7190 _ZTV15CNavFunction434=0x0985c328 _ZN15CNavFunction434C1Ev=0x08df7744 _ZTV15CNavFunction436=0x0985c418 _ZN15CNavFunction436C1Ev=0x08df7af8 _ZTV15CNavFunction47f=0x0985e884 _ZN15CNavFunction47fC1Ev=0x08e05efc _ZTV15CNavFunctiond7e=0x0985e8fc _ZN15CNavFunctiond7eC1Ev=0x08e060bc _ZTV15CNavFunction448=0x0985eadc _ZN15CNavFunction448C1Ev=0x08e06aec _ZTV15CNavFunctione20=0x0985f0fc _ZN15CNavFunctione20C1Ev=0x08e09a10 _ZTV15CNavFunctiond7b=0x0985f31c _ZN15CNavFunctiond7bC1Ev=0x08e0ae4c _ZTV15CNavFunctionf95=0x0985fb44 _ZN15CNavFunctionf95C1Ev=0x08e0ddec _ZTV15CNavFunctionf7c=0x09860e64 _ZN15CNavFunctionf7cC1Ev=0x08e158cc */
#pragma interface
#include "CMostNavProperty.h"

class CNavFunction430 : public CMostValueProperty {
public:
    CNavFunction430();
    ~CNavFunction430();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunction432 : public CMostValueProperty {
public:
    CNavFunction432();
    ~CNavFunction432();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunction434 : public CMostValueProperty {
public:
    CNavFunction434();
    ~CNavFunction434();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunction436 : public CMostValueProperty {
public:
    CNavFunction436();
    ~CNavFunction436();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunction47f : public CMostValueProperty {
public:
    CNavFunction47f();
    ~CNavFunction47f();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunctiond7e : public CMostValueProperty {
public:
    CNavFunctiond7e();
    ~CNavFunctiond7e();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunction448 : public CMostValueProperty {
public:
    CNavFunction448();
    ~CNavFunction448();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunctione20 : public CMostValueProperty {
public:
    CNavFunctione20();
    ~CNavFunctione20();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunctiond7b : public CMostValueProperty {
public:
    CNavFunctiond7b();
    ~CNavFunctiond7b();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunctionf95 : public CMostValueProperty {
public:
    CNavFunctionf95();
    ~CNavFunctionf95();
    virtual void p0();

private:
    CMostStringItem m_data;
};

class CNavFunctionf7c : public CMostValueProperty {
public:
    CNavFunctionf7c();
    ~CNavFunctionf7c();
    virtual void p0();

private:
    CMostStringItem m_data;
};

CNavFunction430::CNavFunction430()
    : m_data(804)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x430;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction432::CNavFunction432()
    : m_data(804)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x432;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction434::CNavFunction434()
    : m_data(1023)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x434;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction436::CNavFunction436()
    : m_data(1023)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x436;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction47f::CNavFunction47f()
    : m_data(255)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x47f;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctiond7e::CNavFunctiond7e()
    : m_data(255)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xd7e;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunction448::CNavFunction448()
    : m_data(804)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0x448;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctione20::CNavFunctione20()
    : m_data(512)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xe20;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctiond7b::CNavFunctiond7b()
    : m_data(4024)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xd7b;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctionf95::CNavFunctionf95()
    : m_data(128)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xf95;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}

CNavFunctionf7c::CNavFunctionf7c()
    : m_data(4022)
{
    m_valid = 1;
    m_c0 = 1;
    m_instance = 0;
    m_c8 = 1;
    m_enabled = 1;
    m_functionId = 0xf7c;
    m_c4 = 0;
    m_cc = 0;
    m_opTypes = 0x9002;
    m_status.setCount(1);
    m_status.append(&m_data);
    m_set.setCount(0);
    m_setGet.setCount(0);
    m_get.setCount(1);
    m_error.set(1, 0);
}
