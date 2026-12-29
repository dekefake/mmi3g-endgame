/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SFufRecordC1Ev=0x08e5b1d8 _ZN12SFufRecord_2C1Ev=0x08e62178 _ZN12SFufRecord_3C1Ev=0x08e6266c _ZN12SFufRecord_4C1Ev=0x08e62f08 _ZN12SFufRecord_5C1Ev=0x08e6557e _ZN13SFufPairEntryC1ERKiS1_=0x08e65644 _ZN12SFufRecord_6C1Ev=0x08e656b8 _ZN12SFufRecord_7C1Ev=0x08e663f8 _ZN15SFufPairEntry_2C1ERKiS1_=0x08e6a0e8 _ZN12SFufRecord_8C1Ev=0x08e6c330 _ZN15SFufPairEntry_3C1ERKiS1_=0x08e6c3a4 _ZN12SFufRecord_9C1Ev=0x08e6c546 _ZN15SFufPairEntry_4C1ERKiS1_=0x08e6de8e _ZN15SFufPairEntry_5C1ERKiS1_=0x08e6edc4 _ZN15SFufPairEntry_6C1ERKiS1_=0x08e6f238 _ZN15SFufPairEntry_7C1ERKiS1_=0x08e6f338 _ZN18SFufShortPairEntryC1ERKsRKi=0x08e6f3de _ZN13SFufRecord_10C1Ev=0x08e76a04 _ZN15SFufPairEntry_8C1ERKiS1_=0x08e772c0 _ZN13SFufRecord_11C1Ev=0x08e77bd8 _ZN15SFufPairEntry_9C1ERKiS1_=0x08e77f90 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CFufInitObjC1Ev=0x09244d48 */

struct SFufRecord {
    SFufRecord();

    int m_0;
    int m_4;
    int m_8;
};

struct SFufRecord_2 {
    SFufRecord_2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufRecord_3 {
    SFufRecord_3();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufRecord_4 {
    SFufRecord_4();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufRecord_5 {
    SFufRecord_5();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufPairEntry {
    SFufPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufRecord_6 {
    SFufRecord_6();

    int m_0;
    int m_4;
    int m_8;
};

struct SFufRecord_7 {
    SFufRecord_7();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufPairEntry_2 {
    SFufPairEntry_2(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufRecord_8 {
    SFufRecord_8();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufPairEntry_3 {
    SFufPairEntry_3(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufRecord_9 {
    SFufRecord_9();

    int m_0;
    int m_4;
};

struct SFufPairEntry_4 {
    SFufPairEntry_4(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufPairEntry_5 {
    SFufPairEntry_5(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufPairEntry_6 {
    SFufPairEntry_6(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufPairEntry_7 {
    SFufPairEntry_7(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufShortPairEntry {
    SFufShortPairEntry(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SFufRecord_10 {
    SFufRecord_10();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufPairEntry_8 {
    SFufPairEntry_8(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SFufRecord_11 {
    SFufRecord_11();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SFufPairEntry_9 {
    SFufPairEntry_9(const int &key, const int &value);
    int m_key;
    int m_value;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CFufInitObj : public CGPointerListBase {
public:
    CFufInitObj();
    int m_12;
};
SFufRecord::SFufRecord() : m_0(0), m_4(0), m_8(0)
{
}

SFufRecord_2::SFufRecord_2() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufRecord_3::SFufRecord_3() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufRecord_4::SFufRecord_4() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufRecord_5::SFufRecord_5() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufPairEntry::SFufPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufRecord_6::SFufRecord_6() : m_0(0), m_4(0), m_8(0)
{
}

SFufRecord_7::SFufRecord_7() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufPairEntry_2::SFufPairEntry_2(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufRecord_8::SFufRecord_8() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufPairEntry_3::SFufPairEntry_3(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufRecord_9::SFufRecord_9() : m_0(0), m_4(0)
{
}

SFufPairEntry_4::SFufPairEntry_4(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufPairEntry_5::SFufPairEntry_5(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufPairEntry_6::SFufPairEntry_6(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufPairEntry_7::SFufPairEntry_7(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufShortPairEntry::SFufShortPairEntry(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SFufRecord_10::SFufRecord_10() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufPairEntry_8::SFufPairEntry_8(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SFufRecord_11::SFufRecord_11() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SFufPairEntry_9::SFufPairEntry_9(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CFufInitObj::CFufInitObj() : m_12(0)
{
}
