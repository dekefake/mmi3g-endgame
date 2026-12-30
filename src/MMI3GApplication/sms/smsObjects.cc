/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN16CSmsJobSchedulerD1Ev=0x089677a4 _ZN16CSmsJobSchedulerD0Ev=0x08972490 _ZTV16CSmsJobScheduler=0x096f077c _ZN16CSmsBatchSendJobD1Ev=0x0896c844 _ZN16CSmsBatchSendJobD0Ev=0x0896c80c _ZTV16CSmsBatchSendJob=0x096ef140 _ZN11CSmsSendJobD1Ev=0x0896d7f8 _ZN11CSmsSendJobD0Ev=0x0896d828 _ZTV11CSmsSendJob=0x096ef680 _ZN27CSmsStoragePropertiesResultD1Ev=0x08972848 _ZN27CSmsStoragePropertiesResultD0Ev=0x08972868 _ZTV27CSmsStoragePropertiesResult=0x096f1870 _ZN14CSmsReadResultD1Ev=0x089728cc _ZN14CSmsReadResultD0Ev=0x089728ec _ZTV14CSmsReadResult=0x096f1890 _ZN19CSmsIndexListResultD1Ev=0x08972950 _ZN19CSmsIndexListResultD0Ev=0x08972918 _ZTV19CSmsIndexListResult=0x096f1880 _ZN21CSmsStorageListResultD1Ev=0x089729f4 _ZN21CSmsStorageListResultD0Ev=0x089729bc _ZTV21CSmsStorageListResult=0x096f1860 _ZN12CSmsValidityD1Ev=0x08f775c8 _ZN12CSmsValidityD0Ev=0x08f775e8 _ZTV12CSmsValidity=0x09934d08 _ZN13CSmsTimeStampD1Ev=0x08f77780 _ZN13CSmsTimeStampD0Ev=0x08f777a0 _ZTV13CSmsTimeStamp=0x09934d34 _ZN7CSmsPduD1Ev=0x08f77b60 _ZN7CSmsPduD0Ev=0x08f77bb4 _ZTV7CSmsPdu=0x09934d54 _ZN17CSmsSubmitMessageD1Ev=0x08f78a5c _ZN17CSmsSubmitMessageD0Ev=0x08f78a90 _ZTV17CSmsSubmitMessage=0x09934e70 _ZN12CSmsUserTextD1Ev=0x08f78e7c _ZN12CSmsUserTextD0Ev=0x08f78e9c _ZTV12CSmsUserText=0x09934ea8 _ZN19CSmsStatusReportPduD1Ev=0x08f795c0 _ZN19CSmsStatusReportPduD0Ev=0x08f79608 _ZTV19CSmsStatusReportPdu=0x09934eec _ZN13CSmsSubmitPduD1Ev=0x08f79ca8 _ZN13CSmsSubmitPduD0Ev=0x08f79ce4 _ZTV13CSmsSubmitPdu=0x09934fc8 _ZN14CSmsDeliverPduD1Ev=0x08f7a328 _ZN14CSmsDeliverPduD0Ev=0x08f7a364 _ZTV14CSmsDeliverPdu=0x09935098 _ZN20CSmsJobSchedulerBaseD2Ev=0x08976414 _ZN12CSmsBatchJobD2Ev=0x0896ccb0 _ZN14CSmsObjectListD1Ev=0x08962d38 _ZN7CSmsJobD2Ev=0x0896e9e8 _ZN9CHBStringD1Ev=0x08077774 _ZN10CSmsResultD2Ev=0x089727bc _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN12CStorageListD1Ev=0x084a2bac _ZN9CDateTimeD1Ev=0x0832a8a6 _ZN11CSmsAddressD1Ev=0x08f7cf68 _ZN14CSmsPduMessageD2Ev=0x08f7a814 _ZN11CSmsTextPduD2Ev=0x08f7b440 */
#include "smsObjects.h"

CSmsJobScheduler::~CSmsJobScheduler()
{
}

CSmsBatchSendJob::~CSmsBatchSendJob()
{
}

CSmsSendJob::~CSmsSendJob()
{
}

CSmsStoragePropertiesResult::~CSmsStoragePropertiesResult()
{
}

CSmsReadResult::~CSmsReadResult()
{
}

CSmsIndexListResult::~CSmsIndexListResult()
{
}

CSmsStorageListResult::~CSmsStorageListResult()
{
}

CSmsValidity::~CSmsValidity()
{
}

CSmsTimeStamp::~CSmsTimeStamp()
{
}

CSmsPdu::~CSmsPdu()
{
}

CSmsSubmitMessage::~CSmsSubmitMessage()
{
}

CSmsUserText::~CSmsUserText()
{
}

CSmsStatusReportPdu::~CSmsStatusReportPdu()
{
}

CSmsSubmitPdu::~CSmsSubmitPdu()
{
}

CSmsDeliverPdu::~CSmsDeliverPdu()
{
}
