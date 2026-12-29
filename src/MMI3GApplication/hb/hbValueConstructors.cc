/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17SHbShortPairEntryC1ERKsRKi=0x08068382 _ZN12SHbPairEntryC1ERKiS1_=0x08073f02 _ZN14CNavRingIdListC2Ev=0x08072908 _ZN10CHbInitObjC1Ev=0x0807bdc0 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN12CHbInitObj_2C1Ev=0x0807c154 _ZN12CHbInitObj_3C1Ev=0x0808d7a0 _ZN13SHbCtorMemberC1Ev=0x0808d7a0 _ZTV12CHBOwnerList=0x093d7400 _ZN12CHBOwnerListC1Ev=0x0808d7c0 _ZN19SHbShortPairEntry_2C1ERKsRKi=0x0808ea1c _ZN19SHbShortPairEntry_3C1ERKsRKi=0x081831e0 _ZN9SHbRecordC1Ev=0x08184154 _ZN11SHbRecord_2C1Ev=0x081846ce _ZN19SHbShortPairEntry_4C1ERKsRKi=0x08437e2c _ZN14SHbPairEntry_2C1ERKiS1_=0x0843f64c _ZN14SHbPairEntry_3C1ERKiS1_=0x0843f670 _ZN14SHbPairEntry_4C1ERKiS1_=0x08484914 _ZN11SHbRecord_3C1Ev=0x084cee98 _ZN14SHbPairEntry_5C1ERKiS1_=0x08548828 _ZN14SHbPairEntry_6C1ERKiS1_=0x0865bd08 _ZN14SHbPairEntry_7C1ERKiS1_=0x0865bd48 _ZN14SHbPairEntry_8C1ERKiS1_=0x0865bd88 _ZN14SHbPairEntry_9C1ERKiS1_=0x0865bdac _ZN15SHbPairEntry_10C1ERKiS1_=0x0865bdd0 _ZN15SHbPairEntry_11C1ERKiS1_=0x0865bdf4 _ZN15SHbPairEntry_12C1ERKiS1_=0x0865be18 _ZN15SHbPairEntry_13C1ERKiS1_=0x0865be3c _ZN15SHbPairEntry_14C1ERKiS1_=0x0865be60 _ZN15SHbPairEntry_15C1ERKiS1_=0x0865be84 _ZN15SHbPairEntry_16C1ERKiS1_=0x0865bfce _ZN15SHbPairEntry_17C1ERKiS1_=0x0866c958 _ZN15SHbPairEntry_18C1ERKiS1_=0x086a13c0 _ZN15SHbPairEntry_19C1ERKiS1_=0x086f4476 _ZN19SHbShortPairEntry_5C1ERKsRKi=0x0873d964 _ZN15SHbPairEntry_20C1ERKiS1_=0x0873da00 _ZN15SHbPairEntry_21C1ERKiS1_=0x0874495c _ZN19SHbShortPairEntry_6C1ERKsRKi=0x0874a770 _ZN15SHbPairEntry_22C1ERKiS1_=0x088a20b0 _ZN15SHbPairEntry_23C1ERKiS1_=0x088a20d4 _ZN15SHbPairEntry_24C1ERKiS1_=0x088deb48 _ZN11SHbRecord_4C1Ev=0x088f3a14 _ZN19SHbShortPairEntry_7C1ERKsRKi=0x08c59d38 _ZN19SHbShortPairEntry_8C1ERKsRKi=0x08c63ea8 _ZN19SHbShortPairEntry_9C1ERKsRKi=0x08c65a24 _ZN20SHbShortPairEntry_10C1ERKsRKi=0x08c6aac4 _ZN20SHbShortPairEntry_11C1ERKsRKi=0x08c6c4d4 _ZN11SHbRecord_5C1Ev=0x08c7be44 _ZN20SHbShortPairEntry_12C1ERKsRKi=0x08c7e8b0 _ZN20SHbShortPairEntry_13C1ERKsRKi=0x08c7f770 _ZN20SHbShortPairEntry_14C1ERKsRKi=0x08c813bc _ZN20SHbShortPairEntry_15C1ERKsRKi=0x08c82708 _ZN15SHbPairEntry_25C1ERKiS1_=0x08d5ba08 _ZN15SHbPairEntry_26C1ERKiS1_=0x09037260 _ZN20SHbShortPairEntry_16C1ERKsRKi=0x09038b54 _ZN20SHbShortPairEntry_17C1ERKsRKi=0x09046880 _ZN15SHbPairEntry_27C1ERKiS1_=0x090468a4 _ZN12CHbInitObj_4C1Ev=0x0904697c _ZN15SHbPairEntry_28C1ERKiS1_=0x0904aec0 _ZN11SHbRecord_6C1Ev=0x09154254 _ZN15SHbPairEntry_29C1ERKiS1_=0x092f0d6c _ZN15SHbPairEntry_30C1ERKiS1_=0x092f0d90 _ZN15SHbPairEntry_31C1ERKiS1_=0x093c3710 _ZN11SHbRecord_7C1Ev=0x093c3db0 */

