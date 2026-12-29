/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CHBSqlJobExecuteBatchData=0x09488494 _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN25CHBSqlJobExecuteBatchDataD1Ev=0x0831f01c _ZN14CHBSqlJobEventC2ERKS_=0x083180ec _ZN25CHBSqlJobExecuteBatchDataC1ERKS_=0x0831f27c */

#pragma interface

class CHBSqlJobEvent {
public:
    CHBSqlJobEvent(const CHBSqlJobEvent &other);
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlJobExecuteBatchData : public CHBSqlJobEvent {
public:
    CHBSqlJobExecuteBatchData(const CHBSqlJobExecuteBatchData &other);
    virtual ~CHBSqlJobExecuteBatchData();

private:
    int m_20;
};

CHBSqlJobExecuteBatchData::~CHBSqlJobExecuteBatchData()
{
}

CHBSqlJobExecuteBatchData::CHBSqlJobExecuteBatchData(const CHBSqlJobExecuteBatchData &other)
    : CHBSqlJobEvent(other)
{
    m_20 = other.m_20;
}
