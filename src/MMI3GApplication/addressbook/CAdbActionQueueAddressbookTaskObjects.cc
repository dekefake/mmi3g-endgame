/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV30CAdbActionQueueAddressbookTask=0x09682d1c _ZN15CCarArgTaskBaseC2Ev=0x08879e24 _ZN30CAdbActionQueueAddressbookTaskC1Ev=0x08879fd0 _ZTV17CAddressbookTask5=0x09682c30 _ZN17CAddressbookTask5C1Eiii=0x0887a020 _ZTV31CAdbActionQueueAddressbookTask2=0x09682e18 _ZN31CAdbActionQueueAddressbookTask2C1Eii=0x0887a22c _ZTV17CAddressbookTask4=0x09682bf8 _ZN17CAddressbookTask4C1Eiii=0x0887a258 */

#pragma interface

class CCarArgTaskBase {
public:
    CCarArgTaskBase();
    virtual ~CCarArgTaskBase();
};

class CAdbActionQueueAddressbookTask : public CCarArgTaskBase {
public:
    CAdbActionQueueAddressbookTask();
    virtual ~CAdbActionQueueAddressbookTask();
};

class CAdbActionQueueAddressbookTask2 : public CCarArgTaskBase {
public:
    CAdbActionQueueAddressbookTask2(int value1, int value2);
    virtual ~CAdbActionQueueAddressbookTask2();

    int m_4[2];
    int m_12;
};

class CAddressbookTask4 : public CCarArgTaskBase {
public:
    CAddressbookTask4(int value1, int value2, int value3);
    virtual ~CAddressbookTask4();

    int m_4[2];
    int m_12;
    int m_16;
};

class CAddressbookTask5 : public CCarArgTaskBase {
public:
    CAddressbookTask5(int value1, int value2, int value3);
    virtual ~CAddressbookTask5();

    int m_4[2];
    int m_12;
    int m_16;
};

CAdbActionQueueAddressbookTask::CAdbActionQueueAddressbookTask()
{
}

CAddressbookTask5::CAddressbookTask5(int value1, int value2, int value3)
{
    m_12 = value2;
    m_16 = value3;
}

CAdbActionQueueAddressbookTask2::CAdbActionQueueAddressbookTask2(int value1, int value2)
{
    m_12 = value2;
}

CAddressbookTask4::CAddressbookTask4(int value1, int value2, int value3)
{
    m_12 = value2;
    m_16 = value3;
}
