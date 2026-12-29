/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo gMmePlaybackMainFSMEntryExitTrace __asm__("d_09cdb40c");
extern const char gMmePlaybackMainFSMEntryExitTraceName[] __asm__("s_09506470");
extern CHBTraceInfo gMmePlaybackMainFSMTriggerTrace __asm__("d_09cdb400");
extern const char gMmePlaybackMainFSMTriggerTraceName[] __asm__("s_095064b0");
void initializeGMmePlaybackMainFSMStatics(int initialize, int priority) __asm__("FUN_08407130");

extern CHBTraceInfo gMmePlaybackDmsRequestTrace __asm__("d_09cdb458");
extern const char gMmePlaybackDmsRequestTraceName[] __asm__("s_09506acc");
extern CHBTraceInfo gMmePlaybackDmsValuesChangedTrace __asm__("d_09cdb44c");
extern const char gMmePlaybackDmsValuesChangedTraceName[] __asm__("s_09506b00");
extern CHBTraceInfo gMmePlaybackDmsStoreSkipViewTrace __asm__("d_09cdb440");
extern const char gMmePlaybackDmsStoreSkipViewTraceName[] __asm__("s_09506b3c");
extern CHBTraceInfo gMmePlaybackDmsGetAbsoluteTracksessionFileIdTrace __asm__("d_09cdb434");
extern const char gMmePlaybackDmsGetAbsoluteTracksessionFileIdTraceName[] __asm__("s_09506b78");
extern CHBTraceInfo gMmePlaybackDmsGetAbsoluteStoredTracksessionFileIdTrace __asm__("d_09cdb428");
extern const char gMmePlaybackDmsGetAbsoluteStoredTracksessionFileIdTraceName[] __asm__("s_09506bc4");
extern CHBTraceInfo gMmePlaybackDmsGetAbsoluteTracksessionPosTrace __asm__("d_09cdb41c");
extern const char gMmePlaybackDmsGetAbsoluteTracksessionPosTraceName[] __asm__("s_09506c14");
void initializeGMmePlaybackDmsStatics(int initialize, int priority) __asm__("FUN_084082e8");

extern CHBTraceInfo telephonyCPBTTelLogDevListenerTrace __asm__("d_09cdb490");
extern const char telephonyCPBTTelLogDevListenerTraceName[] __asm__("s_095078c0");
extern CHBString bluephoneText __asm__("d_09cdb48c");
extern const char bluephoneTextName[] __asm__("s_09507910");
extern CHBString *defaultBluephoneText __asm__("d_09cdb488");
void initializeTelephonyStatics(int initialize, int priority) __asm__("FUN_0840a438");

extern CHBTraceInfo gAPOpenTrace __asm__("d_09cdcab8");
extern const char gAPOpenTraceName[] __asm__("s_0951fc68");
extern CHBTraceInfo gAPOpenTrace2 __asm__("d_09cdcaac");
extern const char gAPOpenTrace2Name[] __asm__("s_0951fcac");
extern CHBTraceInfo gAPCloseTrace __asm__("d_09cdcaa0");
extern const char gAPCloseTraceName[] __asm__("s_0951fcf8");
extern CHBTraceInfo gAPCloseTrace2 __asm__("d_09cdca94");
extern const char gAPCloseTrace2Name[] __asm__("s_0951fd40");
extern CHBTraceInfo gAPConnectionHistoryGetTrace __asm__("d_09cdca88");
extern const char gAPConnectionHistoryGetTraceName[] __asm__("s_0951fd8c");
extern CHBTraceInfo gAPConnectionHistoryGetTrace2 __asm__("d_09cdca7c");
extern const char gAPConnectionHistoryGetTrace2Name[] __asm__("s_0951fde0");
extern CHBTraceInfo gAPServiceListGetTrace __asm__("d_09cdca70");
extern const char gAPServiceListGetTraceName[] __asm__("s_0951fe3c");
extern CHBTraceInfo gAPServiceListGetTrace2 __asm__("d_09cdca64");
extern const char gAPServiceListGetTrace2Name[] __asm__("s_0951fe8c");
extern CHBTraceInfo gAPDatabaseStoreTrace __asm__("d_09cdca58");
extern const char gAPDatabaseStoreTraceName[] __asm__("s_0951fee0");
extern CHBTraceInfo gAPDatabaseStoreTrace2 __asm__("d_09cdca4c");
extern const char gAPDatabaseStoreTrace2Name[] __asm__("s_0951ff30");
extern CHBTraceInfo gAPDatabaseDeleteTrace __asm__("d_09cdca40");
extern const char gAPDatabaseDeleteTraceName[] __asm__("s_0951ff84");
extern CHBTraceInfo gAPDatabaseDeleteTrace2 __asm__("d_09cdca34");
extern const char gAPDatabaseDeleteTrace2Name[] __asm__("s_0951ffd4");
extern CHBTraceInfo gAPConnectionHistoryEntryRemoveTrace __asm__("d_09cdca28");
extern const char gAPConnectionHistoryEntryRemoveTraceName[] __asm__("s_09520028");
extern CHBTraceInfo gAPConnectionHistoryEntryRemoveTrace2 __asm__("d_09cdca1c");
extern const char gAPConnectionHistoryEntryRemoveTrace2Name[] __asm__("s_09520084");
extern CHBTraceInfo gAPEnabledServicesSetTrace __asm__("d_09cdca10");
extern const char gAPEnabledServicesSetTraceName[] __asm__("s_095200e8");
extern CHBTraceInfo gAPEnabledServicesSetTrace2 __asm__("d_09cdca04");
extern const char gAPEnabledServicesSetTrace2Name[] __asm__("s_0952013c");
extern CHBTraceInfo gAPSupportedServicesGetTrace __asm__("d_09cdc9f8");
extern const char gAPSupportedServicesGetTraceName[] __asm__("s_09520194");
extern CHBTraceInfo gAPSupportedServicesGetTrace2 __asm__("d_09cdc9ec");
extern const char gAPSupportedServicesGetTrace2Name[] __asm__("s_095201e8");
extern CHBTraceInfo gAPSendHCICommandTrace __asm__("d_09cdc9e0");
extern const char gAPSendHCICommandTraceName[] __asm__("s_09520244");
extern CHBTraceInfo gAPSendHCICommandTrace2 __asm__("d_09cdc9d4");
extern const char gAPSendHCICommandTrace2Name[] __asm__("s_09520294");
extern CHBTraceInfo handleEvntBssGapHciFatalErrorTrace __asm__("d_09cdc9c8");
extern const char handleEvntBssGapHciFatalErrorTraceName[] __asm__("s_095202e8");
extern CHBTraceInfo handleEvntBssGapDeviceDisconnectedTrace __asm__("d_09cdc9bc");
extern const char handleEvntBssGapDeviceDisconnectedTraceName[] __asm__("s_0952033c");
extern CHBTraceInfo handleEvntBssGapPairingErrorTrace __asm__("d_09cdc9b0");
extern const char handleEvntBssGapPairingErrorTraceName[] __asm__("s_09520394");
extern CHBTraceInfo handleEvntBssGapPairingCompleteTrace __asm__("d_09cdc9a4");
extern const char handleEvntBssGapPairingCompleteTraceName[] __asm__("s_095203e4");
void initializeGAPStatics(int initialize, int priority) __asm__("FUN_084832fc");

