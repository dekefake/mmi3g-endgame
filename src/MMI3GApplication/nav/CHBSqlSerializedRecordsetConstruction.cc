/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSqlSerializedRecordset=0x09488a10 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN10CHBSqlTextD1Ev=0x0832ca78 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN17CSqlRecordsetDataD1Ev=0x08321fdc _ZN17CSqlRecordsetBaseD2Ev=0x083271b4 _ZN25CHBSqlSerializedRecordsetD0Ev=0x083220e4 _ZdlPv=0x0807e414 */

#pragma interface

class CSqlRecordsetBase {
public:
    virtual ~CSqlRecordsetBase();

    int m_4[3];
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CHBSqlText {
public:
    ~CHBSqlText();

    int m_0;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSqlRecordsetData {
public:
    ~CSqlRecordsetData();

    int m_0;
};

class CHBSqlSerializedRecordset : public CSqlRecordsetBase {
public:
    virtual ~CHBSqlSerializedRecordset();
    void freeCells() __asm__("FUN_0832206c");

private:
    CSqlRecordsetData m_16;
    int m_20[3];
    CHBSqlStringList m_32;
    int m_36[3];
    CTmcIdList m_48;
    int m_52[3];
    CHBSqlText m_64;
    int m_68;
    CTmcIdList m_72;
};

CHBSqlSerializedRecordset::~CHBSqlSerializedRecordset()
{
    freeCells();
}
