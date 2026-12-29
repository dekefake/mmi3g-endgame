/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListC1ERS_=0x0806c508 _ZN21CHBSqlJobNotifyTablesC1EP25CHBSqlJobNotifyTablesData=0x0831f6f0 */
#pragma interface

class CHBSqlJobExportDataListener;
class CHBSqlJobNotifyTablesData;

class CHBSqlStringList {
public:
    CHBSqlStringList(CHBSqlStringList &);
    CHBSqlStringList();
};

class CHBSqlJobNotifyTables {
public:
    CHBSqlJobNotifyTables(CHBSqlJobNotifyTablesData *sqlJobNotifyTablesData);

    int m_value;
    CHBSqlStringList m_sqlStringList;
    int m_pad[3];
    int m_value2;
    int m_value3;
};

class CHBSqlJobExportDataData {
public:
    int m_pad[9];
    int m_value;
    int m_value2;
    int m_pad2[12];
    CHBSqlJobExportDataListener *m_sqlJobExportDataListener;
    int m_pad3;
    int m_value3;
};

class CHBSqlJobExportDataListener {
public:
    virtual void v0();
    virtual void v1();
    virtual int v2(int);
};

class CHBSqlJobExportDataData2 {
public:
    int m_pad[6];
};

class CHBSqlJobNotifyTablesData {
public:
    int m_value;
    CHBSqlStringList m_sqlStringList;
    int m_pad[3];
    int m_value2;
    int m_value3;
};

void handle2(CHBSqlJobExportDataData2 *, int, int, int) __asm__("FUN_0831a150");
void handle4(CHBSqlJobExportDataData2 *) __asm__("FUN_0831a210");
void handle3(CHBSqlJobExportDataData2 *) __asm__("FUN_0831a4a4");
void handle(CHBSqlJobExportDataData *sqlJobExportDataData, int value) __asm__("FUN_0831a504");

void handle(CHBSqlJobExportDataData *sqlJobExportDataData, int value)
{
    CHBSqlJobExportDataListener *sqlJobExportDataListener = sqlJobExportDataData->m_sqlJobExportDataListener;
    if (sqlJobExportDataListener) {
        int result = sqlJobExportDataListener->v2(value);
        sqlJobExportDataData->m_value3 = result;
        CHBSqlJobExportDataData2 sqlJobExportDataData2;
        handle2(&sqlJobExportDataData2, sqlJobExportDataData->m_value, sqlJobExportDataData->m_value2, result);
        handle3(&sqlJobExportDataData2);
        handle4(&sqlJobExportDataData2);
    }
}

CHBSqlJobNotifyTables::CHBSqlJobNotifyTables(CHBSqlJobNotifyTablesData *sqlJobNotifyTablesData)
    : m_value(sqlJobNotifyTablesData->m_value), m_sqlStringList(sqlJobNotifyTablesData->m_sqlStringList)
{
    m_value2 = sqlJobNotifyTablesData->m_value2;
    m_value3 = sqlJobNotifyTablesData->m_value3;
}
