/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CAdbActionBaseC2Ev=0x0888337c _ZN23CDatabaseStartupJobBaseC2Ev=0x08890920 _ZN9CHBStringC1Ei=0x08078b38 _ZTV15CAddressbookJob=0x0968a464 _ZN15CAddressbookJobC1Ei=0x08890920 _ZTV44CProfileManagerCommandHandlerAddressbookJob2=0x0968d450 _ZN44CProfileManagerCommandHandlerAddressbookJob2C1Eii=0x08890a60 _ZTV44CProfileManagerCommandHandlerAddressbookJob4=0x0968d488 _ZN44CProfileManagerCommandHandlerAddressbookJob4C1Eii=0x08890abc _ZTV45CProfileManagerCommandHandlerAddressbookJob10=0x0968d5f4 _ZN45CProfileManagerCommandHandlerAddressbookJob10C1Eii=0x08890d08 */
#pragma interface

class CAdbActionBase {
public:
    CAdbActionBase();
    virtual ~CAdbActionBase();
};

class CDatabaseStartupJobBase {
public:
    CDatabaseStartupJobBase();
    virtual ~CDatabaseStartupJobBase();
};

class CHBString {
public:
    CHBString(int a0);
    char m_0;
};

class CAddressbookJob : public CAdbActionBase {
public:
    CAddressbookJob(int b);
    virtual ~CAddressbookJob();
    char m_pad4[4];
    int m_8;
};

class CProfileManagerCommandHandlerAddressbookJob2 : public CDatabaseStartupJobBase {
public:
    CProfileManagerCommandHandlerAddressbookJob2(int b, int c);
    virtual ~CProfileManagerCommandHandlerAddressbookJob2();
    char m_pad4[8];
    CHBString m_12;
};

class CProfileManagerCommandHandlerAddressbookJob4 : public CDatabaseStartupJobBase {
public:
    CProfileManagerCommandHandlerAddressbookJob4(int b, int c);
    virtual ~CProfileManagerCommandHandlerAddressbookJob4();
    char m_pad4[8];
    CHBString m_12;
};

class CProfileManagerCommandHandlerAddressbookJob10 : public CDatabaseStartupJobBase {
public:
    CProfileManagerCommandHandlerAddressbookJob10(int b, int c);
    virtual ~CProfileManagerCommandHandlerAddressbookJob10();
    char m_pad4[8];
    CHBString m_12;
};

CAddressbookJob::CAddressbookJob(int b)
{
    m_8 = b;
}

CProfileManagerCommandHandlerAddressbookJob2::CProfileManagerCommandHandlerAddressbookJob2(int b, int c)
    : m_12(c)
{
}

CProfileManagerCommandHandlerAddressbookJob4::CProfileManagerCommandHandlerAddressbookJob4(int b, int c)
    : m_12(c)
{
}

CProfileManagerCommandHandlerAddressbookJob10::CProfileManagerCommandHandlerAddressbookJob10(int b, int c)
    : m_12(c)
{
}
