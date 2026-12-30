/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/dms */
/* asmtree-syms: _ZN14CHBSqlJobEventC2EiiRK12CHBSqlResultRK9CHBString=0x08320ed4 _ZN25CHBSqlSerializedRecordsetC1Ev=0x08322004 _ZTV19CHBSqlJobQueryEvent=0x09487b50 _ZN19CHBSqlJobQueryEventC1EiiRK12CHBSqlResultRK9CHBString=0x083186e0 */
#pragma interface

#include "CHBSqlJob.h"
#include "CHBSqlSerializedRecordset.h"

class CHBSqlJobQueryEvent : public CHBSqlJobEvent {
public:
    CHBSqlJobQueryEvent(int client, int id, const CHBSqlResult &result, const CHBString &message);
    virtual ~CHBSqlJobQueryEvent();

private:
    CHBSqlSerializedRecordset m_recordset;
    int m_position;
};

CHBSqlJobQueryEvent::CHBSqlJobQueryEvent(int client, int id, const CHBSqlResult &result, const CHBString &message)
    : CHBSqlJobEvent(client, id, result, message), m_position(-1)
{
}
