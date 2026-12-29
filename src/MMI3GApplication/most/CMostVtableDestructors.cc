/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CPhonebookFunction400=0x0997770c _ZdlPv=0x0807e414 _ZN26CHBFunctionPropMotherArrayD2Ev=0x0923b900 _ZN21CPhonebookFunction400D0Ev=0x090085a4 _ZTV21CPhonebookFunction410=0x09977874 _ZN21CPhonebookFunction410D0Ev=0x09008644 _ZTV21CPhonebookFunction420=0x099779dc _ZN21CPhonebookFunction420D0Ev=0x090086e4 _ZTV21CPhonebookFunction430=0x09977b44 _ZN21CPhonebookFunction430D0Ev=0x09008784 _ZTV21CPhonebookFunction500=0x09977cac _ZN21CPhonebookFunction500D0Ev=0x09008824 _ZTV21CPhonebookFunction600=0x09977e14 _ZN21CPhonebookFunction600D0Ev=0x090088c4 _ZTV21CPhonebookFunction700=0x09977f7c _ZN21CPhonebookFunction700D0Ev=0x09008964 */
#pragma interface

extern char g_dataAlpha[] __asm__("d_09977808");
extern char g_dataBeta[] __asm__("d_09977970");
extern char g_dataGamma[] __asm__("d_09977ad8");
extern char g_dataDelta[] __asm__("d_09977c40");
extern char g_dataEpsilon[] __asm__("d_09977da8");
extern char g_dataZeta[] __asm__("d_09977f10");
extern char g_dataEta[] __asm__("d_09978078");

class CHBFunctionPropMotherArray {
public:
    virtual ~CHBFunctionPropMotherArray();
};

class CPhonebookFunction400 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction400();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction410 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction410();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction420 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction420();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction430 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction430();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction500 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction500();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction600 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction600();

protected:
    int m_pad0[128];
    int m_516;
};

class CPhonebookFunction700 : public CHBFunctionPropMotherArray {
public:
    virtual ~CPhonebookFunction700();

protected:
    int m_pad0[128];
    int m_516;
};

CPhonebookFunction400::~CPhonebookFunction400()
{
    m_516 = (int)g_dataAlpha;
}

CPhonebookFunction410::~CPhonebookFunction410()
{
    m_516 = (int)g_dataBeta;
}

CPhonebookFunction420::~CPhonebookFunction420()
{
    m_516 = (int)g_dataGamma;
}

CPhonebookFunction430::~CPhonebookFunction430()
{
    m_516 = (int)g_dataDelta;
}

CPhonebookFunction500::~CPhonebookFunction500()
{
    m_516 = (int)g_dataEpsilon;
}

CPhonebookFunction600::~CPhonebookFunction600()
{
    m_516 = (int)g_dataZeta;
}

CPhonebookFunction700::~CPhonebookFunction700()
{
    m_516 = (int)g_dataEta;
}
