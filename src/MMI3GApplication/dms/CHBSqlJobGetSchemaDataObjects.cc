/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CHBSqlJobGetSchemaData=0x09487ccc _ZN12CHBSqlSchemaD1Ev=0x0831942c _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN22CHBSqlJobGetSchemaDataD0Ev=0x0831972c _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();

    int m_4[4];
};

class CHBSqlSchema {
public:
    ~CHBSqlSchema();

    int m_0;
};

class CHBSqlJobGetSchemaData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobGetSchemaData();

private:
    CHBSqlSchema m_20;
};

CHBSqlJobGetSchemaData::~CHBSqlJobGetSchemaData()
{
}
