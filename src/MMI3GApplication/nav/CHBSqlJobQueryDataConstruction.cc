/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CHBSqlJobQueryData=0x09487b50 _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN25CHBSqlSerializedRecordsetC1ERKS_=0x08322710 _ZN18CHBSqlJobQueryDataC1ERKS_=0x08318f8c */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlSerializedRecordset {
public:
    CHBSqlSerializedRecordset(const CHBSqlSerializedRecordset &other);

    int m_0;
};

class CHBSqlJobQueryData : public CHBSqlJobEvent {
public:
    CHBSqlJobQueryData(const CHBSqlJobQueryData &other);
    virtual ~CHBSqlJobQueryData();

private:
    CHBSqlSerializedRecordset m_20;
    int m_24[21];
    int m_108;
};

CHBSqlJobQueryData::CHBSqlJobQueryData(const CHBSqlJobQueryData &other)
    : CHBSqlJobEvent(other), m_20(other.m_20)
{
    m_108 = other.m_108;
}
