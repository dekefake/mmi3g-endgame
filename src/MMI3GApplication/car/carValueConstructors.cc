/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SCarPairEntryC1ERKiS1_=0x088dd284 _ZN10SCarRecordC1Ev=0x091548d8 _ZN12SCarRecord_2C1Ev=0x0915496c _ZN12SCarRecord_3C1Ev=0x09154b4e _ZN12SCarRecord_4C1Ev=0x09154e9a _ZN12SCarRecord_5C1Ev=0x09154f1e */

struct SCarPairEntry {
    SCarPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

struct SCarRecord {
    SCarRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

struct SCarRecord_2 {
    SCarRecord_2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SCarRecord_3 {
    SCarRecord_3();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

struct SCarRecord_4 {
    SCarRecord_4();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SCarRecord_5 {
    SCarRecord_5();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};
SCarPairEntry::SCarPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SCarRecord::SCarRecord() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

SCarRecord_2::SCarRecord_2() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SCarRecord_3::SCarRecord_3() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0)
{
}

SCarRecord_4::SCarRecord_4() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SCarRecord_5::SCarRecord_5() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0)
{
}
