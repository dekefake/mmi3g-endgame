/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19SMostShortPairEntryC1ERKsRKi=0x08065ab0 _ZN21SMostShortPairEntry_2C1ERKsRKi=0x0808e93c _ZN21SMostShortPairEntry_3C1ERKsRKi=0x0808e960 _ZN11SMostRecordC1Ev=0x08096ab0 _ZN21SMostShortPairEntry_4C1ERKsRKi=0x08096b50 _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN12CMostInitObjC1Ev=0x08099de8 _ZN21SMostShortPairEntry_5C1ERKsRKi=0x081a9884 _ZN21SMostShortPairEntry_6C1ERKsRKi=0x08c6973c _ZN14CMostInitObj_2C1Ev=0x08c6db28 _ZN21SMostShortPairEntry_7C1ERKsRKi=0x08c7dc98 _ZN13SMostRecord_2C1Ev=0x08c7eae4 _ZN14CMostInitObj_3C1Ev=0x090428b0 _ZN14CMostInitObj_4C1Ev=0x0922b4c4 _ZN14CMostInitObj_5C1Ev=0x093ca504 */

struct SMostShortPairEntry {
    SMostShortPairEntry(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMostShortPairEntry_2 {
    SMostShortPairEntry_2(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMostShortPairEntry_3 {
    SMostShortPairEntry_3(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMostRecord {
    SMostRecord();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMostShortPairEntry_4 {
    SMostShortPairEntry_4(const short &key, const int &value);
    short m_key;
    int m_value;
};

class CGPointerListBase {
public:
    CGPointerListBase();
    int m_base[3];
};

class CMostInitObj : public CGPointerListBase {
public:
    CMostInitObj();
    int m_12;
};

struct SMostShortPairEntry_5 {
    SMostShortPairEntry_5(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMostShortPairEntry_6 {
    SMostShortPairEntry_6(const short &key, const int &value);
    short m_key;
    int m_value;
};

class CMostInitObj_2 : public CGPointerListBase {
public:
    CMostInitObj_2();
    int m_12;
};

struct SMostShortPairEntry_7 {
    SMostShortPairEntry_7(const short &key, const int &value);
    short m_key;
    int m_value;
};

struct SMostRecord_2 {
    SMostRecord_2();

    short m_0;
    char m_pad0[2];
    int m_4;
};

class CMostInitObj_3 : public CGPointerListBase {
public:
    CMostInitObj_3();
    int m_12;
};

class CMostInitObj_4 : public CGPointerListBase {
public:
    CMostInitObj_4();
    int m_12;
};

class CMostInitObj_5 : public CGPointerListBase {
public:
    CMostInitObj_5();
    int m_12;
};
SMostShortPairEntry::SMostShortPairEntry(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMostShortPairEntry_2::SMostShortPairEntry_2(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMostShortPairEntry_3::SMostShortPairEntry_3(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMostRecord::SMostRecord() : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

SMostShortPairEntry_4::SMostShortPairEntry_4(const short &key, const int &value) : m_key(key), m_value(value)
{
}

CMostInitObj::CMostInitObj() : m_12(0)
{
}

SMostShortPairEntry_5::SMostShortPairEntry_5(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMostShortPairEntry_6::SMostShortPairEntry_6(const short &key, const int &value) : m_key(key), m_value(value)
{
}

CMostInitObj_2::CMostInitObj_2() : m_12(0)
{
}

SMostShortPairEntry_7::SMostShortPairEntry_7(const short &key, const int &value) : m_key(key), m_value(value)
{
}

SMostRecord_2::SMostRecord_2() : m_0(0), m_4(0)
{
}

CMostInitObj_3::CMostInitObj_3() : m_12(0)
{
}

CMostInitObj_4::CMostInitObj_4() : m_12(0)
{
}

CMostInitObj_5::CMostInitObj_5() : m_12(0)
{
}
