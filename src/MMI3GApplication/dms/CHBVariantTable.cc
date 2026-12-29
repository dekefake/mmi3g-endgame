/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CHBBinaryPtrD1Ev=0x083221e0 _ZN12CHBBinaryPtrC1EP15CHBBinaryBuffer=0x0832253c _ZN19CHBVariantTableItemC1EPv=0x08327244 _ZN15CHBVariantEntryD2Ev=0x08327254 _ZN13CHBVariantRowD2Ev=0x083275a2 _ZN14CHBVariantNodeC1EPv=0x083286bc _ZN5CDateC1Ehhh=0x0832a8e2 _ZN16CHBVariantColumnC1Ev=0x0832b36c */
#include "CHBTrace.h"

#pragma interface

class CDate;
class CHBBinaryBuffer;
class CHBSqlTransactionListener;
class CHBVariantValue;

class CHBGDmsSqlFSM {
public:
    void enterState(int) __asm__("FUN_08316744");

    int m_pad[14];
};

class CHBDmsSqlStateMachine : public CHBGDmsSqlFSM {
public:
    void start() __asm__("FUN_08316848");

    int m_value;
    int m_value2;
};

class CHBSqlTransaction {
public:
    void rollback() __asm__("FUN_08321e08");

    CHBSqlTransactionListener *m_sqlTransactionListener;
    int m_value;
};

class CHBSqlTransactionListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual int v7(const char *);
};

class CHBVariantEntry {
public:
    ~CHBVariantEntry();
};

class CHBVariantTableItem : public CHBVariantEntry {
public:
    CHBVariantTableItem(void *);

    int m_pad;
};

class CHBVariantRow {
public:
    ~CHBVariantRow();
    void release() __asm__("FUN_0831cea0");
    void retain() __asm__("FUN_0831cec8");

    int m_value;
};

class CHBVariantValueList {
public:
    void resize(int, CHBVariantValue &) __asm__("FUN_083282e4");
};

class CHBVariantValue {
public:
    signed char m_flag;
    int m_pad;
};

class CHBVariantNode : public CHBVariantRow {
public:
    CHBVariantNode(void *);

};

class CDateTime {
public:
    void setDate(CDate &) __asm__("FUN_0832ad54");
};

class CSmsTime : public CDateTime {
public:
    void setDate(unsigned char value, unsigned char value2, unsigned char value3) __asm__("FUN_0832adf0");
};

class CDate {
public:
    CDate(unsigned char, unsigned char, unsigned char);

    int m_pad;
};

class CHBBinaryData {
public:
    void retain() __asm__("FUN_0832c6cc");
    void clear() __asm__("FUN_0832c7d4");

    int m_value;
};

class CHBBinaryPtr {
public:
    ~CHBBinaryPtr();
    CHBBinaryPtr(CHBBinaryBuffer *);

    int m_value;
};

class SFileInfo {
public:
    int m_pad[2];
    int m_value;
    int m_pad2[15];
};

class CHBVariantColumn {
public:
    CHBVariantColumn();

    int m_pad[3];
};

class CHBVariantMapData {
public:
    int m_pad[2];
    int m_value;
    int m_pad2[3];
    int m_value2;
};

class CHBVariantTableData {
public:
    int m_pad;
    int m_value;
};

class CHBVariantTableData2 {
public:
    int m_pad;
    int m_value;
};

class CHBVariantListData {
public:
    int m_pad;
    CHBVariantRow m_variantRow;
};

class CHBVariantListData2 {
public:
    int m_pad;
    int m_value;
};

extern const CHBTraceInfo traceTrigger __asm__("d_09cd8b74");
extern void *g_value __asm__("d_09cd8c58");
extern void *g_value2 __asm__("d_09cd8c60");
extern CHBBinaryBuffer *g_binaryBuffer __asm__("d_09cd8c98");
extern const char sCHBGDmsSqlFSMCpp[] __asm__("s_09487728");
extern const char sInitializingHBGDmsSqlFSM[] __asm__("s_0948774c");
extern const char sCHBSqlTransactionCpp[] __asm__("s_094889b4");
extern const char sRollback[] __asm__("s_094889cc");

