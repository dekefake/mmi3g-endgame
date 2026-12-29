/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SSwdlCtorMemberC1Ev=0x08640cec _ZTV28CASWDLFileCopyInfoVectorBase=0x095afd2c _ZN28CASWDLFileCopyInfoVectorBaseC1Ev=0x08640d60 _ZN17SSwdlCtorMember_2C1Ev=0x0864b1a8 _ZTV27CASWDLInstalledModuleVector=0x095b1930 _ZN27CASWDLInstalledModuleVectorC1Ev=0x0864b218 _ZN17SSwdlCtorMember_3C1Ev=0x086563e4 _ZTV25CASWDLUpdateResultObject2=0x095b2c14 _ZN25CASWDLUpdateResultObject2C1Ev=0x08656458 _ZN17SSwdlCtorMember_4C1Ev=0x08657fe8 _ZTV17CSWModuleListBase=0x095b2f3c _ZN17CSWModuleListBaseC1Ev=0x0865805c _ZN9S08688608C1Ev=0x08688608 _ZTV19CSWUnusualEventList=0x095bda40 _ZN19CSWUnusualEventListC1Ev=0x08688678 _ZN9S0868dd24C1Ev=0x0868dd24 _ZTV34CASWDLLogUnusualEventWriterObject3=0x095bdff0 _ZN34CASWDLLogUnusualEventWriterObject3C1Ev=0x0868dd94 _ZN9S0868de14C1Ev=0x0868de14 _ZTV34CASWDLLogUnusualEventWriterObject2=0x095bdfe0 _ZN34CASWDLLogUnusualEventWriterObject2C1Ev=0x0868de84 _ZN9S0868f828C1Ev=0x0868f828 _ZTV34CASWDLLogUnusualEventWriterObject5=0x095be0e4 _ZN34CASWDLLogUnusualEventWriterObject5C1Ev=0x0868f898 _ZN9S0868f918C1Ev=0x0868f918 _ZTV34CASWDLLogUnusualEventWriterObject4=0x095be0d4 _ZN34CASWDLLogUnusualEventWriterObject4C1Ev=0x0868f988 _ZN11SSwdlRecordC1Ev=0x08692758 _ZN9S08692efcC1Ev=0x08692efc _ZTV35CASWDLLogUnusualEventWriterObject10=0x095be240 _ZN35CASWDLLogUnusualEventWriterObject10C1Ev=0x08692f6c _ZN9S08692f8cC1Ev=0x08692f8c _ZTV34CASWDLLogUnusualEventWriterObject9=0x095be230 _ZN34CASWDLLogUnusualEventWriterObject9C1Ev=0x08692ffc _ZN9S08693098C1Ev=0x08693098 _ZTV34CASWDLLogUnusualEventWriterObject8=0x095be220 _ZN34CASWDLLogUnusualEventWriterObject8C1Ev=0x08693108 _ZN9S08693128C1Ev=0x08693128 _ZTV34CASWDLLogUnusualEventWriterObject7=0x095be210 _ZN34CASWDLLogUnusualEventWriterObject7C1Ev=0x08693198 _ZN13SSwdlRecord_2C1Ev=0x08695520 _ZN9S08695cd4C1Ev=0x08695cd4 _ZTV35CASWDLLogUnusualEventWriterObject14=0x095be338 _ZN35CASWDLLogUnusualEventWriterObject14C1Ev=0x08695d44 _ZN9S08695d64C1Ev=0x08695d64 _ZTV35CASWDLLogUnusualEventWriterObject13=0x095be328 _ZN35CASWDLLogUnusualEventWriterObject13C1Ev=0x08695dd4 _ZN9S08695e70C1Ev=0x08695e70 _ZTV35CASWDLLogUnusualEventWriterObject12=0x095be318 _ZN35CASWDLLogUnusualEventWriterObject12C1Ev=0x08695ee0 _ZN9S08695f00C1Ev=0x08695f00 _ZTV35CASWDLLogUnusualEventWriterObject11=0x095be308 _ZN35CASWDLLogUnusualEventWriterObject11C1Ev=0x08695f70 _ZN17SSwdlCtorMember_5C1Ev=0x086abaac _ZTV17CSwdlImageListSub=0x095c277c _ZN17CSwdlImageListSubC1Ev=0x086abc70 _ZN17SSwdlCtorMember_6C1Ev=0x086c7aa8 _ZTV26CASWDLEventProcessorObject=0x095c78d4 _ZN26CASWDLEventProcessorObjectC1Ev=0x086c7b18 _ZN17SSwdlCtorMember_7C1Ev=0x086c89fc _ZTV19CSwdlMonitorListSub=0x095c7b54 _ZN19CSwdlMonitorListSubC1Ev=0x086c8a6c _ZN17SSwdlCtorMember_8C1Ev=0x086c9cdc _ZTV25CASWDLStartAppEntryObject=0x095c83a0 _ZN25CASWDLStartAppEntryObjectC1Ev=0x086c9d4c _ZN14SSwdlPairEntryC1ERKiS1_=0x086cc612 _ZN9S086df980C1Ev=0x086df980 _ZTV18CSwdlTargetObject3=0x095cdd48 _ZN18CSwdlTargetObject3C1Ev=0x086df9f0 _ZN9S086e1cb0C1Ev=0x086e1cb0 _ZTV18CSwdlTargetObject2=0x095cdd38 _ZN18CSwdlTargetObject2C1Ev=0x086e1d20 _ZN9E0860f324C1Ev=0x08609ac0 _ZTV19CSWDataBufferObject=0x095ce7b4 _ZN19CSWDataBufferObjectC1Ev=0x086e4748 */

