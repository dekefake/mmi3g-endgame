/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10SDmsRecordC1Ev=0x08321fa0 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CHBSqlSchemaC1Ev=0x08324248 _ZN13CHBBinaryDataC1Ev=0x0832c774 _ZN14CNavStringListC1Ev=0x080642b0 _ZN15CHBVariantEntryD1Ev=0x08327254 _ZN17CHBVariantMapBaseD1Ev=0x08327404 _ZN20CVariantColumnObjectC2Ev=0x0832b27c _ZN21CHBSqlJobAttachDetachC1EiiiRK9CHBStringS2_=0x083217a4 _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZN6SData6C1Ev=0x08324228 _ZN6SData7C1Ei=0x083275b0 _ZN6SData8C1Eii=0x08327670 _ZN6SData9C1Ei=0x08327fa4 _ZN7SData10C1Eii=0x08328040 _ZN9CHBSqlJobC2Eiii=0x08321cc0 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV17CHBVariantMapBase=0x09489414 _ZTV21CHBSqlJobAttachDetach=0x09488928 _ZTV25CHBSqlSerializedRecordset=0x09488a10 _ZTV6SData8=0x09489400 _ZTV7SData10=0x09489474 _ZdlPv=0x0807e414 atomic_add=0x0804992c */
#pragma interface

void *operator new(unsigned size) throw();

class SData3;
class CHBOutputStream;
class SData2;
class CDmsListItemB;

class CHBSqlJob {
public:
    CHBSqlJob(int, int, int);
    ~CHBSqlJob();
    virtual void vf00();

    char m_unused4[52];
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    SData3 *m_0;
};

class CHBSqlJobAttachDetach : public CHBSqlJob {
public:
    CHBSqlJobAttachDetach(int value, int value2, int value3, const CHBString &text, const CHBString &text2);

    CHBString m_56;
    CHBString m_60;
    int m_64;
};

class SData4 {
public:
    char m_data[4];
};

class SData3 {
public:
    char m_unused0[17];
    SData4 m_17;
};

class SDmsRecord {
public:
    SDmsRecord();
    ~SDmsRecord();

    char m_data0[16];
};

class CNavStringList {
public:
    CNavStringList();
    ~CNavStringList();

    char m_data0[16];
};

class CBthsIntList {
public:
    CBthsIntList();
    ~CBthsIntList();

    char m_data0[16];
};

class CHBBinaryData {
public:
    CHBBinaryData();
    ~CHBBinaryData();

    char m_data0[4];
};

class CHBSqlSerializedRecordset {
public:
    CHBSqlSerializedRecordset();
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    SDmsRecord m_16;
    CNavStringList m_32;
    CBthsIntList m_48;
    CHBBinaryData m_64;
    int m_68;
    CBthsIntList m_72;
};

class SData5 {
public:
    int update(CHBOutputStream &) const __asm__("FUN_083227c4");

    char m_data0[16];
};

class CHBPairList {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0806c720");

    char m_data0[16];
};

class CHBIntList {
public:
    int update3(CHBOutputStream &) const __asm__("FUN_080ec7f4");

    char m_data0[16];
};

class CHBDmsSqlResponsePartB {
public:
    char m_unused0[4];
    int m_4;
    int m_8;
    char m_unused12[4];
    SData5 m_16;
    CHBPairList m_32;
    CHBIntList m_48;
    CHBBinaryData m_64;
    char m_unused68[4];
    CHBIntList m_72;
};

class CHBSqlStatement {
public:
    int update4(int, SData4 *, int) __asm__("FUN_08323dc0");
    int query(int index, const CHBString &value, int copy, int size) __asm__("FUN_08323e4c");
};

class SData6 {
public:
    SData6();
    ~SData6();

    char m_data0[24];
};

class CHBSqlSchema {
public:
    CHBSqlSchema();

    int m_0;
    SData6 m_4;
    SData6 m_28;
    SData6 m_52;
    SData6 m_76;
};

class CHBVariantEntry {
public:
    ~CHBVariantEntry();
    void release() __asm__("FUN_08327364");

