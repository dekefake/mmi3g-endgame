/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN17CMapviewerInitObjC1Ev=0x0805f39c _ZN16SMapviewerRecordC1Ev=0x08d0b504 _ZN18SMapviewerRecord_2C1Ev=0x08d0b56a _ZN24SMapviewerShortPairEntryC1ERKsRKi=0x08d0e2bc _ZN18SMapviewerRecord_4C1Ev=0x08d113a0 _ZN17SMapviewerIntPairC1Eii=0x08d30f92 _ZN19SMapviewerPairEntryC1ERKiS1_=0x08d33668 _ZN19CMapviewerInitObj_3C1Ev=0x08d5e1d8 _ZN19SMapviewerRecord_10C1Ev=0x09244090 _ZN21SMapviewerPairEntry_2C1ERKiS1_=0x09274390 _ZN19SMapviewerIntPair_2C1Eii=0x092f19e4 _ZN21SMapviewerPairEntry_3C1ERKiS1_=0x09349f86 _ZN19SMapviewerRecord_21C1Ev=0x0935b460 _ZN17CGSceneryMaterialC2Ev=0x0936b0c0 _ZN19CMapviewerInitObj_5C1Ev=0x0936cbe4 */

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

struct SMapviewerRecord_4 {
    SMapviewerRecord_4();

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

struct SMapviewerPairEntry {
    SMapviewerPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

class CMapviewerInitObj_3 : public CGPointerListBase {
public:
    CMapviewerInitObj_3();
    int m_12;
};

struct SMapviewerRecord_10 {
    SMapviewerRecord_10();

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

struct SMapviewerIntPair_2 {
    SMapviewerIntPair_2(int first, int second);
    int m_first;
    int m_second;
};

struct SMapviewerPairEntry_3 {
    SMapviewerPairEntry_3(const int &key, const int &value);
    int m_key;
    int m_value;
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

CMapviewerInitObj::CMapviewerInitObj() : m_12(0)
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

SMapviewerRecord_4::SMapviewerRecord_4() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerIntPair::SMapviewerIntPair(int first, int second) : m_first(first), m_second(second)
{
}

SMapviewerPairEntry::SMapviewerPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CMapviewerInitObj_3::CMapviewerInitObj_3() : m_12(0)
{
}

SMapviewerRecord_10::SMapviewerRecord_10() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMapviewerPairEntry_2::SMapviewerPairEntry_2(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerIntPair_2::SMapviewerIntPair_2(int first, int second) : m_first(first), m_second(second)
{
}

SMapviewerPairEntry_3::SMapviewerPairEntry_3(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SMapviewerRecord_21::SMapviewerRecord_21() : m_0(0), m_4(0), m_8(0)
{
}

CMapviewerInitObj_5::CMapviewerInitObj_5() : m_52(0)
{
}
