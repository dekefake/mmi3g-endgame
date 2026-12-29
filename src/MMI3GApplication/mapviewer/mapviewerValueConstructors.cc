/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CMapviewerInitObjC1Ev=0x0805f39c _ZN19CMapviewerInitObj_2C1Ev=0x0807162c _ZN16SMapviewerRecordC1Ev=0x08d0b504 _ZN18SMapviewerRecord_2C1Ev=0x08d0b56a _ZN24SMapviewerShortPairEntryC1ERKsRKi=0x08d0e2bc _ZN18SMapviewerRecord_3C1Ev=0x08d1133c _ZN18SMapviewerRecord_4C1Ev=0x08d113a0 _ZN18SMapviewerRecord_5C1Ev=0x08d12db0 _ZN18SMapviewerRecord_6C1Ev=0x08d12fc8 _ZN18SMapviewerRecord_7C1Ev=0x08d12fe0 _ZN17SMapviewerIntPairC1Eii=0x08d30f92 _ZN18SMapviewerRecord_8C1Ev=0x08d316b0 _ZN19SMapviewerPairEntryC1ERKiS1_=0x08d33668 _ZN18SMapviewerRecord_9C1Ev=0x08d5bdcc _ZN19CMapviewerInitObj_3C1Ev=0x08d5e1d8 _ZN19CMapviewerInitObj_4C1Ev=0x08d5e218 _ZN19SMapviewerRecord_10C1Ev=0x09244090 _ZN19SMapviewerRecord_11C1Ev=0x0925a714 _ZN19SMapviewerRecord_12C1Ev=0x0925d70c _ZN21SMapviewerPairEntry_2C1ERKiS1_=0x09274390 _ZN19SMapviewerRecord_13C1Ev=0x092d4934 _ZN19SMapviewerRecord_14C1Ev=0x092d49b0 _ZN19SMapviewerRecord_15C1Ev=0x092d4a68 _ZN19SMapviewerRecord_16C1Ev=0x092e2248 _ZN19SMapviewerIntPair_2C1Eii=0x092f19e4 _ZN19SMapviewerRecord_17C1Ev=0x092f68a0 _ZN19SMapviewerRecord_18C1Ev=0x09307af4 _ZN19SMapviewerRecord_19C1Ev=0x0931ebd4 _ZN21SMapviewerPairEntry_3C1ERKiS1_=0x09349f86 _ZN21SMapviewerPairEntry_4C1ERKiS1_=0x0934a578 _ZN19SMapviewerRecord_20C1Ev=0x0934c5f8 _ZN19SMapviewerRecord_21C1Ev=0x0935b460 _ZN17CGSceneryMaterialC2Ev=0x0936b0c0 _ZN19CMapviewerInitObj_5C1Ev=0x0936cbe4 _ZN19SMapviewerRecord_22C1Ev=0x093c3408 */

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CMapviewerInitObj : public CGPointerListBase {
public:
    CMapviewerInitObj();
    int m_12;
};

class CMapviewerInitObj_2 : public CGPointerListBase {
public:
    CMapviewerInitObj_2();
    int m_12;
};

