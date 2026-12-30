/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CDmsUpdateC1ERK9CHBStringRK9CDmsWhereiiS2_=0x08332d28 _ZN10CHBString2C1EP5SData=0x08078040 _ZN12CHBSqlResultC1Ei=0x08323508 _ZN17CHBDmsSqlResponseC1ER15CHBOutputStream=0x0832e17c _ZN17CHBDmsSqlResponseC1Ev=0x0832ddf0 _ZN17CHBDmsTableChangeC1ERKS_=0x0832cffc _ZN17CHBDmsTableChangeC1Ev=0x0832cfb4 _ZN18CHBDmsSourceChangeC1ERKS_=0x08330040 _ZN18CHBDmsSourceChangeC1Ev=0x0832fff8 _ZN18CHBDmsTableChange2C1Ev=0x0832cfb4 _ZN19CHBDmsSourceChange2C1Ev=0x0832fff8 _ZN20CHBDmsSourceResponseC1ER15CHBOutputStream=0x08330d54 _ZN20CHBDmsStreamableTypeC1Ev=0x083343f8 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CVariantColumnObjectC2Ev=0x0832b27c _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN6SData2C1Ei=0x08333828 _ZN6SData3C1Eii=0x083338d4 _ZN9CDmsWhereC1ERKS_=0x08328cd8 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV20CHBDmsStreamableType=0x0948a024 _ZTV6SData3=0x09489fcc */
#pragma interface

void *operator new(unsigned size) throw();

extern const char hbEmptyString[] __asm__("d_09a31390");

class CHBOutputStream;
class SData;
class CHBVariantColumn;

class CHBString2 {
public:
    CHBString2() : m_text(hbEmptyString) {}
    CHBString2(SData *);
    ~CHBString2();

    const char *m_text;
};

class CHBDmsTableChange {
public:
    CHBDmsTableChange();
    CHBDmsTableChange(const CHBDmsTableChange &other);
    CHBDmsTableChange &operator=(const CHBDmsTableChange &other) __asm__("FUN_0832cfd4");

    int m_0;
    CHBString2 m_4;
};

class CHBDmsTableChange2 {
public:
    CHBDmsTableChange2();
    ~CHBDmsTableChange2();

    char m_data0[8];
};

class CHBSqlResult {
public:
    CHBSqlResult(int);
    ~CHBSqlResult();

    char m_data0[12];
};

class CHBSqlSerializedRecordset {
public:
    CHBSqlSerializedRecordset();
    ~CHBSqlSerializedRecordset();

    char m_data0[88];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();
    ~CPersistenceIntArray();

    char m_data[4];
};

class CHBDmsSqlResponse {
public:
    CHBDmsSqlResponse();
    CHBDmsSqlResponse(CHBOutputStream &stream);

    CHBDmsTableChange2 m_0;
    CHBSqlResult m_8;
    CHBSqlSerializedRecordset m_20;
    CPersistenceIntArray m_108;
};

class CHBDmsSourceChange {
public:
    CHBDmsSourceChange();
    CHBDmsSourceChange(const CHBDmsSourceChange &other);
    CHBDmsSourceChange &operator=(const CHBDmsSourceChange &other) __asm__("FUN_08330018");

    int m_0;
    CHBString2 m_4;
};

class CHBDmsSourceChange2 {
public:
    CHBDmsSourceChange2();
    ~CHBDmsSourceChange2();

    char m_data0[8];
};

class CHBDmsSourceResponse {
public:
    CHBDmsSourceResponse(CHBOutputStream &stream);

    CHBDmsSourceChange2 m_0;
    int m_8;
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CDmsWhere {
public:
    CDmsWhere(const CDmsWhere &other);
    ~CDmsWhere();

    char m_data0[8];
};

class CDmsUpdate {
public:
    CDmsUpdate(const CHBString &text, const CDmsWhere &dmsWhere, int value, int value2, const CHBString &text2);

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CDmsWhere m_12;
    int m_20;
};

class CVariantColumnObject {
public:
    CVariantColumnObject();
    ~CVariantColumnObject();
    virtual void vf00();

    char m_unused4[4];
};

class SData2 {
public:
    SData2(int);
    ~SData2();

    char m_data[4];
};

class SData3 : public CVariantColumnObject {
public:
    SData3(int value, int value2);

    int m_8;
    int m_12;
    int m_16;
    int m_20;
    SData2 m_24;

private:
    int m_reserved[5];
};

class CHBDmsStreamableType {
public:
    CHBDmsStreamableType();
    virtual void vf00();

    char m_unused4[4];
    int m_8;
};

class CHBVariantColumnArray {
public:
    int set(int, const CHBVariantColumn &) __asm__("FUN_08334044");

    char m_unused0[8];
    int m_8;
};

extern SData g_data __asm__("d_094898b4");
extern SData g_data2 __asm__("d_09489b78");

int dmsRecordListAdd(CHBVariantColumnArray *hbVariantColumnArray, CHBVariantColumn *item) __asm__("FUN_08334108");
int update(CHBDmsStreamableType *) __asm__("FUN_0807e414");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsTableChange2 &value) __asm__("FUN_0832e0e0");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSourceChange2 &value) __asm__("FUN_08330d20");

CHBDmsTableChange::CHBDmsTableChange()
    : m_0(0), m_4(&g_data)
{
}

CHBDmsTableChange::CHBDmsTableChange(const CHBDmsTableChange &other)
{
    *this = other;
}

CHBDmsSqlResponse::CHBDmsSqlResponse()
    : m_8(0)
{
}

CHBDmsSqlResponse::CHBDmsSqlResponse(CHBOutputStream &stream)
    : m_8(0)
{
    stream << m_0;
}

CHBDmsSourceChange::CHBDmsSourceChange()
    : m_0(0), m_4(&g_data2)
{
}

CHBDmsSourceChange::CHBDmsSourceChange(const CHBDmsSourceChange &other)
{
    *this = other;
}

CHBDmsSourceResponse::CHBDmsSourceResponse(CHBOutputStream &stream)
    : m_8(0)
{
    stream << m_0;
}

CDmsUpdate::CDmsUpdate(const CHBString &text, const CDmsWhere &dmsWhere, int value, int value2, const CHBString &text2)
    : m_0(value), m_4(text), m_8(text2), m_12(dmsWhere), m_20(value2)
{
}

SData3::SData3(int value, int value2)
    : m_8(0), m_12(value), m_16(value), m_20(value2), m_24(value)
{
}

int dmsRecordListAdd(CHBVariantColumnArray *hbVariantColumnArray, CHBVariantColumn *item)
{
    return hbVariantColumnArray->set(hbVariantColumnArray->m_8, *item);
}

CHBDmsStreamableType::CHBDmsStreamableType()
    : m_8(0)
{
    update(this);
}

SData3 *createSData3(int value, int value2) __asm__("FUN_0833391c");
SData3 *createSData3(int value, int value2)
{
    return new SData3(value, value2);
}
