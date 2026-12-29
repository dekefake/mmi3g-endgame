/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CHBSqlRecordset=0x09488b14 _ZN17CSqlRecordsetDataD1Ev=0x08321fdc _ZN17CSqlRecordsetBaseD2Ev=0x083271b4 _ZN15CHBSqlRecordsetD0Ev=0x08323848 _ZdlPv=0x0807e414 */

#pragma interface

class CSqlRecordsetBase {
public:
    virtual ~CSqlRecordsetBase();
};

class CSqlRecordsetData {
public:
    ~CSqlRecordsetData();

    int m_0;
};

class CHBSqlRecordset : public CSqlRecordsetBase {
public:
    virtual ~CHBSqlRecordset();

private:
    CSqlRecordsetData m_4;
    int m_8[5];
    int m_28;
};

CHBSqlRecordset::~CHBSqlRecordset()
{
    m_28 = 0;
}