extern CHBTraceInfo promptPlayTTSDomainTrace __asm__("d_09cdcf98");
extern const char promptPlayTTSDomainTraceName[] __asm__("s_09522f04");
extern CHBTraceInfo promptPlayTTSDomainTrace2 __asm__("d_09cdcf8c");
extern const char promptPlayTTSDomainTrace2Name[] __asm__("s_09522f58");
extern CHBTraceInfo promptPlayTTSFileDomainTrace __asm__("d_09cdcf80");
extern const char promptPlayTTSFileDomainTraceName[] __asm__("s_09522fb0");
extern CHBTraceInfo promptPlayTTSFileDomainTrace2 __asm__("d_09cdcf74");
extern const char promptPlayTTSFileDomainTrace2Name[] __asm__("s_09523008");
extern CHBTraceInfo promptTTSSetParamDomainTrace __asm__("d_09cdcf68");
extern const char promptTTSSetParamDomainTraceName[] __asm__("s_09523064");
extern CHBTraceInfo promptTTSSetParamDomainTrace2 __asm__("d_09cdcf5c");
extern const char promptTTSSetParamDomainTrace2Name[] __asm__("s_095230bc");
extern CHBTraceInfo promptTTSGetParamDomainTrace __asm__("d_09cdcf50");
extern const char promptTTSGetParamDomainTraceName[] __asm__("s_09523118");
extern CHBTraceInfo promptTTSGetParamDomainTrace2 __asm__("d_09cdcf44");
extern const char promptTTSGetParamDomainTrace2Name[] __asm__("s_09523170");
extern CHBTraceInfo promptAbortPlayTTSDomainTrace __asm__("d_09cdcf38");
extern const char promptAbortPlayTTSDomainTraceName[] __asm__("s_095231cc");
extern CHBTraceInfo promptAbortPlayTTSDomainTrace2 __asm__("d_09cdcf2c");
extern const char promptAbortPlayTTSDomainTrace2Name[] __asm__("s_09523224");
extern CHBTraceInfo promptPlayTTSGetStatusDomainTrace __asm__("d_09cdcf20");
extern const char promptPlayTTSGetStatusDomainTraceName[] __asm__("s_09523284");
extern CHBTraceInfo promptPlayTTSGetStatusDomainTrace2 __asm__("d_09cdcf14");
extern const char promptPlayTTSGetStatusDomainTrace2Name[] __asm__("s_095232e0");
extern CHBTraceInfo promptPlayTTSWaitDomainTrace __asm__("d_09cdcf08");
extern const char promptPlayTTSWaitDomainTraceName[] __asm__("s_09523344");
extern CHBTraceInfo promptPlayTTSWaitDomainTrace2 __asm__("d_09cdcefc");
extern const char promptPlayTTSWaitDomainTrace2Name[] __asm__("s_0952339c");
extern CHBTraceInfo promptPlayTTSDomainPrepareTrace __asm__("d_09cdcef0");
extern const char promptPlayTTSDomainPrepareTraceName[] __asm__("s_095233f8");
extern CHBTraceInfo promptPlayTTSDomainPrepareTrace2 __asm__("d_09cdcee4");
extern const char promptPlayTTSDomainPrepareTrace2Name[] __asm__("s_09523454");
extern CHBTraceInfo promptPlayTTSDomainPreparedTrace __asm__("d_09cdced8");
extern const char promptPlayTTSDomainPreparedTraceName[] __asm__("s_095234b4");
extern CHBTraceInfo promptPlayTTSDomainPreparedTrace2 __asm__("d_09cdcecc");
extern const char promptPlayTTSDomainPreparedTrace2Name[] __asm__("s_09523510");
extern CHBTraceInfo promptTTSDomainFlushTrace __asm__("d_09cdcec0");
extern const char promptTTSDomainFlushTraceName[] __asm__("s_09523570");
extern CHBTraceInfo promptTTSDomainFlushTrace2 __asm__("d_09cdceb4");
extern const char promptTTSDomainFlushTrace2Name[] __asm__("s_095235c4");
void initializePromptStatics(int initialize, int priority) __asm__("FUN_08488b3c");

