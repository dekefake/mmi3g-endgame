/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8SBtItem6=0x0952ded0 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZN8SBtItem6D1Ev=0x084a1c84 _ZN8SBtItem6D0Ev=0x084a2dfc _ZdlPv=0x0807e414 _ZTV22CGcfResultNamedObject4=0x0952df60 _ZN22CGcfResultNamedObject4D1Ev=0x084a1ca4 _ZN22CGcfResultNamedObject4D0Ev=0x084a2e28 _ZTV22CGcfResultNamedObject3=0x0952df40 _ZN22CGcfResultNamedObject3D1Ev=0x084a1e20 _ZN22CGcfResultNamedObject3D0Ev=0x084a2e54 _ZTV21CGcfResultNamedObject=0x0952deb0 _ZN21CGcfResultNamedObjectD1Ev=0x084a20d8 _ZN21CGcfResultNamedObjectD0Ev=0x084a2e80 _ZTV22CGcfResultNamedObject2=0x0952def0 _ZN22CGcfResultNamedObject2D1Ev=0x084a2228 _ZN22CGcfResultNamedObject2D0Ev=0x084a2eac _ZTV20CGcfResultStateLs452=0x0952dfc8 _ZN12CStorageListD1Ev=0x084a2bac _ZN24CGcfResultStateLs452DataD1Ev=0x084a2b50 _ZN14CStateLs45BaseD2Ev=0x08481594 _ZN20CGcfResultStateLs452D1Ev=0x084a2c18 _ZN20CGcfResultStateLs452D0Ev=0x084a2bd4 _ZTV8SBtItem7=0x0952e018 _ZN8SBtItem7D1Ev=0x084a2f9c _ZN8SBtItem7D0Ev=0x084a3770 _ZTV20CGcfResultStateLs453=0x0952dff0 _ZN31CSGTelephonyDeviceSMSAttribute4D1Ev=0x084a2d94 _ZN24CGcfResultStateLs453DataD1Ev=0x084a2fdc _ZN20CGcfResultStateLs453D1Ev=0x084a30b8 _ZN20CGcfResultStateLs453D0Ev=0x084a3074 _ZTV8SBtItem8=0x0952dfa8 _ZN8SBtItem8D1Ev=0x084a3194 _ZN8SBtItem8D0Ev=0x084a379c _ZTV19CGcfResultStateLs45=0x0952df80 _ZN31CSGTelephonyDeviceSMSAttribute7D1Ev=0x084a2dd4 _ZN23CGcfResultStateLs45DataD1Ev=0x084a31d4 _ZN19CGcfResultStateLs45D1Ev=0x084a32b0 _ZN19CGcfResultStateLs45D0Ev=0x084a326c */

#pragma interface

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();
};

class CGcfResultNamedObject : public CHBNamedObject {
public:
    virtual ~CGcfResultNamedObject();
};

class CGcfResultNamedObject2 : public CHBNamedObject {
public:
    virtual ~CGcfResultNamedObject2();
};

class CGcfResultNamedObject3 : public CHBNamedObject {
public:
    virtual ~CGcfResultNamedObject3();
};

class CGcfResultNamedObject4 : public CHBNamedObject {
public:
    virtual ~CGcfResultNamedObject4();
};

class CStateLs45Base {
public:
    virtual ~CStateLs45Base();
};

class CSGTelephonyDeviceSMSAttribute7 {
public:
    ~CSGTelephonyDeviceSMSAttribute7();

    int m_0;
};

class CGcfResultStateLs45Data {
public:
    ~CGcfResultStateLs45Data();

    int m_0;
};

class CGcfResultStateLs45 : public CStateLs45Base {
public:
    virtual ~CGcfResultStateLs45();

    CGcfResultStateLs45Data m_4;
    int m_8[5];
    CSGTelephonyDeviceSMSAttribute7 m_28;
};

class CStorageList {
public:
    ~CStorageList();

    int m_0;
};

class CGcfResultStateLs452Data {
public:
    ~CGcfResultStateLs452Data();

    int m_0;
};

class CGcfResultStateLs452 : public CStateLs45Base {
public:
    virtual ~CGcfResultStateLs452();

    CGcfResultStateLs452Data m_4;
    int m_8[5];
    CStorageList m_28;
};

class CSGTelephonyDeviceSMSAttribute4 {
public:
    ~CSGTelephonyDeviceSMSAttribute4();

    int m_0;
};

class CGcfResultStateLs453Data {
public:
    ~CGcfResultStateLs453Data();

    int m_0;
};

class CGcfResultStateLs453 : public CStateLs45Base {
public:
    virtual ~CGcfResultStateLs453();

    CGcfResultStateLs453Data m_4;
    int m_8[5];
    CSGTelephonyDeviceSMSAttribute4 m_28;
};

class SBtItem6 : public CHBNamedObject {
public:
    virtual ~SBtItem6();
};

class SBtItem7 : public CHBNamedObject {
public:
    virtual ~SBtItem7();
};

class SBtItem8 : public CHBNamedObject {
public:
    virtual ~SBtItem8();
};

SBtItem6::~SBtItem6()
{
}

CGcfResultNamedObject4::~CGcfResultNamedObject4()
{
}

CGcfResultNamedObject3::~CGcfResultNamedObject3()
{
}

CGcfResultNamedObject::~CGcfResultNamedObject()
{
}

CGcfResultNamedObject2::~CGcfResultNamedObject2()
{
}

CGcfResultStateLs452::~CGcfResultStateLs452()
{
}

SBtItem7::~SBtItem7()
{
}

CGcfResultStateLs453::~CGcfResultStateLs453()
{
}

SBtItem8::~SBtItem8()
{
}

CGcfResultStateLs45::~CGcfResultStateLs45()
{
}
