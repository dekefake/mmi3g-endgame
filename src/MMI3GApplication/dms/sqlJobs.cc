/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CHBSqlJobTraceD1Ev=0x08317b68 _ZN14CHBSqlJobTraceD0Ev=0x08317b88 _ZTV14CHBSqlJobTrace=0x09487974 _ZN31CHBSqlJobChangeCollationSettingD1Ev=0x083182e0 _ZN31CHBSqlJobChangeCollationSettingD0Ev=0x0831831c _ZTV31CHBSqlJobChangeCollationSetting=0x09487aa0 _ZN14CHBSqlJobQueryD1Ev=0x083191d0 _ZN14CHBSqlJobQueryD0Ev=0x0831920c _ZN14CHBSqlJobQueryD2Ev=0x0831a294 _ZTV14CHBSqlJobQuery=0x09487b74 _ZN18CHBSqlJobGetSchemaD1Ev=0x08319aa4 _ZN18CHBSqlJobGetSchemaD0Ev=0x08319ac4 _ZTV18CHBSqlJobGetSchema=0x09487d10 _ZN20CHBSqlJobGetMetadataD1Ev=0x0831a03c _ZN20CHBSqlJobGetMetadataD0Ev=0x0831a05c _ZTV20CHBSqlJobGetMetadata=0x09487d98 _ZN23CHBSqlJobQueryMultiNoTxD1Ev=0x0831b138 _ZN23CHBSqlJobQueryMultiNoTxD0Ev=0x0831b178 _ZTV23CHBSqlJobQueryMultiNoTx=0x09487eb8 _ZN19CHBSqlJobQueryMultiD1Ev=0x0831c044 _ZN19CHBSqlJobQueryMultiD0Ev=0x0831c098 _ZTV19CHBSqlJobQueryMulti=0x09487fec _ZN32CHBSqlJobExecuteMultiTransactionD1Ev=0x0831d6b8 _ZN32CHBSqlJobExecuteMultiTransactionD0Ev=0x0831d704 _ZTV32CHBSqlJobExecuteMultiTransaction=0x09488190 _ZN24CHBSqlJobExecuteExplicitD1Ev=0x0831ddd4 _ZN24CHBSqlJobExecuteExplicitD0Ev=0x0831dd80 _ZTV24CHBSqlJobExecuteExplicit=0x094882f8 _ZN21CHBSqlJobExecuteBatchD1Ev=0x0831f448 _ZN21CHBSqlJobExecuteBatchD0Ev=0x0831f490 _ZTV21CHBSqlJobExecuteBatch=0x094884c0 _ZN20CHBSqlJobCreateTableD1Ev=0x08320070 _ZN20CHBSqlJobCreateTableD0Ev=0x083200ac _ZTV20CHBSqlJobCreateTable=0x094885f0 _ZN22CHBSqlJobCloseDatabaseD1Ev=0x0832057c _ZN22CHBSqlJobCloseDatabaseD0Ev=0x0832059c _ZTV22CHBSqlJobCloseDatabase=0x0948869c _ZN15CHBSqlJobBackupD1Ev=0x08321500 _ZN15CHBSqlJobBackupD0Ev=0x08321530 _ZTV15CHBSqlJobBackup=0x094887d0 _ZN21CHBSqlJobAttachDetachD1Ev=0x08321b78 _ZN21CHBSqlJobAttachDetachD0Ev=0x08321bb4 _ZTV21CHBSqlJobAttachDetach=0x09488928 _ZN9CHBSqlJobD2Ev=0x08317934 _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN13CDmsStatementD1Ev=0x083078fc _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN18CDmsMultiStatementD1Ev=0x083079ac */
#include "sqlJobs.h"

CHBSqlJobTrace::~CHBSqlJobTrace()
{
}

CHBSqlJobChangeCollationSetting::~CHBSqlJobChangeCollationSetting()
{
}

CHBSqlJobQuery::~CHBSqlJobQuery()
{
}

CHBSqlJobGetSchema::~CHBSqlJobGetSchema()
{
}

CHBSqlJobGetMetadata::~CHBSqlJobGetMetadata()
{
}

CHBSqlJobQueryMultiNoTx::~CHBSqlJobQueryMultiNoTx()
{
}

CHBSqlJobQueryMulti::~CHBSqlJobQueryMulti()
{
}

CHBSqlJobExecuteMultiTransaction::~CHBSqlJobExecuteMultiTransaction()
{
}

CHBSqlJobExecuteExplicit::~CHBSqlJobExecuteExplicit()
{
}

CHBSqlJobExecuteBatch::~CHBSqlJobExecuteBatch()
{
}

CHBSqlJobCreateTable::~CHBSqlJobCreateTable()
{
}

CHBSqlJobCloseDatabase::~CHBSqlJobCloseDatabase()
{
}

CHBSqlJobBackup::~CHBSqlJobBackup()
{
}

CHBSqlJobAttachDetach::~CHBSqlJobAttachDetach()
{
}