struct SMapviewerRecord {
    SMapviewerRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_2 {
    SMapviewerRecord_2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerShortPairEntry {
    SMapviewerShortPairEntry(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMapviewerRecord_3 {
    SMapviewerRecord_3();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_4 {
    SMapviewerRecord_4();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_5 {
    SMapviewerRecord_5();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_6 {
    SMapviewerRecord_6();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_7 {
    SMapviewerRecord_7();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerIntPair {
    SMapviewerIntPair(int first, int second);
    int m_first;
    int m_second;
};

struct SMapviewerRecord_8 {
    SMapviewerRecord_8();

    int m_0;
    int m_4;
    int m_8;
};

struct SMapviewerPairEntry {
    SMapviewerPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SMapviewerRecord_9 {
    SMapviewerRecord_9();

    int m_0;
    int m_4;
};

class CMapviewerInitObj_3 : public CGPointerListBase {
public:
    CMapviewerInitObj_3();
    int m_12;
};

class CMapviewerInitObj_4 : public CGPointerListBase {
public:
    CMapviewerInitObj_4();
    int m_12;
};

struct SMapviewerRecord_10 {
    SMapviewerRecord_10();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_11 {
    SMapviewerRecord_11();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_12 {
    SMapviewerRecord_12();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerPairEntry_2 {
    SMapviewerPairEntry_2(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SMapviewerRecord_13 {
    SMapviewerRecord_13();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_14 {
    SMapviewerRecord_14();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_15 {
    SMapviewerRecord_15();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_16 {
    SMapviewerRecord_16();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerIntPair_2 {
    SMapviewerIntPair_2(int first, int second);
    int m_first;
    int m_second;
};

struct SMapviewerRecord_17 {
    SMapviewerRecord_17();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_18 {
    SMapviewerRecord_18();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerRecord_19 {
    SMapviewerRecord_19();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerPairEntry_3 {
    SMapviewerPairEntry_3(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SMapviewerPairEntry_4 {
    SMapviewerPairEntry_4(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SMapviewerRecord_20 {
    SMapviewerRecord_20();

    int m_0;
    int m_4;
};

struct SMapviewerRecord_21 {
    SMapviewerRecord_21();

    int m_0;
    int m_4;
    int m_8;
};

class CGSceneryMaterial {
public:
    CGSceneryMaterial();
    int m_base[13];
};

class CMapviewerInitObj_5 : public CGSceneryMaterial {
public:
    CMapviewerInitObj_5();
    int m_52;
};

struct SMapviewerRecord_22 {
    SMapviewerRecord_22();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};
CMapviewerInitObj::CMapviewerInitObj() : m_12(0)
{
}

CMapviewerInitObj_2::CMapviewerInitObj_2() : m_12(0)
{
}

SMapviewerRecord::SMapviewerRecord() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_2::SMapviewerRecord_2() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerShortPairEntry::SMapviewerShortPairEntry(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerRecord_3::SMapviewerRecord_3() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_4::SMapviewerRecord_4() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_5::SMapviewerRecord_5() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_6::SMapviewerRecord_6() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_7::SMapviewerRecord_7() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerIntPair::SMapviewerIntPair(int first, int second) : m_first(first), m_second(second)
{
}

SMapviewerRecord_8::SMapviewerRecord_8() : m_0(-1), m_4(-1), m_8(1)
{
}

SMapviewerPairEntry::SMapviewerPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerRecord_9::SMapviewerRecord_9() : m_0(0), m_4(0)
{
}

CMapviewerInitObj_3::CMapviewerInitObj_3() : m_12(0)
{
}

CMapviewerInitObj_4::CMapviewerInitObj_4() : m_12(0)
{
}

SMapviewerRecord_10::SMapviewerRecord_10() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_11::SMapviewerRecord_11() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_12::SMapviewerRecord_12() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerPairEntry_2::SMapviewerPairEntry_2(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerRecord_13::SMapviewerRecord_13() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_14::SMapviewerRecord_14() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_15::SMapviewerRecord_15() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_16::SMapviewerRecord_16() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerIntPair_2::SMapviewerIntPair_2(int first, int second) : m_first(first), m_second(second)
{
}

SMapviewerRecord_17::SMapviewerRecord_17() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_18::SMapviewerRecord_18() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerRecord_19::SMapviewerRecord_19() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerPairEntry_3::SMapviewerPairEntry_3(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerPairEntry_4::SMapviewerPairEntry_4(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerRecord_20::SMapviewerRecord_20() : m_0(0), m_4(0)
{
}

SMapviewerRecord_21::SMapviewerRecord_21() : m_0(0), m_4(0), m_8(0)
{
}

CMapviewerInitObj_5::CMapviewerInitObj_5() : m_52(0)
{
}

SMapviewerRecord_22::SMapviewerRecord_22() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