extern CHBTraceInfo callGetDBFilenameTrace __asm__("d_09cdd9f4");
extern const char callGetDBFilenameTraceName[] __asm__("s_09527e2c");
extern CHBTraceInfo handleRespGetDBFilenameTrace __asm__("d_09cdd9e8");
extern const char handleRespGetDBFilenameTraceName[] __asm__("s_09527e78");
extern CHBTraceInfo callGetStatusTrace __asm__("d_09cdd9dc");
extern const char callGetStatusTraceName[] __asm__("s_09527ecc");
extern CHBTraceInfo handleRespGetStatusTrace __asm__("d_09cdd9d0");
extern const char handleRespGetStatusTraceName[] __asm__("s_09527f14");
extern CHBTraceInfo callCompressTrace __asm__("d_09cdd9c4");
extern const char callCompressTraceName[] __asm__("s_09527f64");
extern CHBTraceInfo handleRespCompressTrace __asm__("d_09cdd9b8");
extern const char handleRespCompressTraceName[] __asm__("s_09527fac");
extern CHBTraceInfo devGroupGetCountTrace __asm__("d_09cdd9ac");
extern const char devGroupGetCountTraceName[] __asm__("s_09527ffc");
extern CHBTraceInfo devGroupGetCountTrace2 __asm__("d_09cdd9a0");
extern const char devGroupGetCountTrace2Name[] __asm__("s_0952804c");
extern CHBTraceInfo devGroupGetIDsTrace __asm__("d_09cdd994");
extern const char devGroupGetIDsTraceName[] __asm__("s_095280a4");
extern CHBTraceInfo devGroupGetIDsTrace2 __asm__("d_09cdd988");
extern const char devGroupGetIDsTrace2Name[] __asm__("s_095280f4");
extern CHBTraceInfo devGroupGetTrace __asm__("d_09cdd97c");
extern const char devGroupGetTraceName[] __asm__("s_09528148");
extern CHBTraceInfo devGroupGetTrace2 __asm__("d_09cdd970");
extern const char devGroupGetTrace2Name[] __asm__("s_09528194");
extern CHBTraceInfo devGroupGetIDTrace __asm__("d_09cdd964");
extern const char devGroupGetIDTraceName[] __asm__("s_095281e8");
extern CHBTraceInfo devGroupGetIDTrace2 __asm__("d_09cdd958");
extern const char devGroupGetIDTrace2Name[] __asm__("s_09528238");
extern CHBTraceInfo devGroupDeleteTrace __asm__("d_09cdd94c");
extern const char devGroupDeleteTraceName[] __asm__("s_0952828c");
extern CHBTraceInfo devGroupDeleteTrace2 __asm__("d_09cdd940");
extern const char devGroupDeleteTrace2Name[] __asm__("s_095282dc");
extern CHBTraceInfo devGroupDeleteAllTrace __asm__("d_09cdd934");
extern const char devGroupDeleteAllTraceName[] __asm__("s_09528330");
extern CHBTraceInfo devGroupDeleteAllTrace2 __asm__("d_09cdd928");
extern const char devGroupDeleteAllTrace2Name[] __asm__("s_09528384");
extern CHBTraceInfo devGroupSetTrace __asm__("d_09cdd91c");
extern const char devGroupSetTraceName[] __asm__("s_095283dc");
extern CHBTraceInfo devGroupSetTrace2 __asm__("d_09cdd910");
extern const char devGroupSetTrace2Name[] __asm__("s_09528428");
extern CHBTraceInfo devGroupAddTrace __asm__("d_09cdd904");
extern const char devGroupAddTraceName[] __asm__("s_0952847c");
extern CHBTraceInfo devGroupAddTrace2 __asm__("d_09cdd8f8");
extern const char devGroupAddTrace2Name[] __asm__("s_095284c8");
extern CHBTraceInfo deviceGetCountTrace __asm__("d_09cdd8ec");
extern const char deviceGetCountTraceName[] __asm__("s_0952851c");
extern CHBTraceInfo deviceGetCountTrace2 __asm__("d_09cdd8e0");
extern const char deviceGetCountTrace2Name[] __asm__("s_0952856c");
extern CHBTraceInfo deviceGetIDsTrace __asm__("d_09cdd8d4");
extern const char deviceGetIDsTraceName[] __asm__("s_095285c0");
extern CHBTraceInfo deviceGetIDsTrace2 __asm__("d_09cdd8c8");
extern const char deviceGetIDsTrace2Name[] __asm__("s_0952860c");
extern CHBTraceInfo deviceGetTrace __asm__("d_09cdd8bc");
extern const char deviceGetTraceName[] __asm__("s_09528660");
extern CHBTraceInfo deviceGetTrace2 __asm__("d_09cdd8b0");
extern const char deviceGetTrace2Name[] __asm__("s_095286ac");
extern CHBTraceInfo deviceSetTrace __asm__("d_09cdd8a4");
extern const char deviceSetTraceName[] __asm__("s_095286fc");
extern CHBTraceInfo deviceSetTrace2 __asm__("d_09cdd898");
extern const char deviceSetTrace2Name[] __asm__("s_09528748");
extern CHBTraceInfo deviceAddTrace __asm__("d_09cdd88c");
extern const char deviceAddTraceName[] __asm__("s_09528798");
extern CHBTraceInfo deviceAddTrace2 __asm__("d_09cdd880");
extern const char deviceAddTrace2Name[] __asm__("s_095287e4");
extern CHBTraceInfo deviceDeleteTrace __asm__("d_09cdd874");
extern const char deviceDeleteTraceName[] __asm__("s_09528834");
extern CHBTraceInfo deviceDeleteTrace2 __asm__("d_09cdd868");
extern const char deviceDeleteTrace2Name[] __asm__("s_09528880");
extern CHBTraceInfo deviceDeleteAllTrace __asm__("d_09cdd85c");
extern const char deviceDeleteAllTraceName[] __asm__("s_095288d4");
extern CHBTraceInfo deviceDeleteAllTrace2 __asm__("d_09cdd850");
extern const char deviceDeleteAllTrace2Name[] __asm__("s_09528924");
extern CHBTraceInfo devPropGetCountTrace __asm__("d_09cdd844");
extern const char devPropGetCountTraceName[] __asm__("s_0952897c");
extern CHBTraceInfo devPropGetCountTrace2 __asm__("d_09cdd838");
extern const char devPropGetCountTrace2Name[] __asm__("s_095289cc");
extern CHBTraceInfo devPropGetIDsTrace __asm__("d_09cdd82c");
extern const char devPropGetIDsTraceName[] __asm__("s_09528a24");
extern CHBTraceInfo devPropGetIDsTrace2 __asm__("d_09cdd820");
extern const char devPropGetIDsTrace2Name[] __asm__("s_09528a74");
extern CHBTraceInfo devPropGetTrace __asm__("d_09cdd814");
extern const char devPropGetTraceName[] __asm__("s_09528ac8");
extern CHBTraceInfo devPropGetTrace2 __asm__("d_09cdd808");
extern const char devPropGetTrace2Name[] __asm__("s_09528b14");
extern CHBTraceInfo devPropGetValueByNameTrace __asm__("d_09cdd7fc");
extern const char devPropGetValueByNameTraceName[] __asm__("s_09528b64");
extern CHBTraceInfo devPropGetValueByNameTrace2 __asm__("d_09cdd7f0");
extern const char devPropGetValueByNameTrace2Name[] __asm__("s_09528bbc");
extern CHBTraceInfo devPropSetTrace __asm__("d_09cdd7e4");
extern const char devPropSetTraceName[] __asm__("s_09528c18");
extern CHBTraceInfo devPropSetTrace2 __asm__("d_09cdd7d8");
extern const char devPropSetTrace2Name[] __asm__("s_09528c64");
extern CHBTraceInfo devPropAddTrace __asm__("d_09cdd7cc");
extern const char devPropAddTraceName[] __asm__("s_09528cb4");
extern CHBTraceInfo devPropAddTrace2 __asm__("d_09cdd7c0");
extern const char devPropAddTrace2Name[] __asm__("s_09528d00");
extern CHBTraceInfo devPropDeleteTrace __asm__("d_09cdd7b4");
extern const char devPropDeleteTraceName[] __asm__("s_09528d50");
extern CHBTraceInfo devPropDeleteTrace2 __asm__("d_09cdd7a8");
extern const char devPropDeleteTrace2Name[] __asm__("s_09528da0");
extern CHBTraceInfo devPropDeleteAllTrace __asm__("d_09cdd79c");
extern const char devPropDeleteAllTraceName[] __asm__("s_09528df4");
extern CHBTraceInfo devPropDeleteAllTrace2 __asm__("d_09cdd790");
extern const char devPropDeleteAllTrace2Name[] __asm__("s_09528e44");
extern CHBTraceInfo objectTypeGetCountTrace __asm__("d_09cdd784");
extern const char objectTypeGetCountTraceName[] __asm__("s_09528e9c");
extern CHBTraceInfo objectTypeGetCountTrace2 __asm__("d_09cdd778");
extern const char objectTypeGetCountTrace2Name[] __asm__("s_09528ef0");
extern CHBTraceInfo objectTypeGetIDsTrace __asm__("d_09cdd76c");
extern const char objectTypeGetIDsTraceName[] __asm__("s_09528f48");
extern CHBTraceInfo objectTypeGetIDsTrace2 __asm__("d_09cdd760");
extern const char objectTypeGetIDsTrace2Name[] __asm__("s_09528f98");
extern CHBTraceInfo objectTypeGetTrace __asm__("d_09cdd754");
extern const char objectTypeGetTraceName[] __asm__("s_09528ff0");
extern CHBTraceInfo objectTypeGetTrace2 __asm__("d_09cdd748");
extern const char objectTypeGetTrace2Name[] __asm__("s_09529040");
extern CHBTraceInfo objectTypeSetTrace __asm__("d_09cdd73c");
extern const char objectTypeSetTraceName[] __asm__("s_09529094");
extern CHBTraceInfo objectTypeSetTrace2 __asm__("d_09cdd730");
extern const char objectTypeSetTrace2Name[] __asm__("s_095290e4");
extern CHBTraceInfo objectTypeAddTrace __asm__("d_09cdd724");
extern const char objectTypeAddTraceName[] __asm__("s_09529138");
extern CHBTraceInfo objectTypeAddTrace2 __asm__("d_09cdd718");
extern const char objectTypeAddTrace2Name[] __asm__("s_09529188");
extern CHBTraceInfo objectTypeDeleteTrace __asm__("d_09cdd70c");
extern const char objectTypeDeleteTraceName[] __asm__("s_095291dc");
extern CHBTraceInfo objectTypeDeleteTrace2 __asm__("d_09cdd700");
extern const char objectTypeDeleteTrace2Name[] __asm__("s_0952922c");
extern CHBTraceInfo objectTypeDeleteAllTrace __asm__("d_09cdd6f4");
extern const char objectTypeDeleteAllTraceName[] __asm__("s_09529284");
extern CHBTraceInfo objectTypeDeleteAllTrace2 __asm__("d_09cdd6e8");
extern const char objectTypeDeleteAllTrace2Name[] __asm__("s_095292d8");
extern CHBTraceInfo objectGetCountTrace __asm__("d_09cdd6dc");
extern const char objectGetCountTraceName[] __asm__("s_09529334");
extern CHBTraceInfo objectGetCountTrace2 __asm__("d_09cdd6d0");
extern const char objectGetCountTrace2Name[] __asm__("s_09529384");
extern CHBTraceInfo objectGetIDsTrace __asm__("d_09cdd6c4");
extern const char objectGetIDsTraceName[] __asm__("s_095293d8");
extern CHBTraceInfo objectGetIDsTrace2 __asm__("d_09cdd6b8");
extern const char objectGetIDsTrace2Name[] __asm__("s_09529424");
extern CHBTraceInfo objectGetTrace __asm__("d_09cdd6ac");
extern const char objectGetTraceName[] __asm__("s_09529478");
extern CHBTraceInfo objectGetTrace2 __asm__("d_09cdd6a0");
extern const char objectGetTrace2Name[] __asm__("s_095294c4");
extern CHBTraceInfo objectSetTrace __asm__("d_09cdd694");
extern const char objectSetTraceName[] __asm__("s_09529514");
extern CHBTraceInfo objectSetTrace2 __asm__("d_09cdd688");
extern const char objectSetTrace2Name[] __asm__("s_09529560");
extern CHBTraceInfo objectAddTrace __asm__("d_09cdd67c");
extern const char objectAddTraceName[] __asm__("s_095295b0");
extern CHBTraceInfo objectAddTrace2 __asm__("d_09cdd670");
extern const char objectAddTrace2Name[] __asm__("s_095295fc");
extern CHBTraceInfo objectDeleteTrace __asm__("d_09cdd664");
extern const char objectDeleteTraceName[] __asm__("s_0952964c");
extern CHBTraceInfo objectDeleteTrace2 __asm__("d_09cdd658");
extern const char objectDeleteTrace2Name[] __asm__("s_09529698");
extern CHBTraceInfo objectDeleteAllTrace __asm__("d_09cdd64c");
extern const char objectDeleteAllTraceName[] __asm__("s_095296ec");
extern CHBTraceInfo objectDeleteAllTrace2 __asm__("d_09cdd640");
extern const char objectDeleteAllTrace2Name[] __asm__("s_0952973c");
extern CHBTraceInfo objectCalculateHashcodeTrace __asm__("d_09cdd634");
extern const char objectCalculateHashcodeTraceName[] __asm__("s_09529794");
extern CHBTraceInfo objectCalculateHashcodeTrace2 __asm__("d_09cdd628");
extern const char objectCalculateHashcodeTrace2Name[] __asm__("s_095297ec");
extern CHBTraceInfo objectSectionCalcOfHashcodeTrace __asm__("d_09cdd61c");
extern const char objectSectionCalcOfHashcodeTraceName[] __asm__("s_0952984c");
extern CHBTraceInfo objectSectionCalcOfHashcodeTrace2 __asm__("d_09cdd610");
extern const char objectSectionCalcOfHashcodeTrace2Name[] __asm__("s_095298a8");
extern CHBTraceInfo cmplxTypeGetCountTrace __asm__("d_09cdd604");
extern const char cmplxTypeGetCountTraceName[] __asm__("s_0952990c");
extern CHBTraceInfo cmplxTypeGetCountTrace2 __asm__("d_09cdd5f8");
extern const char cmplxTypeGetCountTrace2Name[] __asm__("s_09529960");
extern CHBTraceInfo cmplxTypeGetAllTrace __asm__("d_09cdd5ec");
extern const char cmplxTypeGetAllTraceName[] __asm__("s_095299b8");
extern CHBTraceInfo cmplxTypeGetAllTrace2 __asm__("d_09cdd5e0");
extern const char cmplxTypeGetAllTrace2Name[] __asm__("s_09529a08");
extern CHBTraceInfo cmplxTypeGetFieldsTrace __asm__("d_09cdd5d4");
extern const char cmplxTypeGetFieldsTraceName[] __asm__("s_09529a60");
extern CHBTraceInfo cmplxTypeGetFieldsTrace2 __asm__("d_09cdd5c8");
extern const char cmplxTypeGetFieldsTrace2Name[] __asm__("s_09529ab4");
extern CHBTraceInfo oICmplxGetCountTrace __asm__("d_09cdd5bc");
extern const char oICmplxGetCountTraceName[] __asm__("s_09529b0c");
extern CHBTraceInfo oICmplxGetCountTrace2 __asm__("d_09cdd5b0");
extern const char oICmplxGetCountTrace2Name[] __asm__("s_09529b5c");
extern CHBTraceInfo oICmplxGetIDsTrace __asm__("d_09cdd5a4");
extern const char oICmplxGetIDsTraceName[] __asm__("s_09529bb4");
extern CHBTraceInfo oICmplxGetIDsTrace2 __asm__("d_09cdd598");
extern const char oICmplxGetIDsTrace2Name[] __asm__("s_09529c04");
extern CHBTraceInfo oICmplxGetTrace __asm__("d_09cdd58c");
extern const char oICmplxGetTraceName[] __asm__("s_09529c58");
extern CHBTraceInfo oICmplxGetTrace2 __asm__("d_09cdd580");
extern const char oICmplxGetTrace2Name[] __asm__("s_09529ca4");
extern CHBTraceInfo oICmplxSetTrace __asm__("d_09cdd574");
extern const char oICmplxSetTraceName[] __asm__("s_09529cf4");
extern CHBTraceInfo oICmplxSetTrace2 __asm__("d_09cdd568");
extern const char oICmplxSetTrace2Name[] __asm__("s_09529d40");
extern CHBTraceInfo oICmplxSetFieldTrace __asm__("d_09cdd55c");
extern const char oICmplxSetFieldTraceName[] __asm__("s_09529d90");
extern CHBTraceInfo oICmplxSetFieldTrace2 __asm__("d_09cdd550");
extern const char oICmplxSetFieldTrace2Name[] __asm__("s_09529de0");
extern CHBTraceInfo oICmplxAddTrace __asm__("d_09cdd544");
extern const char oICmplxAddTraceName[] __asm__("s_09529e38");
extern CHBTraceInfo oICmplxAddTrace2 __asm__("d_09cdd538");
extern const char oICmplxAddTrace2Name[] __asm__("s_09529e84");
extern CHBTraceInfo oICmplxDeleteTrace __asm__("d_09cdd52c");
extern const char oICmplxDeleteTraceName[] __asm__("s_09529ed4");
extern CHBTraceInfo oICmplxDeleteTrace2 __asm__("d_09cdd520");
extern const char oICmplxDeleteTrace2Name[] __asm__("s_09529f24");
extern CHBTraceInfo oICmplxDeleteEqualTrace __asm__("d_09cdd514");
extern const char oICmplxDeleteEqualTraceName[] __asm__("s_09529f78");
extern CHBTraceInfo oICmplxDeleteEqualTrace2 __asm__("d_09cdd508");
extern const char oICmplxDeleteEqualTrace2Name[] __asm__("s_09529fcc");
extern CHBTraceInfo oICmplxDeleteAllTrace __asm__("d_09cdd4fc");
extern const char oICmplxDeleteAllTraceName[] __asm__("s_0952a024");
extern CHBTraceInfo oICmplxDeleteAllTrace2 __asm__("d_09cdd4f0");
extern const char oICmplxDeleteAllTrace2Name[] __asm__("s_0952a074");
extern CHBTraceInfo oICmplxGetAllTrace __asm__("d_09cdd4e4");
extern const char oICmplxGetAllTraceName[] __asm__("s_0952a0cc");
extern CHBTraceInfo oICmplxGetAllTrace2 __asm__("d_09cdd4d8");
extern const char oICmplxGetAllTrace2Name[] __asm__("s_0952a11c");
extern CHBTraceInfo oICmplxGetEqualTrace __asm__("d_09cdd4cc");
extern const char oICmplxGetEqualTraceName[] __asm__("s_0952a170");
extern CHBTraceInfo oICmplxGetEqualTrace2 __asm__("d_09cdd4c0");
extern const char oICmplxGetEqualTrace2Name[] __asm__("s_0952a1c0");
extern CHBTraceInfo oICmplxGetEqualFieldsTrace __asm__("d_09cdd4b4");
extern const char oICmplxGetEqualFieldsTraceName[] __asm__("s_0952a218");
extern CHBTraceInfo oICmplxGetEqualFieldsTrace2 __asm__("d_09cdd4a8");
extern const char oICmplxGetEqualFieldsTrace2Name[] __asm__("s_0952a270");
extern CHBTraceInfo oIStringGetCountTrace __asm__("d_09cdd49c");
extern const char oIStringGetCountTraceName[] __asm__("s_0952a2cc");
extern CHBTraceInfo oIStringGetCountTrace2 __asm__("d_09cdd490");
extern const char oIStringGetCountTrace2Name[] __asm__("s_0952a31c");
extern CHBTraceInfo oIStringGetIDsTrace __asm__("d_09cdd484");
extern const char oIStringGetIDsTraceName[] __asm__("s_0952a374");
extern CHBTraceInfo oIStringGetIDsTrace2 __asm__("d_09cdd478");
extern const char oIStringGetIDsTrace2Name[] __asm__("s_0952a3c4");
extern CHBTraceInfo oIStringGetTrace __asm__("d_09cdd46c");
extern const char oIStringGetTraceName[] __asm__("s_0952a418");
extern CHBTraceInfo oIStringGetTrace2 __asm__("d_09cdd460");
extern const char oIStringGetTrace2Name[] __asm__("s_0952a464");
extern CHBTraceInfo oIStringSetTrace __asm__("d_09cdd454");
extern const char oIStringSetTraceName[] __asm__("s_0952a4b8");
extern CHBTraceInfo oIStringSetTrace2 __asm__("d_09cdd448");
extern const char oIStringSetTrace2Name[] __asm__("s_0952a504");
extern CHBTraceInfo oIStringAddTrace __asm__("d_09cdd43c");
extern const char oIStringAddTraceName[] __asm__("s_0952a558");
extern CHBTraceInfo oIStringAddTrace2 __asm__("d_09cdd430");
extern const char oIStringAddTrace2Name[] __asm__("s_0952a5a4");
extern CHBTraceInfo oIStringDeleteTrace __asm__("d_09cdd424");
extern const char oIStringDeleteTraceName[] __asm__("s_0952a5f8");
extern CHBTraceInfo oIStringDeleteTrace2 __asm__("d_09cdd418");
extern const char oIStringDeleteTrace2Name[] __asm__("s_0952a648");
extern CHBTraceInfo oIStringDeleteAllTrace __asm__("d_09cdd40c");
extern const char oIStringDeleteAllTraceName[] __asm__("s_0952a69c");
extern CHBTraceInfo oIStringDeleteAllTrace2 __asm__("d_09cdd400");
extern const char oIStringDeleteAllTrace2Name[] __asm__("s_0952a6f0");
extern CHBTraceInfo oIIntegerGetCountTrace __asm__("d_09cdd3f4");
extern const char oIIntegerGetCountTraceName[] __asm__("s_0952a748");
extern CHBTraceInfo oIIntegerGetCountTrace2 __asm__("d_09cdd3e8");
extern const char oIIntegerGetCountTrace2Name[] __asm__("s_0952a79c");
extern CHBTraceInfo oIIntegerGetIDsTrace __asm__("d_09cdd3dc");
extern const char oIIntegerGetIDsTraceName[] __asm__("s_0952a7f4");
extern CHBTraceInfo oIIntegerGetIDsTrace2 __asm__("d_09cdd3d0");
extern const char oIIntegerGetIDsTrace2Name[] __asm__("s_0952a844");
extern CHBTraceInfo oIIntegerGetTrace __asm__("d_09cdd3c4");
extern const char oIIntegerGetTraceName[] __asm__("s_0952a89c");
extern CHBTraceInfo oIIntegerGetTrace2 __asm__("d_09cdd3b8");
extern const char oIIntegerGetTrace2Name[] __asm__("s_0952a8e8");
extern CHBTraceInfo oIIntegerSetTrace __asm__("d_09cdd3ac");
extern const char oIIntegerSetTraceName[] __asm__("s_0952a93c");
extern CHBTraceInfo oIIntegerSetTrace2 __asm__("d_09cdd3a0");
extern const char oIIntegerSetTrace2Name[] __asm__("s_0952a988");
extern CHBTraceInfo oIIntegerAddTrace __asm__("d_09cdd394");
extern const char oIIntegerAddTraceName[] __asm__("s_0952a9dc");
extern CHBTraceInfo oIIntegerAddTrace2 __asm__("d_09cdd388");
extern const char oIIntegerAddTrace2Name[] __asm__("s_0952aa28");
extern CHBTraceInfo oIIntegerDeleteTrace __asm__("d_09cdd37c");
extern const char oIIntegerDeleteTraceName[] __asm__("s_0952aa7c");
extern CHBTraceInfo oIIntegerDeleteTrace2 __asm__("d_09cdd370");
extern const char oIIntegerDeleteTrace2Name[] __asm__("s_0952aacc");
extern CHBTraceInfo oIIntegerDeleteAllTrace __asm__("d_09cdd364");
extern const char oIIntegerDeleteAllTraceName[] __asm__("s_0952ab24");
extern CHBTraceInfo oIIntegerDeleteAllTrace2 __asm__("d_09cdd358");
extern const char oIIntegerDeleteAllTrace2Name[] __asm__("s_0952ab78");
extern CHBTraceInfo oIDatetimeGetCountTrace __asm__("d_09cdd34c");
extern const char oIDatetimeGetCountTraceName[] __asm__("s_0952abd0");
extern CHBTraceInfo oIDatetimeGetCountTrace2 __asm__("d_09cdd340");
extern const char oIDatetimeGetCountTrace2Name[] __asm__("s_0952ac24");
extern CHBTraceInfo oIDatetimeGetIDsTrace __asm__("d_09cdd334");
extern const char oIDatetimeGetIDsTraceName[] __asm__("s_0952ac7c");
extern CHBTraceInfo oIDatetimeGetIDsTrace2 __asm__("d_09cdd328");
extern const char oIDatetimeGetIDsTrace2Name[] __asm__("s_0952accc");
extern CHBTraceInfo oIDatetimeGetTrace __asm__("d_09cdd31c");
extern const char oIDatetimeGetTraceName[] __asm__("s_0952ad24");
extern CHBTraceInfo oIDatetimeGetTrace2 __asm__("d_09cdd310");
extern const char oIDatetimeGetTrace2Name[] __asm__("s_0952ad74");
extern CHBTraceInfo oIDatetimeSetTrace __asm__("d_09cdd304");
extern const char oIDatetimeSetTraceName[] __asm__("s_0952adc8");
extern CHBTraceInfo oIDatetimeSetTrace2 __asm__("d_09cdd2f8");
extern const char oIDatetimeSetTrace2Name[] __asm__("s_0952ae18");
extern CHBTraceInfo oIDatetimeAddTrace __asm__("d_09cdd2ec");
extern const char oIDatetimeAddTraceName[] __asm__("s_0952ae6c");
extern CHBTraceInfo oIDatetimeAddTrace2 __asm__("d_09cdd2e0");
extern const char oIDatetimeAddTrace2Name[] __asm__("s_0952aebc");
extern CHBTraceInfo oIDatetimeDeleteTrace __asm__("d_09cdd2d4");
extern const char oIDatetimeDeleteTraceName[] __asm__("s_0952af10");
extern CHBTraceInfo oIDatetimeDeleteTrace2 __asm__("d_09cdd2c8");
extern const char oIDatetimeDeleteTrace2Name[] __asm__("s_0952af60");
extern CHBTraceInfo oIDatetimeDeleteAllTrace __asm__("d_09cdd2bc");
extern const char oIDatetimeDeleteAllTraceName[] __asm__("s_0952afb8");
extern CHBTraceInfo oIDatetimeDeleteAllTrace2 __asm__("d_09cdd2b0");
extern const char oIDatetimeDeleteAllTrace2Name[] __asm__("s_0952b00c");
extern CHBTraceInfo oIBlobGetCountTrace __asm__("d_09cdd2a4");
extern const char oIBlobGetCountTraceName[] __asm__("s_0952b068");
extern CHBTraceInfo oIBlobGetCountTrace2 __asm__("d_09cdd298");
extern const char oIBlobGetCountTrace2Name[] __asm__("s_0952b0b8");
extern CHBTraceInfo oIBlobGetIDsTrace __asm__("d_09cdd28c");
extern const char oIBlobGetIDsTraceName[] __asm__("s_0952b10c");
extern CHBTraceInfo oIBlobGetIDsTrace2 __asm__("d_09cdd280");
extern const char oIBlobGetIDsTrace2Name[] __asm__("s_0952b158");
extern CHBTraceInfo oIBlobGetTypeTrace __asm__("d_09cdd274");
extern const char oIBlobGetTypeTraceName[] __asm__("s_0952b1ac");
extern CHBTraceInfo oIBlobGetTypeTrace2 __asm__("d_09cdd268");
extern const char oIBlobGetTypeTrace2Name[] __asm__("s_0952b1fc");
extern CHBTraceInfo oIBlobSetTrace __asm__("d_09cdd25c");
extern const char oIBlobSetTraceName[] __asm__("s_0952b250");
extern CHBTraceInfo oIBlobSetTrace2 __asm__("d_09cdd250");
extern const char oIBlobSetTrace2Name[] __asm__("s_0952b29c");
extern CHBTraceInfo oIBlobAddTrace __asm__("d_09cdd244");
extern const char oIBlobAddTraceName[] __asm__("s_0952b2ec");
extern CHBTraceInfo oIBlobAddTrace2 __asm__("d_09cdd238");
extern const char oIBlobAddTrace2Name[] __asm__("s_0952b338");
extern CHBTraceInfo oIBlobAppendValueBlockTrace __asm__("d_09cdd22c");
extern const char oIBlobAppendValueBlockTraceName[] __asm__("s_0952b388");
extern CHBTraceInfo oIBlobAppendValueBlockTrace2 __asm__("d_09cdd220");
extern const char oIBlobAppendValueBlockTrace2Name[] __asm__("s_0952b3e0");
extern CHBTraceInfo oIBlobGetValueBlockTrace __asm__("d_09cdd214");
extern const char oIBlobGetValueBlockTraceName[] __asm__("s_0952b43c");
extern CHBTraceInfo oIBlobGetValueBlockTrace2 __asm__("d_09cdd208");
extern const char oIBlobGetValueBlockTrace2Name[] __asm__("s_0952b490");
extern CHBTraceInfo oIBlobDeleteTrace __asm__("d_09cdd1fc");
extern const char oIBlobDeleteTraceName[] __asm__("s_0952b4ec");
extern CHBTraceInfo oIBlobDeleteTrace2 __asm__("d_09cdd1f0");
extern const char oIBlobDeleteTrace2Name[] __asm__("s_0952b538");
extern CHBTraceInfo oIBlobDeleteAllTrace __asm__("d_09cdd1e4");
extern const char oIBlobDeleteAllTraceName[] __asm__("s_0952b58c");
extern CHBTraceInfo oIBlobDeleteAllTrace2 __asm__("d_09cdd1d8");
extern const char oIBlobDeleteAllTrace2Name[] __asm__("s_0952b5dc");
extern CHBTraceInfo callSQLExecuteTrace __asm__("d_09cdd1cc");
extern const char callSQLExecuteTraceName[] __asm__("s_0952b634");
extern CHBTraceInfo handleRespSQLExecuteTrace __asm__("d_09cdd1c0");
extern const char handleRespSQLExecuteTraceName[] __asm__("s_0952b680");
extern CHBTraceInfo handleEvntObjectAccessReadyTrace __asm__("d_09cdd1b4");
extern const char handleEvntObjectAccessReadyTraceName[] __asm__("s_0952b6d0");
void initializeCallStatics(int initialize, int priority) __asm__("FUN_0849bbdc");

