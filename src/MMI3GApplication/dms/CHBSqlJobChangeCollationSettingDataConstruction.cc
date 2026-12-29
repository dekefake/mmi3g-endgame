/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV35CHBSqlJobChangeCollationSettingData=0x09487a68 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN35CHBSqlJobChangeCollationSettingDataD1Ev=0x08317df0 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN35CHBSqlJobChangeCollationSettingDataC1ERKS_=0x08318118 */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobChangeCollationSettingData : public CHBSqlJobEvent {
public:
    CHBSqlJobChangeCollationSettingData(const CHBSqlJobChangeCollationSettingData &other);
    virtual ~CHBSqlJobChangeCollationSettingData();

private:
    int m_20;
};

CHBSqlJobChangeCollationSettingData::~CHBSqlJobChangeCollationSettingData()
{
}

CHBSqlJobChangeCollationSettingData::CHBSqlJobChangeCollationSettingData(const CHBSqlJobChangeCollationSettingData &other)
    : CHBSqlJobEvent(other)
{
    m_20 = other.m_20;
}
