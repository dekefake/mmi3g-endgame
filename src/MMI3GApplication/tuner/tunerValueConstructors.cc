/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15STunerPairEntryC1ERKiS1_=0x08073eec _ZN14CNavRingIdListC2Ev=0x08072908 _ZN13CTunerInitObjC1Ev=0x08095194 _ZN12STunerRecordC1Ev=0x091542d8 _ZN14STunerRecord_2C1Ev=0x0915437c _ZN14STunerRecord_3C1Ev=0x09154400 */

struct STunerPairEntry {
    STunerPairEntry(const int &key, const int &value);
    int m_key;
    int m_value;
};

class CNavRingIdList {
public:
    CNavRingIdList();
    int m_base[3];
};

class CTunerInitObj : public CNavRingIdList {
public:
    CTunerInitObj();
    int m_12;
};

struct STunerRecord {
    STunerRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

struct STunerRecord_2 {
    STunerRecord_2();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct STunerRecord_3 {
    STunerRecord_3();

    int m_0;
    int m_4;
};
STunerPairEntry::STunerPairEntry(const int &key, const int &value) : m_key(key), m_value(value)
{
}

CTunerInitObj::CTunerInitObj() : m_12(0)
{
}

STunerRecord::STunerRecord() : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0)
{
}

STunerRecord_2::STunerRecord_2() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

STunerRecord_3::STunerRecord_3() : m_0(0), m_4(0)
{
}