#pragma interface

struct SSwdlCtorMember {
    SSwdlCtorMember();
    int m_0;
};

class CASWDLFileCopyInfoVectorBase {
public:
    CASWDLFileCopyInfoVectorBase();
    virtual void vf0();

private:
    SSwdlCtorMember m_4;
};

struct SSwdlCtorMember_2 {
    SSwdlCtorMember_2();
    int m_0;
};

class CASWDLInstalledModuleVector {
public:
    CASWDLInstalledModuleVector();
    virtual void vf0();

private:
    SSwdlCtorMember_2 m_4;
};

struct SSwdlCtorMember_3 {
    SSwdlCtorMember_3();
    int m_0;
};

class CASWDLUpdateResultObject2 {
public:
    CASWDLUpdateResultObject2();
    virtual void vf0();

private:
    SSwdlCtorMember_3 m_4;
};

struct SSwdlCtorMember_4 {
    SSwdlCtorMember_4();
    int m_0;
};

class CSWModuleListBase {
public:
    CSWModuleListBase();
    virtual void vf0();

private:
    SSwdlCtorMember_4 m_4;
};

struct S08688608 {
    S08688608();
    int m_0;
};

class CSWUnusualEventList {
public:
    CSWUnusualEventList();
    virtual void vf0();

private:
    S08688608 m_4;
};

struct S0868dd24 {
    S0868dd24();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject3 {
public:
    CASWDLLogUnusualEventWriterObject3();
    virtual void vf0();

private:
    S0868dd24 m_4;
};

struct S0868de14 {
    S0868de14();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject2 {
public:
    CASWDLLogUnusualEventWriterObject2();
    virtual void vf0();

private:
    S0868de14 m_4;
};

struct S0868f828 {
    S0868f828();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject5 {
public:
    CASWDLLogUnusualEventWriterObject5();
    virtual void vf0();

private:
    S0868f828 m_4;
};

struct S0868f918 {
    S0868f918();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject4 {
public:
    CASWDLLogUnusualEventWriterObject4();
    virtual void vf0();

private:
    S0868f918 m_4;
};

struct SSwdlRecord {
    SSwdlRecord();

    signed char m_0;
    signed char m_1;
};

struct S08692efc {
    S08692efc();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject10 {
public:
    CASWDLLogUnusualEventWriterObject10();
    virtual void vf0();

private:
    S08692efc m_4;
};

struct S08692f8c {
    S08692f8c();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject9 {
public:
    CASWDLLogUnusualEventWriterObject9();
    virtual void vf0();

private:
    S08692f8c m_4;
};

struct S08693098 {
    S08693098();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject8 {
public:
    CASWDLLogUnusualEventWriterObject8();
    virtual void vf0();

private:
    S08693098 m_4;
};

struct S08693128 {
    S08693128();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject7 {
public:
    CASWDLLogUnusualEventWriterObject7();
    virtual void vf0();

private:
    S08693128 m_4;
};

struct SSwdlRecord_2 {
    SSwdlRecord_2();

