/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SCarPairEntryC1ERKiS1_=0x088dd284 _ZN10SCarRecordC1Ev=0x091548d8 _ZN12SCarRecord_2C1Ev=0x0915496c */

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

SCarPairEntry::SCarPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

SCarRecord::SCarRecord() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0)
{
}

SCarRecord_2::SCarRecord_2() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}