#pragma interface

struct SHbShortPairEntry {
    SHbShortPairEntry(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry {
    SHbPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

class CNavRingIdList {
public:
    CNavRingIdList();
    int m_base[3];
};

class CHbInitObj : public CNavRingIdList {
public:
    CHbInitObj();
    int m_12;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CHbInitObj_2 : public CGPointerListBase {
public:
    CHbInitObj_2();
    int m_12;
};

class CHbInitObj_3 : public CGPointerListBase {
public:
    CHbInitObj_3();
    int m_12;
};

struct SHbCtorMember {
    SHbCtorMember();
    int m_0;
};

class CHBOwnerList {
public:
    CHBOwnerList();
    virtual void vf0();

private:
    SHbCtorMember m_4;
};

struct SHbShortPairEntry_2 {
    SHbShortPairEntry_2(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_3 {
    SHbShortPairEntry_3(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbRecord {
    SHbRecord();

    short m_0;
    char m_pad0[2];
    int m_4;
};

struct SHbRecord_2 {
    SHbRecord_2();

    short m_0;
    char m_pad0[2];
    int m_4;
};

struct SHbShortPairEntry_4 {
    SHbShortPairEntry_4(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry_2 {
    SHbPairEntry_2(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_3 {
    SHbPairEntry_3(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_4 {
    SHbPairEntry_4(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbRecord_3 {
    SHbRecord_3();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SHbPairEntry_5 {
    SHbPairEntry_5(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_6 {
    SHbPairEntry_6(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_7 {
    SHbPairEntry_7(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_8 {
    SHbPairEntry_8(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_9 {
    SHbPairEntry_9(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_10 {
    SHbPairEntry_10(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_11 {
    SHbPairEntry_11(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_12 {
    SHbPairEntry_12(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_13 {
    SHbPairEntry_13(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_14 {
    SHbPairEntry_14(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_15 {
    SHbPairEntry_15(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_16 {
    SHbPairEntry_16(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_17 {
    SHbPairEntry_17(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_18 {
    SHbPairEntry_18(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_19 {
    SHbPairEntry_19(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbShortPairEntry_5 {
    SHbShortPairEntry_5(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry_20 {
    SHbPairEntry_20(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_21 {
    SHbPairEntry_21(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbShortPairEntry_6 {
    SHbShortPairEntry_6(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry_22 {
    SHbPairEntry_22(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_23 {
    SHbPairEntry_23(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_24 {
    SHbPairEntry_24(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbRecord_4 {
    SHbRecord_4();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SHbShortPairEntry_7 {
    SHbShortPairEntry_7(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_8 {
    SHbShortPairEntry_8(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_9 {
    SHbShortPairEntry_9(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_10 {
    SHbShortPairEntry_10(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_11 {
    SHbShortPairEntry_11(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbRecord_5 {
    SHbRecord_5();

    int m_0;
    int m_4;
    int m_8;
};

struct SHbShortPairEntry_12 {
    SHbShortPairEntry_12(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_13 {
    SHbShortPairEntry_13(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_14 {
    SHbShortPairEntry_14(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_15 {
    SHbShortPairEntry_15(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry_25 {
    SHbPairEntry_25(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_26 {
    SHbPairEntry_26(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbShortPairEntry_16 {
    SHbShortPairEntry_16(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbShortPairEntry_17 {
    SHbShortPairEntry_17(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SHbPairEntry_27 {
    SHbPairEntry_27(const int &key, const int &value);
    int m_key;
    int m_value;
};

class CHbInitObj_4 : public CNavRingIdList {
public:
    CHbInitObj_4();
    int m_12;
};

struct SHbPairEntry_28 {
    SHbPairEntry_28(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbRecord_6 {
    SHbRecord_6();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SHbPairEntry_29 {
    SHbPairEntry_29(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_30 {
    SHbPairEntry_30(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbPairEntry_31 {
    SHbPairEntry_31(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SHbRecord_7 {
    SHbRecord_7();

    int m_0;
    int m_4;
};
SHbShortPairEntry::SHbShortPairEntry(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry::SHbPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CHbInitObj::CHbInitObj() : m_12(0)
{
}

CHbInitObj_2::CHbInitObj_2() : m_12(0)
{
}

CHbInitObj_3::CHbInitObj_3() : m_12(0)
{
}

CHBOwnerList::CHBOwnerList()
{
}

SHbShortPairEntry_2::SHbShortPairEntry_2(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_3::SHbShortPairEntry_3(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord::SHbRecord() : m_0(0), m_4(0)
{
}

SHbRecord_2::SHbRecord_2() : m_0(0), m_4(0)
{
}

SHbShortPairEntry_4::SHbShortPairEntry_4(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_2::SHbPairEntry_2(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_3::SHbPairEntry_3(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_4::SHbPairEntry_4(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord_3::SHbRecord_3() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SHbPairEntry_5::SHbPairEntry_5(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_6::SHbPairEntry_6(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_7::SHbPairEntry_7(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_8::SHbPairEntry_8(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_9::SHbPairEntry_9(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_10::SHbPairEntry_10(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_11::SHbPairEntry_11(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_12::SHbPairEntry_12(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_13::SHbPairEntry_13(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_14::SHbPairEntry_14(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_15::SHbPairEntry_15(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_16::SHbPairEntry_16(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_17::SHbPairEntry_17(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_18::SHbPairEntry_18(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_19::SHbPairEntry_19(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_5::SHbShortPairEntry_5(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_20::SHbPairEntry_20(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_21::SHbPairEntry_21(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_6::SHbShortPairEntry_6(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_22::SHbPairEntry_22(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_23::SHbPairEntry_23(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_24::SHbPairEntry_24(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord_4::SHbRecord_4() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SHbShortPairEntry_7::SHbShortPairEntry_7(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_8::SHbShortPairEntry_8(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_9::SHbShortPairEntry_9(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_10::SHbShortPairEntry_10(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_11::SHbShortPairEntry_11(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord_5::SHbRecord_5() : m_0(0), m_4(0), m_8(0)
{
}

SHbShortPairEntry_12::SHbShortPairEntry_12(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_13::SHbShortPairEntry_13(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_14::SHbShortPairEntry_14(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_15::SHbShortPairEntry_15(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_25::SHbPairEntry_25(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_26::SHbPairEntry_26(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_16::SHbShortPairEntry_16(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbShortPairEntry_17::SHbShortPairEntry_17(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_27::SHbPairEntry_27(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CHbInitObj_4::CHbInitObj_4() : m_12(0)
{
}

SHbPairEntry_28::SHbPairEntry_28(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord_6::SHbRecord_6() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SHbPairEntry_29::SHbPairEntry_29(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_30::SHbPairEntry_30(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbPairEntry_31::SHbPairEntry_31(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SHbRecord_7::SHbRecord_7() : m_0(0), m_4(0)
{
}