int stat(const char *, SFileInfo *) __asm__("FUN_0804c55c");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void handle5(int, CHBVariantNode *) __asm__("FUN_0831ceec");
void handle(int, CHBVariantTableItem *) __asm__("FUN_0832738c");
CHBVariantRow *at(const int *, unsigned) __asm__("FUN_0832777c");
void handle2(const int *) __asm__("FUN_08327934");
void handle4(void *) __asm__("FUN_08327b68");
void handle3(void *) __asm__("FUN_08327c28");
void handle6(CHBBinaryData *) __asm__("FUN_0832c7ac");
void resize3(int, int, CHBVariantColumn *) __asm__("FUN_08333c78");
void update(int value) __asm__("FUN_083273c4");
void release(CHBVariantMapData *variantMapData) __asm__("FUN_08327970");
CHBVariantTableData *set(CHBVariantTableData *variantTableData, CHBVariantTableData2 *variantTableData2) __asm__("FUN_08327c88");
void resize(CHBVariantValueList *variantValueList) __asm__("FUN_0832836c");
CHBVariantListData *retain(CHBVariantListData *variantListData, CHBVariantListData2 *variantListData2) __asm__("FUN_083287a0");
void update2(int value) __asm__("FUN_08328800");
int hbFileSize(const char *text) __asm__("FUN_08331a58");
void resize2(int value) __asm__("FUN_08333cf4");

void CHBDmsSqlStateMachine::start()
{
    CHBTrace trace(&traceTrigger);
    if (m_value != 11) {
        hbAssertFailed(134, sCHBGDmsSqlFSMCpp);
    } else {
        trace.info(sInitializingHBGDmsSqlFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void CHBSqlTransaction::rollback()
{
    if (!m_value)
        hbAssertFailed(104, sCHBSqlTransactionCpp);
    CHBSqlTransactionListener *sqlTransactionListener = m_sqlTransactionListener;
    m_value = 0;
    sqlTransactionListener->v7(sRollback);
}

void update(int value)
{
    CHBVariantTableItem variantTableItem(g_value);
    handle(value, &variantTableItem);
}

void release(CHBVariantMapData *variantMapData)
{
    for (unsigned i = 0; i < (unsigned)variantMapData->m_value; i++)
        at(&variantMapData->m_value2, i)->release();
    handle2(&variantMapData->m_value2);
    variantMapData->m_value = 0;
}

CHBVariantTableData *set(CHBVariantTableData *variantTableData, CHBVariantTableData2 *variantTableData2)
{
    handle3(&variantTableData->m_value);
    variantTableData->m_value = variantTableData2->m_value;
    handle4(&variantTableData->m_value);
    return variantTableData;
}

void resize(CHBVariantValueList *variantValueList)
{
    CHBVariantValue variantValue;
    variantValue.m_flag = 0;
    variantValueList->resize(0, variantValue);
}

CHBVariantListData *retain(CHBVariantListData *variantListData, CHBVariantListData2 *variantListData2)
{
    variantListData->m_variantRow.release();
    variantListData->m_variantRow.m_value = variantListData2->m_value;
    variantListData->m_variantRow.retain();
    return variantListData;
}

void update2(int value)
{
    CHBVariantNode variantNode(g_value2);
    handle5(value, &variantNode);
}

void CSmsTime::setDate(unsigned char value, unsigned char value2, unsigned char value3)
{
    CDate date(value, value2, value3);
    CDateTime::setDate(date);
}

void CHBBinaryData::clear()
{
    handle6(this);
    {
        CHBBinaryPtr binaryPtr(g_binaryBuffer);
        m_value = binaryPtr.m_value;
    }
    retain();
}

int hbFileSize(const char *text)
{
    int result = 0;
    SFileInfo fileInfo;
    if (stat(text, &fileInfo) != -1)
        result = fileInfo.m_value;
    return result;
}

void resize2(int value)
{
    CHBVariantColumn variantColumn;
    resize3(value, 0, &variantColumn);
}