extern CHBTraceInfo callOpenCSDConnectionTrace __asm__("d_09cdda88");
extern const char callOpenCSDConnectionTraceName[] __asm__("s_0952bcf8");
extern CHBTraceInfo handleRespOpenCSDConnectionTrace __asm__("d_09cdda7c");
extern const char handleRespOpenCSDConnectionTraceName[] __asm__("s_0952bd44");
extern CHBTraceInfo callOpenGPRSConnectionTrace __asm__("d_09cdda70");
extern const char callOpenGPRSConnectionTraceName[] __asm__("s_0952bd98");
extern CHBTraceInfo handleRespOpenGPRSConnectionTrace __asm__("d_09cdda64");
extern const char handleRespOpenGPRSConnectionTraceName[] __asm__("s_0952bde8");
extern CHBTraceInfo callCloseConnectionTrace __asm__("d_09cdda58");
extern const char callCloseConnectionTraceName[] __asm__("s_0952be3c");
extern CHBTraceInfo handleRespCloseConnectionTrace __asm__("d_09cdda4c");
extern const char handleRespCloseConnectionTraceName[] __asm__("s_0952be88");
extern CHBTraceInfo callGetGPRSContextTrace __asm__("d_09cdda40");
extern const char callGetGPRSContextTraceName[] __asm__("s_0952bed8");
extern CHBTraceInfo handleRespGetGPRSContextTrace __asm__("d_09cdda34");
extern const char handleRespGetGPRSContextTraceName[] __asm__("s_0952bf24");
void initializeCallStatics2(int initialize, int priority) __asm__("FUN_0849f49c");

