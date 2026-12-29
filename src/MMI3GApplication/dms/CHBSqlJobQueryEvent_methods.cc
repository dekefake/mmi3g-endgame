/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CDmsSelectC1ERK9CHBStringRK16CHBSqlStringListiRK9CDmsWhereRK12CTriggerListi=0x08318510 _ZN12CTriggerListC1ERKS_=0x08113928 _ZN13CDmsStatementC1ERKS_=0x08309d88 _ZN13SDmsElement13C1ERKS_=0x0831936c _ZN14CHBSqlJobEventC2Eii=0x08320ea0 _ZN16CHBSqlStringListC1ERKS_=0x0806c508 _ZN19CHBSqlJobQueryEventC1EiiP25CHBSqlSerializedRecordseti=0x083186a0 _ZN22CHBSqlJobCloseDatabaseC1Eiiii=0x083202d0 _ZN23CHBSqlJobQueryMultiNoTxC1EiiiRK13CDmsStatementRK9CHBString=0x0831a8d8 _ZN25CHBSqlSerializedRecordsetC1ERKS_=0x08322710 _ZN9CDmsWhereC1ERKS_=0x08328cd8 _ZN9CHBSqlJobC2Eiii=0x08321cc0 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV19CHBSqlJobQueryEvent=0x09487b50 _ZTV22CHBSqlJobCloseDatabase=0x0948869c _ZTV23CHBSqlJobQueryMultiNoTx=0x09487eb8 */
#pragma interface

class CHBOutputStream;
class CHBInputStream;

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    char m_data0[4];
};

class CHBSqlStringList {
public:
    CHBSqlStringList(const CHBSqlStringList &other);
    ~CHBSqlStringList();

    char m_data0[16];
};

class CDmsWhere {
public:
    CDmsWhere(const CDmsWhere &other);
    ~CDmsWhere();

    char m_data0[8];
};

class CTriggerList {
public:
    CTriggerList(const CTriggerList &other);
    ~CTriggerList();

    char m_data0[16];
};

class CDmsSelect {
public:
    CDmsSelect(const CHBString &text, const CHBSqlStringList &hbSqlStringList, int value, const CDmsWhere &dmsWhere, const CTriggerList &triggerList, int value2);

    int m_0;
    CHBString m_4;
    CHBSqlStringList m_8;
    CDmsWhere m_24;
    CTriggerList m_32;
    int m_48;
};

class CHBString2 {
public:
    char m_data0[4];
};

class CHBPairList {
public:
    int update(CHBOutputStream &) const __asm__("FUN_0806c720");

    char m_data0[16];
};

class CHBVariant {
public:
    char m_data0[8];
};

class CSGMapAppSGMapAppPayloadPartC {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_081692d0");

    char m_data0[16];
};

class SDmsRecord2 {
public:
    int m_0;
    CHBString2 m_4;
    CHBPairList m_8;
    CHBVariant m_24;
    CSGMapAppSGMapAppPayloadPartC m_32;
    unsigned m_48;
};

class CHBString3 {
public:
    char m_data0[4];
};

class CHBPairList2 {
public:
    int update3(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data0[16];
};

class CHBVariant2 {
public:
    char m_data0[8];
};

class CSPHMapViewerAttributesPartC {
public:
    int update4(CHBInputStream &) __asm__("FUN_08169498");

    char m_data0[16];
};

class SDmsRecord3 {
public:
    int m_0;
    CHBString3 m_4;
    CHBPairList2 m_8;
    CHBVariant2 m_24;
    CSPHMapViewerAttributesPartC m_32;
    unsigned m_48;
};

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(int, int);
    ~CHBSqlJobEvent();
    virtual void vf00();

    char m_unused4[16];
};

class CHBSqlSerializedRecordset {
public:
    CHBSqlSerializedRecordset(const CHBSqlSerializedRecordset &other);
    ~CHBSqlSerializedRecordset();

    char m_data0[88];
};

class CHBSqlJobQueryEvent : public CHBSqlJobEvent {
public:
    CHBSqlJobQueryEvent(int value, int value2, CHBSqlSerializedRecordset *hbSqlSerializedRecordset, int value3);

    CHBSqlSerializedRecordset m_20;
    int m_108;
};

class SDmsElement13 {
public:
    SDmsElement13(const SDmsElement13 &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CHBSqlJob {
public:
    CHBSqlJob(int, int, int);
    ~CHBSqlJob();
    virtual void vf00();

    char m_unused4[52];
};

class CDmsStatement {
public:
    CDmsStatement(const CDmsStatement &other);
    ~CDmsStatement();

    char m_data0[64];
};

class CHBSqlJobQueryMultiNoTx : public CHBSqlJob {
public:
    CHBSqlJobQueryMultiNoTx(int value, int value2, int value3, const CDmsStatement &dmsStatement, const CHBString &text);

    CDmsStatement m_56;
    int m_120;
    int m_124;
    int m_128;
    int m_132;
    int m_136;
    CHBString m_140;
};

class SData {
public:
    char m_data[4];
};

class CHBVariantList {
public:
    int count() __asm__("FUN_0831c510");

    char m_unused0[4];
    SData m_4;
};

class CHBSqlJobCloseDatabase : public CHBSqlJob {
public:
    CHBSqlJobCloseDatabase(int value, int value2, int value3, int value4);

    int m_56;
};

int dmsGetContainerC(SData *) __asm__("FUN_0831a880");
int dmsEntryListCount(int) __asm__("FUN_08327f78");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString2 &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBVariant &value) __asm__("FUN_08329d70");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsRecord2 &value) __asm__("FUN_08318564");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString3 &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBVariant2 &value) __asm__("FUN_0832a5b4");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, SDmsRecord3 &value) __asm__("FUN_08318634");

CDmsSelect::CDmsSelect(const CHBString &text, const CHBSqlStringList &hbSqlStringList, int value, const CDmsWhere &dmsWhere, const CTriggerList &triggerList, int value2)
    : m_0(value), m_4(text), m_8(hbSqlStringList), m_24(dmsWhere), m_32(triggerList), m_48(value2)
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const SDmsRecord2 &value)
{
    stream << value.m_0;
    stream << value.m_4;
    value.m_8.update(stream);
    stream << value.m_24;
    value.m_32.update2(stream);
    stream << value.m_48;
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, SDmsRecord3 &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    value.m_8.update3(stream);
    stream >> value.m_24;
    value.m_32.update4(stream);
    stream >> value.m_48;
    return stream;
}

CHBSqlJobQueryEvent::CHBSqlJobQueryEvent(int value, int value2, CHBSqlSerializedRecordset *hbSqlSerializedRecordset, int value3)
    : CHBSqlJobEvent(value, value2), m_20(*hbSqlSerializedRecordset), m_108(value3)
{
}

SDmsElement13::SDmsElement13(const SDmsElement13 &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}

CHBSqlJobQueryMultiNoTx::CHBSqlJobQueryMultiNoTx(int value, int value2, int value3, const CDmsStatement &dmsStatement, const CHBString &text)
    : CHBSqlJob(value, value2, value3), m_56(dmsStatement), m_120(0), m_124(-1), m_128(-1), m_132(-1), m_136(0), m_140(text)
{
}

int CHBVariantList::count()
{
    return dmsEntryListCount(dmsGetContainerC(&m_4));
}

CHBSqlJobCloseDatabase::CHBSqlJobCloseDatabase(int value, int value2, int value3, int value4)
    : CHBSqlJob(value, value2, value3), m_56(value4)
{
}
