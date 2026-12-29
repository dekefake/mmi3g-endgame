/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CHBSqlJobExportDataData=0x09487df4 _ZN14CHBSqlJobEventC2Eii=0x08320ea0 _ZN23CHBSqlJobExportDataDataC1Eiii=0x0831a150 */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(int value1, int value2);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobExportDataData : public CHBSqlJobEvent {
public:
    CHBSqlJobExportDataData(int value1, int value2, int value3);
    virtual ~CHBSqlJobExportDataData();

private:
    int m_20;
};

CHBSqlJobExportDataData::CHBSqlJobExportDataData(int value1, int value2, int value3)
    : CHBSqlJobEvent(value1, value2)
{
    m_20 = value3;
}