extern CHBTraceInfo callGetHWVersionTrace __asm__("d_09cddc8c");
extern const char callGetHWVersionTraceName[] __asm__("s_0952e338");
extern CHBTraceInfo handleRespGetHWVersionTrace __asm__("d_09cddc80");
extern const char handleRespGetHWVersionTraceName[] __asm__("s_0952e384");
void initializeCallStatics3(int initialize, int priority) __asm__("FUN_084a6d3c");

extern CHBTraceInfo telephonyCSGTelDevPhoneTrace __asm__("d_09cddca4");
extern const char telephonyCSGTelDevPhoneTraceName[] __asm__("s_095308bc");
extern CHBTraceInfo telephonyCSGTelDevPhoneTrace2 __asm__("d_09cddc98");
extern const char telephonyCSGTelDevPhoneTrace2Name[] __asm__("s_095308fc");
void initializeTelephonyStatics2(int initialize, int priority) __asm__("FUN_084ac368");

extern CHBTraceInfo callTransferUpdateDataTrace __asm__("d_09cde28c");
extern const char callTransferUpdateDataTraceName[] __asm__("s_09537870");
extern CHBTraceInfo handleRespTransferUpdateDataTrace __asm__("d_09cde280");
extern const char handleRespTransferUpdateDataTraceName[] __asm__("s_095378c0");
extern CHBTraceInfo callStartUpdateTrace __asm__("d_09cde274");
extern const char callStartUpdateTraceName[] __asm__("s_09537918");
extern CHBTraceInfo handleRespStartUpdateTrace __asm__("d_09cde268");
extern const char handleRespStartUpdateTraceName[] __asm__("s_09537960");
extern CHBTraceInfo callFinishUpdateTrace __asm__("d_09cde25c");
extern const char callFinishUpdateTraceName[] __asm__("s_095379b0");
extern CHBTraceInfo handleRespFinishUpdateTrace __asm__("d_09cde250");
extern const char handleRespFinishUpdateTraceName[] __asm__("s_095379fc");
void initializeCallStatics4(int initialize, int priority) __asm__("FUN_084bc940");