    signed char m_0;
    signed char m_1;
};

struct S08695cd4 {
    S08695cd4();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject14 {
public:
    CASWDLLogUnusualEventWriterObject14();
    virtual void vf0();

private:
    S08695cd4 m_4;
};

struct S08695d64 {
    S08695d64();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject13 {
public:
    CASWDLLogUnusualEventWriterObject13();
    virtual void vf0();

private:
    S08695d64 m_4;
};

struct S08695e70 {
    S08695e70();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject12 {
public:
    CASWDLLogUnusualEventWriterObject12();
    virtual void vf0();

private:
    S08695e70 m_4;
};

struct S08695f00 {
    S08695f00();
    int m_0;
};

class CASWDLLogUnusualEventWriterObject11 {
public:
    CASWDLLogUnusualEventWriterObject11();
    virtual void vf0();

private:
    S08695f00 m_4;
};

struct SSwdlCtorMember_5 {
    SSwdlCtorMember_5();
    int m_0;
};

class CSwdlImageListSub {
public:
    CSwdlImageListSub();
    virtual void vf0();

private:
    SSwdlCtorMember_5 m_4;
};

struct SSwdlCtorMember_6 {
    SSwdlCtorMember_6();
    int m_0;
};

class CASWDLEventProcessorObject {
public:
    CASWDLEventProcessorObject();
    virtual void vf0();

private:
    SSwdlCtorMember_6 m_4;
};

struct SSwdlCtorMember_7 {
    SSwdlCtorMember_7();
    int m_0;
};

class CSwdlMonitorListSub {
public:
    CSwdlMonitorListSub();
    virtual void vf0();

private:
    SSwdlCtorMember_7 m_4;
};

struct SSwdlCtorMember_8 {
    SSwdlCtorMember_8();
    int m_0;
};

class CASWDLStartAppEntryObject {
public:
    CASWDLStartAppEntryObject();
    virtual void vf0();

private:
    SSwdlCtorMember_8 m_4;
};

struct SSwdlPairEntry {
    SSwdlPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct S086df980 {
    S086df980();
    int m_0;
};

class CSwdlTargetObject3 {
public:
    CSwdlTargetObject3();
    virtual void vf0();

private:
    S086df980 m_4;
};

struct S086e1cb0 {
    S086e1cb0();
    int m_0;
};

class CSwdlTargetObject2 {
public:
    CSwdlTargetObject2();
    virtual void vf0();

private:
    S086e1cb0 m_4;
};

struct E0860f324 {
    E0860f324();
    int m_0;
};

class CSWDataBufferObject {
public:
    CSWDataBufferObject();
    virtual void vf0();

private:
    E0860f324 m_4;
};
CASWDLFileCopyInfoVectorBase::CASWDLFileCopyInfoVectorBase()
{
}

CASWDLInstalledModuleVector::CASWDLInstalledModuleVector()
{
}

CASWDLUpdateResultObject2::CASWDLUpdateResultObject2()
{
}

CSWModuleListBase::CSWModuleListBase()
{
}

CSWUnusualEventList::CSWUnusualEventList()
{
}

CASWDLLogUnusualEventWriterObject3::CASWDLLogUnusualEventWriterObject3()
{
}

CASWDLLogUnusualEventWriterObject2::CASWDLLogUnusualEventWriterObject2()
{
}

CASWDLLogUnusualEventWriterObject5::CASWDLLogUnusualEventWriterObject5()
{
}

CASWDLLogUnusualEventWriterObject4::CASWDLLogUnusualEventWriterObject4()
{
}

SSwdlRecord::SSwdlRecord() : m_0(0), m_1(0)
{
}

CASWDLLogUnusualEventWriterObject10::CASWDLLogUnusualEventWriterObject10()
{
}

CASWDLLogUnusualEventWriterObject9::CASWDLLogUnusualEventWriterObject9()
{
}

CASWDLLogUnusualEventWriterObject8::CASWDLLogUnusualEventWriterObject8()
{
}

CASWDLLogUnusualEventWriterObject7::CASWDLLogUnusualEventWriterObject7()
{
}

SSwdlRecord_2::SSwdlRecord_2() : m_0(0), m_1(0)
{
}

CASWDLLogUnusualEventWriterObject14::CASWDLLogUnusualEventWriterObject14()
{
}

CASWDLLogUnusualEventWriterObject13::CASWDLLogUnusualEventWriterObject13()
{
}

CASWDLLogUnusualEventWriterObject12::CASWDLLogUnusualEventWriterObject12()
{
}

CASWDLLogUnusualEventWriterObject11::CASWDLLogUnusualEventWriterObject11()
{
}

CSwdlImageListSub::CSwdlImageListSub()
{
}

CASWDLEventProcessorObject::CASWDLEventProcessorObject()
{
}

CSwdlMonitorListSub::CSwdlMonitorListSub()
{
}

CASWDLStartAppEntryObject::CASWDLStartAppEntryObject()
{
}

SSwdlPairEntry::SSwdlPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CSwdlTargetObject3::CSwdlTargetObject3()
{
}

CSwdlTargetObject2::CSwdlTargetObject2()
{
}

CSWDataBufferObject::CSWDataBufferObject()
{
}
