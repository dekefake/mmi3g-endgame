/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CBtObjectBase2D2Ev=0x091b516c _ZN16CBthsPersistenceD1Ev=0x0882f560 _ZN25CSPHPersistenceClientBaseD2Ev=0x087189b4 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV16CBthsPersistence=0x0965edc8 */
#pragma interface

class BtObject2;
class BtObject3;
class BtObject4;
class BtObject5;
class CBtObjectBase2;
class CHBString;
class CSPHPersistenceClientBase;
class CBthsPersistence;

class BtObject2 {
public:
    virtual ~BtObject2();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7c();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();

    int m_pad4[3];
};

class BtObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    int m_pad4[2];
};

class BtObject4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();

    int m_pad4[3];
};

class BtObject5 {
public:
    virtual void vf00();
};

class CBtObjectBase2 : public BtObject4, public BtObject5 {
public:
    ~CBtObjectBase2();
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CSPHPersistenceClientBase : public BtObject2, public BtObject3 {
public:
    ~CSPHPersistenceClientBase();
};

class CBthsPersistence : public CSPHPersistenceClientBase, public CBtObjectBase2 {
public:
    virtual ~CBthsPersistence();

    int m_pad48[3];
    CHBString m_60;
};

CBthsPersistence::~CBthsPersistence()
{
}