extern CHBTraceInfo callSetDevGroupTrace __asm__("d_09cde3a0");
extern const char callSetDevGroupTraceName[] __asm__("s_09539034");
extern CHBTraceInfo handleRespSetDevGroupTrace __asm__("d_09cde394");
extern const char handleRespSetDevGroupTraceName[] __asm__("s_09539080");
extern CHBTraceInfo callGetAvailableStoragesTrace __asm__("d_09cde388");
extern const char callGetAvailableStoragesTraceName[] __asm__("s_095390d0");
extern CHBTraceInfo handleRespGetAvailableStoragesTrace __asm__("d_09cde37c");
extern const char handleRespGetAvailableStoragesTraceName[] __asm__("s_09539124");
extern CHBTraceInfo callGetSupportedStoragesTrace __asm__("d_09cde370");
extern const char callGetSupportedStoragesTraceName[] __asm__("s_09539180");
extern CHBTraceInfo handleRespGetSupportedStoragesTrace __asm__("d_09cde364");
extern const char handleRespGetSupportedStoragesTraceName[] __asm__("s_095391d4");
extern CHBTraceInfo callDownloadTrace __asm__("d_09cde358");
extern const char callDownloadTraceName[] __asm__("s_09539230");
extern CHBTraceInfo handleRespDownloadTrace __asm__("d_09cde34c");
extern const char handleRespDownloadTraceName[] __asm__("s_09539278");
extern CHBTraceInfo callSwitchTrace __asm__("d_09cde340");
extern const char callSwitchTraceName[] __asm__("s_095392c8");
extern CHBTraceInfo handleRespSwitchTrace __asm__("d_09cde334");
extern const char handleRespSwitchTraceName[] __asm__("s_09539310");
extern CHBTraceInfo callDeleteEntryTrace __asm__("d_09cde328");
extern const char callDeleteEntryTraceName[] __asm__("s_0953935c");
extern CHBTraceInfo handleRespDeleteEntryTrace __asm__("d_09cde31c");
extern const char handleRespDeleteEntryTraceName[] __asm__("s_095393a8");
extern CHBTraceInfo callDeleteStorageTrace __asm__("d_09cde310");
extern const char callDeleteStorageTraceName[] __asm__("s_095393f8");
extern CHBTraceInfo handleRespDeleteStorageTrace __asm__("d_09cde304");
extern const char handleRespDeleteStorageTraceName[] __asm__("s_09539444");
extern CHBTraceInfo callWriteEntryTrace __asm__("d_09cde2f8");
extern const char callWriteEntryTraceName[] __asm__("s_09539498");
extern CHBTraceInfo handleRespWriteEntryTrace __asm__("d_09cde2ec");
extern const char handleRespWriteEntryTraceName[] __asm__("s_095394e4");
extern CHBTraceInfo callAuthenticateTrace __asm__("d_09cde2e0");
extern const char callAuthenticateTraceName[] __asm__("s_09539534");
extern CHBTraceInfo handleRespAuthenticateTrace __asm__("d_09cde2d4");
extern const char handleRespAuthenticateTraceName[] __asm__("s_09539580");
extern CHBTraceInfo handleEvntDdAvailabilityTrace __asm__("d_09cde2c8");
extern const char handleEvntDdAvailabilityTraceName[] __asm__("s_095395d4");
extern CHBTraceInfo handleEvntDdDownloadedEntriesTrace __asm__("d_09cde2bc");
extern const char handleEvntDdDownloadedEntriesTraceName[] __asm__("s_09539628");
extern CHBTraceInfo handleEvntDdSimuCallstackChangedTrace __asm__("d_09cde2b0");
extern const char handleEvntDdSimuCallstackChangedTraceName[] __asm__("s_09539680");
extern CHBTraceInfo handleEvntDdAuthenticationRequiredTrace __asm__("d_09cde2a4");
extern const char handleEvntDdAuthenticationRequiredTraceName[] __asm__("s_095396dc");
void initializeCallStatics5(int initialize, int priority) __asm__("FUN_084c07e0");

extern CHBTraceInfo callbacksCSGTelDevVersionInfoTrace __asm__("d_09cde3f8");
extern const char callbacksCSGTelDevVersionInfoTraceName[] __asm__("s_09539bb4");
extern CHBTraceCommand versioninfoINITPROXYCommand __asm__("d_09cde3dc");
CHBTraceCommandHandler onVersioninfoINITPROXYCommand __asm__("FUN_084c2150");
extern const char versioninfoINITPROXYCommandName[] __asm__("s_09539bf8");
extern const char versioninfoINITPROXYCommandDescription[] __asm__("s_09539c30");
extern CHBTraceCommandParameter versioninfoINITPROXYRoleParameter __asm__("d_09cde3cc");
extern const char versioninfoINITPROXYRoleParameterName[] __asm__("s_09539c88");
extern CHBTraceCommand versioninfoGetVersionListCommand __asm__("d_09cde3b0");
CHBTraceCommandHandler onVersioninfoGetVersionListCommand __asm__("FUN_084c2004");
extern const char versioninfoGetVersionListCommandName[] __asm__("s_09539c90");
extern const char versioninfoGetVersionListCommandDescription[] __asm__("s_09539cd0");
void initializeCallbacksStatics(int initialize, int priority) __asm__("FUN_084c22bc");

void initializeGMmePlaybackMainFSMStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackMainFSMEntryExitTrace, gMmePlaybackMainFSMEntryExitTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackMainFSMTriggerTrace, gMmePlaybackMainFSMTriggerTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackMainFSMTriggerTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackMainFSMEntryExitTrace);
}

void initializeGMmePlaybackDmsStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsRequestTrace, gMmePlaybackDmsRequestTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsValuesChangedTrace, gMmePlaybackDmsValuesChangedTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsStoreSkipViewTrace, gMmePlaybackDmsStoreSkipViewTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsGetAbsoluteTracksessionFileIdTrace, gMmePlaybackDmsGetAbsoluteTracksessionFileIdTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsGetAbsoluteStoredTracksessionFileIdTrace, gMmePlaybackDmsGetAbsoluteStoredTracksessionFileIdTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gMmePlaybackDmsGetAbsoluteTracksessionPosTrace, gMmePlaybackDmsGetAbsoluteTracksessionPosTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsGetAbsoluteTracksessionPosTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsGetAbsoluteStoredTracksessionFileIdTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsGetAbsoluteTracksessionFileIdTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsStoreSkipViewTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsValuesChangedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gMmePlaybackDmsRequestTrace);
}

void initializeTelephonyStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCPBTTelLogDevListenerTrace, telephonyCPBTTelLogDevListenerTraceName);
    if (int now = priority == 0xffff && initialize == 1) {
        construct(bluephoneText, bluephoneTextName);
        defaultBluephoneText = &bluephoneText;
    }
    if (int now = priority == 0xffff && initialize == 0)
        destroy(bluephoneText);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCPBTTelLogDevListenerTrace);
}

void initializeGAPStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPOpenTrace, gAPOpenTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPOpenTrace2, gAPOpenTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPCloseTrace, gAPCloseTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPCloseTrace2, gAPCloseTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPConnectionHistoryGetTrace, gAPConnectionHistoryGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPConnectionHistoryGetTrace2, gAPConnectionHistoryGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPServiceListGetTrace, gAPServiceListGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPServiceListGetTrace2, gAPServiceListGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPDatabaseStoreTrace, gAPDatabaseStoreTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPDatabaseStoreTrace2, gAPDatabaseStoreTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPDatabaseDeleteTrace, gAPDatabaseDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPDatabaseDeleteTrace2, gAPDatabaseDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPConnectionHistoryEntryRemoveTrace, gAPConnectionHistoryEntryRemoveTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPConnectionHistoryEntryRemoveTrace2, gAPConnectionHistoryEntryRemoveTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPEnabledServicesSetTrace, gAPEnabledServicesSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPEnabledServicesSetTrace2, gAPEnabledServicesSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPSupportedServicesGetTrace, gAPSupportedServicesGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPSupportedServicesGetTrace2, gAPSupportedServicesGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPSendHCICommandTrace, gAPSendHCICommandTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(gAPSendHCICommandTrace2, gAPSendHCICommandTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntBssGapHciFatalErrorTrace, handleEvntBssGapHciFatalErrorTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntBssGapDeviceDisconnectedTrace, handleEvntBssGapDeviceDisconnectedTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntBssGapPairingErrorTrace, handleEvntBssGapPairingErrorTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntBssGapPairingCompleteTrace, handleEvntBssGapPairingCompleteTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntBssGapPairingCompleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntBssGapPairingErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntBssGapDeviceDisconnectedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntBssGapHciFatalErrorTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPSendHCICommandTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPSendHCICommandTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPSupportedServicesGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPSupportedServicesGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPEnabledServicesSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPEnabledServicesSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPConnectionHistoryEntryRemoveTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPConnectionHistoryEntryRemoveTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPDatabaseDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPDatabaseDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPDatabaseStoreTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPDatabaseStoreTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPServiceListGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPServiceListGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPConnectionHistoryGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPConnectionHistoryGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPCloseTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPCloseTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPOpenTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(gAPOpenTrace);
}

void initializePromptStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainTrace, promptPlayTTSDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainTrace2, promptPlayTTSDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSFileDomainTrace, promptPlayTTSFileDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSFileDomainTrace2, promptPlayTTSFileDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSSetParamDomainTrace, promptTTSSetParamDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSSetParamDomainTrace2, promptTTSSetParamDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSGetParamDomainTrace, promptTTSGetParamDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSGetParamDomainTrace2, promptTTSGetParamDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptAbortPlayTTSDomainTrace, promptAbortPlayTTSDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptAbortPlayTTSDomainTrace2, promptAbortPlayTTSDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSGetStatusDomainTrace, promptPlayTTSGetStatusDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSGetStatusDomainTrace2, promptPlayTTSGetStatusDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSWaitDomainTrace, promptPlayTTSWaitDomainTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSWaitDomainTrace2, promptPlayTTSWaitDomainTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainPrepareTrace, promptPlayTTSDomainPrepareTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainPrepareTrace2, promptPlayTTSDomainPrepareTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainPreparedTrace, promptPlayTTSDomainPreparedTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptPlayTTSDomainPreparedTrace2, promptPlayTTSDomainPreparedTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSDomainFlushTrace, promptTTSDomainFlushTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(promptTTSDomainFlushTrace2, promptTTSDomainFlushTrace2Name);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSDomainFlushTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSDomainFlushTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainPreparedTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainPreparedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainPrepareTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainPrepareTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSWaitDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSWaitDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSGetStatusDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSGetStatusDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptAbortPlayTTSDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptAbortPlayTTSDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSGetParamDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSGetParamDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSSetParamDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptTTSSetParamDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSFileDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSFileDomainTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(promptPlayTTSDomainTrace);
}

void initializeCallStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetDBFilenameTrace, callGetDBFilenameTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetDBFilenameTrace, handleRespGetDBFilenameTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetStatusTrace, callGetStatusTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetStatusTrace, handleRespGetStatusTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callCompressTrace, callCompressTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespCompressTrace, handleRespCompressTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetCountTrace, devGroupGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetCountTrace2, devGroupGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetIDsTrace, devGroupGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetIDsTrace2, devGroupGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetTrace, devGroupGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetTrace2, devGroupGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetIDTrace, devGroupGetIDTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupGetIDTrace2, devGroupGetIDTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupDeleteTrace, devGroupDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupDeleteTrace2, devGroupDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupDeleteAllTrace, devGroupDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupDeleteAllTrace2, devGroupDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupSetTrace, devGroupSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupSetTrace2, devGroupSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupAddTrace, devGroupAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devGroupAddTrace2, devGroupAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetCountTrace, deviceGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetCountTrace2, deviceGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetIDsTrace, deviceGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetIDsTrace2, deviceGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetTrace, deviceGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceGetTrace2, deviceGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceSetTrace, deviceSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceSetTrace2, deviceSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceAddTrace, deviceAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceAddTrace2, deviceAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceDeleteTrace, deviceDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceDeleteTrace2, deviceDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceDeleteAllTrace, deviceDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(deviceDeleteAllTrace2, deviceDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetCountTrace, devPropGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetCountTrace2, devPropGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetIDsTrace, devPropGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetIDsTrace2, devPropGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetTrace, devPropGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetTrace2, devPropGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetValueByNameTrace, devPropGetValueByNameTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropGetValueByNameTrace2, devPropGetValueByNameTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropSetTrace, devPropSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropSetTrace2, devPropSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropAddTrace, devPropAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropAddTrace2, devPropAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropDeleteTrace, devPropDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropDeleteTrace2, devPropDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropDeleteAllTrace, devPropDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(devPropDeleteAllTrace2, devPropDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetCountTrace, objectTypeGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetCountTrace2, objectTypeGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetIDsTrace, objectTypeGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetIDsTrace2, objectTypeGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetTrace, objectTypeGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeGetTrace2, objectTypeGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeSetTrace, objectTypeSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeSetTrace2, objectTypeSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeAddTrace, objectTypeAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeAddTrace2, objectTypeAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeDeleteTrace, objectTypeDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeDeleteTrace2, objectTypeDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeDeleteAllTrace, objectTypeDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectTypeDeleteAllTrace2, objectTypeDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetCountTrace, objectGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetCountTrace2, objectGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetIDsTrace, objectGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetIDsTrace2, objectGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetTrace, objectGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectGetTrace2, objectGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectSetTrace, objectSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectSetTrace2, objectSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectAddTrace, objectAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectAddTrace2, objectAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectDeleteTrace, objectDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectDeleteTrace2, objectDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectDeleteAllTrace, objectDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectDeleteAllTrace2, objectDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectCalculateHashcodeTrace, objectCalculateHashcodeTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectCalculateHashcodeTrace2, objectCalculateHashcodeTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectSectionCalcOfHashcodeTrace, objectSectionCalcOfHashcodeTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(objectSectionCalcOfHashcodeTrace2, objectSectionCalcOfHashcodeTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetCountTrace, cmplxTypeGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetCountTrace2, cmplxTypeGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetAllTrace, cmplxTypeGetAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetAllTrace2, cmplxTypeGetAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetFieldsTrace, cmplxTypeGetFieldsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(cmplxTypeGetFieldsTrace2, cmplxTypeGetFieldsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetCountTrace, oICmplxGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetCountTrace2, oICmplxGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetIDsTrace, oICmplxGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetIDsTrace2, oICmplxGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetTrace, oICmplxGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetTrace2, oICmplxGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxSetTrace, oICmplxSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxSetTrace2, oICmplxSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxSetFieldTrace, oICmplxSetFieldTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxSetFieldTrace2, oICmplxSetFieldTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxAddTrace, oICmplxAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxAddTrace2, oICmplxAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteTrace, oICmplxDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteTrace2, oICmplxDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteEqualTrace, oICmplxDeleteEqualTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteEqualTrace2, oICmplxDeleteEqualTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteAllTrace, oICmplxDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxDeleteAllTrace2, oICmplxDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetAllTrace, oICmplxGetAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetAllTrace2, oICmplxGetAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetEqualTrace, oICmplxGetEqualTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetEqualTrace2, oICmplxGetEqualTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetEqualFieldsTrace, oICmplxGetEqualFieldsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oICmplxGetEqualFieldsTrace2, oICmplxGetEqualFieldsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetCountTrace, oIStringGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetCountTrace2, oIStringGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetIDsTrace, oIStringGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetIDsTrace2, oIStringGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetTrace, oIStringGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringGetTrace2, oIStringGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringSetTrace, oIStringSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringSetTrace2, oIStringSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringAddTrace, oIStringAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringAddTrace2, oIStringAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringDeleteTrace, oIStringDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringDeleteTrace2, oIStringDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringDeleteAllTrace, oIStringDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIStringDeleteAllTrace2, oIStringDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetCountTrace, oIIntegerGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetCountTrace2, oIIntegerGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetIDsTrace, oIIntegerGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetIDsTrace2, oIIntegerGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetTrace, oIIntegerGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerGetTrace2, oIIntegerGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerSetTrace, oIIntegerSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerSetTrace2, oIIntegerSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerAddTrace, oIIntegerAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerAddTrace2, oIIntegerAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerDeleteTrace, oIIntegerDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerDeleteTrace2, oIIntegerDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerDeleteAllTrace, oIIntegerDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIIntegerDeleteAllTrace2, oIIntegerDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetCountTrace, oIDatetimeGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetCountTrace2, oIDatetimeGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetIDsTrace, oIDatetimeGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetIDsTrace2, oIDatetimeGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetTrace, oIDatetimeGetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeGetTrace2, oIDatetimeGetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeSetTrace, oIDatetimeSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeSetTrace2, oIDatetimeSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeAddTrace, oIDatetimeAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeAddTrace2, oIDatetimeAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeDeleteTrace, oIDatetimeDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeDeleteTrace2, oIDatetimeDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeDeleteAllTrace, oIDatetimeDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIDatetimeDeleteAllTrace2, oIDatetimeDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetCountTrace, oIBlobGetCountTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetCountTrace2, oIBlobGetCountTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetIDsTrace, oIBlobGetIDsTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetIDsTrace2, oIBlobGetIDsTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetTypeTrace, oIBlobGetTypeTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetTypeTrace2, oIBlobGetTypeTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobSetTrace, oIBlobSetTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobSetTrace2, oIBlobSetTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobAddTrace, oIBlobAddTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobAddTrace2, oIBlobAddTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobAppendValueBlockTrace, oIBlobAppendValueBlockTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobAppendValueBlockTrace2, oIBlobAppendValueBlockTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetValueBlockTrace, oIBlobGetValueBlockTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobGetValueBlockTrace2, oIBlobGetValueBlockTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobDeleteTrace, oIBlobDeleteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobDeleteTrace2, oIBlobDeleteTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobDeleteAllTrace, oIBlobDeleteAllTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(oIBlobDeleteAllTrace2, oIBlobDeleteAllTrace2Name);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callSQLExecuteTrace, callSQLExecuteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespSQLExecuteTrace, handleRespSQLExecuteTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntObjectAccessReadyTrace, handleEvntObjectAccessReadyTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntObjectAccessReadyTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespSQLExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callSQLExecuteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetValueBlockTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetValueBlockTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobAppendValueBlockTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobAppendValueBlockTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetTypeTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetTypeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIBlobGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIDatetimeGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIIntegerGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oIStringGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetEqualFieldsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetEqualFieldsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetEqualTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetEqualTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteEqualTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteEqualTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxSetFieldTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxSetFieldTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(oICmplxGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetFieldsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetFieldsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(cmplxTypeGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectSectionCalcOfHashcodeTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectSectionCalcOfHashcodeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectCalculateHashcodeTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectCalculateHashcodeTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(objectTypeGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetValueByNameTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetValueByNameTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devPropGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(deviceGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupAddTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupAddTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupSetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupSetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupDeleteAllTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupDeleteAllTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupDeleteTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupDeleteTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetIDTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetIDTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetIDsTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetIDsTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetCountTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(devGroupGetCountTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespCompressTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callCompressTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetStatusTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetStatusTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetDBFilenameTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetDBFilenameTrace);
}

void initializeCallStatics2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callOpenCSDConnectionTrace, callOpenCSDConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespOpenCSDConnectionTrace, handleRespOpenCSDConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callOpenGPRSConnectionTrace, callOpenGPRSConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespOpenGPRSConnectionTrace, handleRespOpenGPRSConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callCloseConnectionTrace, callCloseConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespCloseConnectionTrace, handleRespCloseConnectionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetGPRSContextTrace, callGetGPRSContextTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetGPRSContextTrace, handleRespGetGPRSContextTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetGPRSContextTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetGPRSContextTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespCloseConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callCloseConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespOpenGPRSConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callOpenGPRSConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespOpenCSDConnectionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callOpenCSDConnectionTrace);
}

void initializeCallStatics3(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetHWVersionTrace, callGetHWVersionTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetHWVersionTrace, handleRespGetHWVersionTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetHWVersionTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetHWVersionTrace);
}

void initializeTelephonyStatics2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCSGTelDevPhoneTrace, telephonyCSGTelDevPhoneTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(telephonyCSGTelDevPhoneTrace2, telephonyCSGTelDevPhoneTrace2Name);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCSGTelDevPhoneTrace2);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(telephonyCSGTelDevPhoneTrace);
}

void initializeCallStatics4(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callTransferUpdateDataTrace, callTransferUpdateDataTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespTransferUpdateDataTrace, handleRespTransferUpdateDataTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callStartUpdateTrace, callStartUpdateTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespStartUpdateTrace, handleRespStartUpdateTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callFinishUpdateTrace, callFinishUpdateTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespFinishUpdateTrace, handleRespFinishUpdateTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespFinishUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callFinishUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespStartUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callStartUpdateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespTransferUpdateDataTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callTransferUpdateDataTrace);
}

void initializeCallStatics5(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callSetDevGroupTrace, callSetDevGroupTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespSetDevGroupTrace, handleRespSetDevGroupTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetAvailableStoragesTrace, callGetAvailableStoragesTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetAvailableStoragesTrace, handleRespGetAvailableStoragesTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callGetSupportedStoragesTrace, callGetSupportedStoragesTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespGetSupportedStoragesTrace, handleRespGetSupportedStoragesTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callDownloadTrace, callDownloadTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespDownloadTrace, handleRespDownloadTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callSwitchTrace, callSwitchTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespSwitchTrace, handleRespSwitchTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callDeleteEntryTrace, callDeleteEntryTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespDeleteEntryTrace, handleRespDeleteEntryTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callDeleteStorageTrace, callDeleteStorageTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespDeleteStorageTrace, handleRespDeleteStorageTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callWriteEntryTrace, callWriteEntryTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespWriteEntryTrace, handleRespWriteEntryTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(callAuthenticateTrace, callAuthenticateTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleRespAuthenticateTrace, handleRespAuthenticateTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntDdAvailabilityTrace, handleEvntDdAvailabilityTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntDdDownloadedEntriesTrace, handleEvntDdDownloadedEntriesTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntDdSimuCallstackChangedTrace, handleEvntDdSimuCallstackChangedTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(handleEvntDdAuthenticationRequiredTrace, handleEvntDdAuthenticationRequiredTraceName);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntDdAuthenticationRequiredTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntDdSimuCallstackChangedTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntDdDownloadedEntriesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleEvntDdAvailabilityTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespAuthenticateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callAuthenticateTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespWriteEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callWriteEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespDeleteStorageTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callDeleteStorageTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespDeleteEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callDeleteEntryTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespSwitchTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callSwitchTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callDownloadTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetSupportedStoragesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetSupportedStoragesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespGetAvailableStoragesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callGetAvailableStoragesTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(handleRespSetDevGroupTrace);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callSetDevGroupTrace);
}

void initializeCallbacksStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(callbacksCSGTelDevVersionInfoTrace, callbacksCSGTelDevVersionInfoTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(versioninfoINITPROXYCommand, onVersioninfoINITPROXYCommand, versioninfoINITPROXYCommandName, versioninfoINITPROXYCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(versioninfoINITPROXYRoleParameter, versioninfoINITPROXYCommand, versioninfoINITPROXYRoleParameterName, 2);
    if (int now = priority == 0xffff && initialize == 1)
        construct(versioninfoGetVersionListCommand, onVersioninfoGetVersionListCommand, versioninfoGetVersionListCommandName, versioninfoGetVersionListCommandDescription);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(versioninfoGetVersionListCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(versioninfoINITPROXYRoleParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(versioninfoINITPROXYCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(callbacksCSGTelDevVersionInfoTrace);
}
