/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CHBSqlJobGetMetadataData=0x09487d6c _ZN14CHBSqlJobEventD2Ev=0x08320efc _ZN24CHBSqlJobGetMetadataDataD0Ev=0x08319cdc _ZdlPv=0x0807e414 */

#pragma interface

class CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobEvent();
};

class CHBSqlJobGetMetadataData : public CHBSqlJobEvent {
public:
    virtual ~CHBSqlJobGetMetadataData();
};

CHBSqlJobGetMetadataData::~CHBSqlJobGetMetadataData()
{
}
