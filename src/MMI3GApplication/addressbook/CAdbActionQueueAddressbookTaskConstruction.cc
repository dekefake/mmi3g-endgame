/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV30CAdbActionQueueAddressbookTask=0x09682d1c _ZN20CAddressbookTaskBaseD2Ev=0x08879e50 _ZN30CAdbActionQueueAddressbookTaskD1Ev=0x088825fc _ZN30CAdbActionQueueAddressbookTaskD0Ev=0x0888261c _ZdlPv=0x0807e414 _ZTV21CAdbActionQueueObject=0x09682da8 _ZN17CAddressbookTask5D2Ev=0x0887a068 _ZN21CAdbActionQueueObjectD1Ev=0x088827cc _ZN21CAdbActionQueueObjectD0Ev=0x088827ec _ZTV22CAdbActionQueueObject2=0x09682dc4 _ZN22CAdbActionQueueObject2D1Ev=0x08882818 _ZN22CAdbActionQueueObject2D0Ev=0x08882838 _ZTV31CAdbActionQueueAddressbookTask2=0x09682e18 _ZN31CAdbActionQueueAddressbookTask2D1Ev=0x088828fc _ZN31CAdbActionQueueAddressbookTask2D0Ev=0x0888291c _ZTV22CAdbActionQueueObject3=0x09682e34 _ZN17CAddressbookTask4D2Ev=0x0887a2a0 _ZN22CAdbActionQueueObject3D1Ev=0x08882948 _ZN22CAdbActionQueueObject3D0Ev=0x08882968 _ZTV22CAdbActionQueueObject4=0x09682e50 _ZN22CAdbActionQueueObject4D1Ev=0x08882994 _ZN22CAdbActionQueueObject4D0Ev=0x088829b4 _ZTV22CAdbActionQueueObject5=0x09682e6c _ZN17CAddressbookTask3D2Ev=0x0887a3a8 _ZN22CAdbActionQueueObject5D1Ev=0x088829e0 _ZN22CAdbActionQueueObject5D0Ev=0x08882a00 _ZTV22CAdbActionQueueObject6=0x09682e88 _ZN22CAdbActionQueueObject6D1Ev=0x08882a2c _ZN22CAdbActionQueueObject6D0Ev=0x08882a4c _ZTV22CAdbActionQueueObject7=0x09682ea4 _ZN17CAddressbookTask2D2Ev=0x0887a4c0 _ZN22CAdbActionQueueObject7D1Ev=0x08882a78 _ZN22CAdbActionQueueObject7D0Ev=0x08882a98 _ZTV22CAdbActionQueueObject8=0x09682ec0 _ZN22CAdbActionQueueObject8D1Ev=0x08882ac4 _ZN22CAdbActionQueueObject8D0Ev=0x08882ae4 _ZTV31CAdbActionQueueAddressbookTask3=0x09682f30 _ZN31CAdbActionQueueAddressbookTask3D1Ev=0x08882c10 _ZN31CAdbActionQueueAddressbookTask3D0Ev=0x08882c30 _ZTV31CAdbActionQueueAddressbookTask4=0x09682f4c _ZN31CAdbActionQueueAddressbookTask4D1Ev=0x08882c5c _ZN31CAdbActionQueueAddressbookTask4D0Ev=0x08882c7c _ZTV31CAdbActionQueueAddressbookTask5=0x09682f68 _ZN9CHBStringD1Ev=0x08077774 _ZN31CAdbActionQueueAddressbookTask5D1Ev=0x08882ca8 _ZN31CAdbActionQueueAddressbookTask5D0Ev=0x08882cd8 _ZTV31CAdbActionQueueAddressbookTask6=0x09682f84 _ZN31CAdbActionQueueAddressbookTask6D1Ev=0x08882d10 _ZN31CAdbActionQueueAddressbookTask6D0Ev=0x08882d40 _ZTV31CAdbActionQueueAddressbookTask7=0x09682fa0 _ZN31CAdbActionQueueAddressbookTask7D1Ev=0x08882d78 _ZN31CAdbActionQueueAddressbookTask7D0Ev=0x08882da8 */
#include "CHBString.h"

#pragma interface

class CAddressbookTaskBase {
public:
    virtual ~CAddressbookTaskBase();
};

class CAdbActionQueueAddressbookTask : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask();
};

class CAdbActionQueueAddressbookTask2 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask2();
};

class CAdbActionQueueAddressbookTask3 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask3();
};

class CAdbActionQueueAddressbookTask4 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask4();
};

class CAdbActionQueueAddressbookTask5 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask5();

    int m_4[2];
    CHBString m_12;
};

class CAdbActionQueueAddressbookTask6 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask6();

    int m_4[2];
    CHBString m_12;
};

class CAdbActionQueueAddressbookTask7 : public CAddressbookTaskBase {
public:
    virtual ~CAdbActionQueueAddressbookTask7();

    int m_4[2];
    CHBString m_12;
};

class CAddressbookTask5 {
public:
    virtual ~CAddressbookTask5();
};

class CAdbActionQueueObject : public CAddressbookTask5 {
public:
    virtual ~CAdbActionQueueObject();
};

class CAdbActionQueueObject2 : public CAddressbookTask5 {
public:
    virtual ~CAdbActionQueueObject2();
};

class CAddressbookTask4 {
public:
    virtual ~CAddressbookTask4();
};

class CAdbActionQueueObject3 : public CAddressbookTask4 {
public:
    virtual ~CAdbActionQueueObject3();
};

class CAdbActionQueueObject4 : public CAddressbookTask4 {
public:
    virtual ~CAdbActionQueueObject4();
};

class CAddressbookTask3 {
public:
    virtual ~CAddressbookTask3();
};

class CAdbActionQueueObject5 : public CAddressbookTask3 {
public:
    virtual ~CAdbActionQueueObject5();
};

class CAdbActionQueueObject6 : public CAddressbookTask3 {
public:
    virtual ~CAdbActionQueueObject6();
};

class CAddressbookTask2 {
public:
    virtual ~CAddressbookTask2();
};

class CAdbActionQueueObject7 : public CAddressbookTask2 {
public:
    virtual ~CAdbActionQueueObject7();
};

class CAdbActionQueueObject8 : public CAddressbookTask2 {
public:
    virtual ~CAdbActionQueueObject8();
};

CAdbActionQueueAddressbookTask::~CAdbActionQueueAddressbookTask()
{
}

CAdbActionQueueObject::~CAdbActionQueueObject()
{
}

CAdbActionQueueObject2::~CAdbActionQueueObject2()
{
}

CAdbActionQueueAddressbookTask2::~CAdbActionQueueAddressbookTask2()
{
}

CAdbActionQueueObject3::~CAdbActionQueueObject3()
{
}

CAdbActionQueueObject4::~CAdbActionQueueObject4()
{
}

CAdbActionQueueObject5::~CAdbActionQueueObject5()
{
}

CAdbActionQueueObject6::~CAdbActionQueueObject6()
{
}

CAdbActionQueueObject7::~CAdbActionQueueObject7()
{
}

CAdbActionQueueObject8::~CAdbActionQueueObject8()
{
}

CAdbActionQueueAddressbookTask3::~CAdbActionQueueAddressbookTask3()
{
}

CAdbActionQueueAddressbookTask4::~CAdbActionQueueAddressbookTask4()
{
}

CAdbActionQueueAddressbookTask5::~CAdbActionQueueAddressbookTask5()
{
}

CAdbActionQueueAddressbookTask6::~CAdbActionQueueAddressbookTask6()
{
}

CAdbActionQueueAddressbookTask7::~CAdbActionQueueAddressbookTask7()
{
}
