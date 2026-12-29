/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CCarArgTask=0x09682ef8 _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN11SAIndexListC1Ei=0x08069378 _ZN11CCarArgTaskC1EP10STaskOwnerRK7SCarArg=0x0887d794 _ZTV14CCarStringList=0x09682d8c _ZN13CHBStringListC1Ei=0x0806c468 _ZN14CCarStringListC1EP10STaskOwnerPKv=0x0887d7d8 _ZTV13CCarValueTask=0x09682d54 _ZN17CDmsParameterListC1Ev=0x08787ffc _ZN13CCarValueTaskC1EP10STaskOwnerRKi=0x0887d888 _ZN27CAddressbookMemberBBaseBaseD2Ev=0x0887d9b0 _ZN23CAddressbookMemberBBaseD2Ev=0x0887ec48 _ZN21CAddressbookIdQueriesC1Ev=0x0887f380 */

#pragma interface

class CFieldA;
class CHBPairList;
class SAIdList;
class SCarArg;
class STaskOwner;

class CAddressbookIdQueries {
public:
    CAddressbookIdQueries();
    void init(int value7) __asm__("FUN_0887f350");
};

class CAddressbookMemberBBaseBase {
public:
    ~CAddressbookMemberBBaseBase();

    int m_0;
};

class CAddressbookMemberBBase : public CAddressbookMemberBBaseBase {
public:
    ~CAddressbookMemberBBase();
};

class CCarArgTaskBase {
public:
    CCarArgTaskBase();
    virtual ~CCarArgTaskBase();

    int m_4[2];
};

class SAIndexList {
public:
    SAIndexList(int value);
    CFieldA &operator=(const SCarArg &other) __asm__("FUN_080d6bd4");

    int m_0;
};

class CCarArgTask : public CCarArgTaskBase {
public:
    CCarArgTask(STaskOwner *taskOwner, const SCarArg &carArg);
    virtual ~CCarArgTask();

    SAIndexList m_12;
};

class CHBStringList {
public:
    CHBStringList(int value);
    CHBPairList &operator=(const void *other) __asm__("FUN_080b1208");

    int m_0;
};

class CCarStringList : public CCarArgTaskBase {
public:
    CCarStringList(STaskOwner *taskOwner, const void *value);
    virtual ~CCarStringList();

    CHBStringList m_12;
};

class CDmsParameterList {
public:
    CDmsParameterList();
    SAIdList &operator=(const int &other) __asm__("FUN_0887d848");

    int m_0;
};

class CCarValueTask : public CCarArgTaskBase {
public:
    CCarValueTask(STaskOwner *taskOwner, const int &value);
    virtual ~CCarValueTask();

    CDmsParameterList m_12;
};

CCarArgTask::CCarArgTask(STaskOwner *taskOwner, const SCarArg &carArg)
    : m_12(3)
{
    m_12 = carArg;
}

CCarStringList::CCarStringList(STaskOwner *taskOwner, const void *value)
    : m_12(20)
{
    m_12 = value;
}

CCarValueTask::CCarValueTask(STaskOwner *taskOwner, const int &value)
{
    m_12 = value;
}

CAddressbookMemberBBase::~CAddressbookMemberBBase()
{
}

CAddressbookIdQueries::CAddressbookIdQueries()
{
    init(0);
}