    char m_data[4];
};

class CHBVariantMapBase {
public:
    virtual ~CHBVariantMapBase();

    CHBVariantEntry m_4;
};

class CVariantColumnObject {
public:
    CVariantColumnObject();
    ~CVariantColumnObject();
    virtual void vf00();

    char m_unused4[4];
};

class SData7 {
public:
    SData7(int);
    ~SData7();

    char m_data[4];
};

class SData8 : public CVariantColumnObject {
public:
    SData8(int value, int value2);

    int m_8;
    int m_12;
    int m_16;
    int m_20;
    SData7 m_24;

private:
    int m_reserved[3];
};

class CDmsContainerRef {
public:
    int dmsGetContainerB() __asm__("FUN_08327aa6");

    char m_data[4];
};

class CDmsOptionTable {
public:
    int find(const CHBString &name, CDmsListItemB &value) __asm__("FUN_08327ab8");

    char m_unused0[4];
    CDmsContainerRef m_4;
};

class SData9 {
public:
    SData9(int);
    ~SData9();

    char m_data[4];
};

class SData10 : public CVariantColumnObject {
public:
    SData10(int value, int value2);

    int m_8;
    int m_12;
    int m_16;
    int m_20;
    SData9 m_24;

private:
    int m_reserved[4];
};

class CHBSqlSerializedRecordsetMember {
public:
    SData2 *doUpdate(int) __asm__("FUN_08322ad8");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    CHBSqlSerializedRecordsetMember m_4;
};

class SData2 {
public:
    int m_0;
};

extern "C" {
int atomic_add(int, int);
}

int doUpdate2(SData *data, int value) __asm__("FUN_08323924");
void hbMapRetain(int value) __asm__("FUN_08327264");
int dmsReadItemB(int, const CHBString *, CDmsListItemB &) __asm__("FUN_08333a70");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBBinaryData &value) __asm__("FUN_0832c644");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlResponsePartB &value) __asm__("FUN_08322e94");

CHBSqlJobAttachDetach::CHBSqlJobAttachDetach(int value, int value2, int value3, const CHBString &text, const CHBString &text2)
    : CHBSqlJob(value, value2, value3), m_56(text), m_60(text2), m_64(-1)
{
}

CHBSqlSerializedRecordset::CHBSqlSerializedRecordset()
    : m_4(0), m_8(0), m_12(0), m_68(0)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBDmsSqlResponsePartB &value)
{
    stream << value.m_8;
    stream << value.m_4;
    value.m_16.update(stream);
    value.m_32.update2(stream);
    value.m_48.update3(stream);
    stream << value.m_64;
    value.m_72.update3(stream);
    return stream;
}

int doUpdate2(SData *data, int value)
{
    SData2 *data2 = data->m_4.doUpdate(value);
    return data2->m_0;
}

int CHBSqlStatement::query(int index, const CHBString &value, int copy, int size)
{
    return update4(index, &value.m_0->m_17, copy);
}

CHBSqlSchema::CHBSqlSchema()
    : m_0(-1)
{
}

void hbMapRetain(int value)
{
    atomic_add(value + 4, 1);
}

CHBVariantMapBase::~CHBVariantMapBase()
{
    m_4.release();
}

SData8::SData8(int value, int value2)
    : m_8(0), m_12(value), m_16(value), m_20(value2), m_24(value)
{
}

int CDmsOptionTable::find(const CHBString &name, CDmsListItemB &value)
{
    return dmsReadItemB(m_4.dmsGetContainerB(), &name, value);
}

SData10::SData10(int value, int value2)
    : m_8(0), m_12(value), m_16(value), m_20(value2), m_24(value)
{
}

SData8 *createSData8(int value, int value2) __asm__("FUN_083276b8");
SData8 *createSData8(int value, int value2)
{
    return new SData8(value, value2);
}

SData10 *createSData10(int value, int value2) __asm__("FUN_08328088");
SData10 *createSData10(int value, int value2)
{
    return new SData10(value, value2);
}
