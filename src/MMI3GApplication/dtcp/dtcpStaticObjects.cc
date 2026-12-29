/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBStaticObjects.h"

extern CHBTraceInfo dtcpCGDTCPDevCtrlTrace __asm__("d_09cdc23c");
extern const char dtcpCGDTCPDevCtrlTraceName[] __asm__("s_09519854");
extern CHBTraceCommand dtcpRequestContentKeyExchangeCommand __asm__("d_09cdc220");
CHBTraceCommandHandler onDtcpRequestContentKeyExchangeCommand __asm__("FUN_08437788");
extern const char dtcpRequestContentKeyExchangeCommandName[] __asm__("s_09519888");
extern const char dtcpRequestContentKeyExchangeCommandDescription[] __asm__("s_095198b8");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangeLogSourceIDParameter __asm__("d_09cdc210");
extern const char dtcpRequestContentKeyExchangeLogSourceIDParameterName[] __asm__("s_095198d8");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangeLogSinkIDParameter __asm__("d_09cdc200");
extern const char dtcpRequestContentKeyExchangeLogSinkIDParameterName[] __asm__("s_095198e4");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangePacketFormatParameter __asm__("d_09cdc1f0");
extern const char dtcpRequestContentKeyExchangePacketFormatParameterName[] __asm__("s_095198f0");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangeMediaTypeParameter __asm__("d_09cdc1e0");
extern const char dtcpRequestContentKeyExchangeMediaTypeParameterName[] __asm__("s_09519900");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangePacketLengthParameter __asm__("d_09cdc1d0");
extern const char dtcpRequestContentKeyExchangePacketLengthParameterName[] __asm__("s_0951990c");
extern CHBTraceCommandParameter dtcpRequestContentKeyExchangeEncryptionFrameSizeParameter __asm__("d_09cdc1c0");
extern const char dtcpRequestContentKeyExchangeEncryptionFrameSizeParameterName[] __asm__("s_0951991c");
extern CHBTraceCommand dtcpReleaseContentKeyExchangeCommand __asm__("d_09cdc1a4");
CHBTraceCommandHandler onDtcpReleaseContentKeyExchangeCommand __asm__("FUN_084378a0");
extern const char dtcpReleaseContentKeyExchangeCommandName[] __asm__("s_09519930");
extern const char dtcpReleaseContentKeyExchangeCommandDescription[] __asm__("s_09519960");
extern CHBTraceCommandParameter dtcpReleaseContentKeyExchangeHandleParameter __asm__("d_09cdc194");
extern const char dtcpReleaseContentKeyExchangeHandleParameterName[] __asm__("s_095199a4");
extern CHBTraceCommand debugDbgRequestCKEWithLogIDsCommand __asm__("d_09cdc178");
CHBTraceCommandHandler onDebugDbgRequestCKEWithLogIDsCommand __asm__("FUN_08437948");
extern const char debugDbgRequestCKEWithLogIDsCommandName[] __asm__("s_095199ac");
extern const char debugDbgRequestCKEWithLogIDsCommandDescription[] __asm__("s_095199e0");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsLogSourceIDParameter __asm__("d_09cdc168");
extern const char debugDbgRequestCKEWithLogIDsLogSourceIDParameterName[] __asm__("s_095198d8");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsLogSinkIDParameter __asm__("d_09cdc158");
extern const char debugDbgRequestCKEWithLogIDsLogSinkIDParameterName[] __asm__("s_095198e4");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsPacketFormatParameter __asm__("d_09cdc148");
extern const char debugDbgRequestCKEWithLogIDsPacketFormatParameterName[] __asm__("s_095198f0");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsMediaTypeParameter __asm__("d_09cdc138");
extern const char debugDbgRequestCKEWithLogIDsMediaTypeParameterName[] __asm__("s_09519900");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsPacketLengthParameter __asm__("d_09cdc128");
extern const char debugDbgRequestCKEWithLogIDsPacketLengthParameterName[] __asm__("s_0951990c");
extern CHBTraceCommandParameter debugDbgRequestCKEWithLogIDsEncryptionFrameSizeParameter __asm__("d_09cdc118");
extern const char debugDbgRequestCKEWithLogIDsEncryptionFrameSizeParameterName[] __asm__("s_0951991c");
extern CHBTraceCommand debugDbgRequestCKEWithKeysCommand __asm__("d_09cdc0fc");
CHBTraceCommandHandler onDebugDbgRequestCKEWithKeysCommand __asm__("FUN_08437a50");
extern const char debugDbgRequestCKEWithKeysCommandName[] __asm__("s_09519a00");
extern const char debugDbgRequestCKEWithKeysCommandDescription[] __asm__("s_095199e0");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysSrcFBlockKeyParameter __asm__("d_09cdc0ec");
extern const char debugDbgRequestCKEWithKeysSrcFBlockKeyParameterName[] __asm__("s_09519a34");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysSinkFBlockKeyParameter __asm__("d_09cdc0dc");
extern const char debugDbgRequestCKEWithKeysSinkFBlockKeyParameterName[] __asm__("s_09519a44");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysSrcNrParameter __asm__("d_09cdc0cc");
extern const char debugDbgRequestCKEWithKeysSrcNrParameterName[] __asm__("s_09519a54");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysSinkNrParameter __asm__("d_09cdc0bc");
extern const char debugDbgRequestCKEWithKeysSinkNrParameterName[] __asm__("s_09519a5c");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysPacketFormatParameter __asm__("d_09cdc0ac");
extern const char debugDbgRequestCKEWithKeysPacketFormatParameterName[] __asm__("s_095198f0");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysMediaTypeParameter __asm__("d_09cdc09c");
extern const char debugDbgRequestCKEWithKeysMediaTypeParameterName[] __asm__("s_09519900");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysPacketLengthParameter __asm__("d_09cdc08c");
extern const char debugDbgRequestCKEWithKeysPacketLengthParameterName[] __asm__("s_0951990c");
extern CHBTraceCommandParameter debugDbgRequestCKEWithKeysEncryptionFrameSizeParameter __asm__("d_09cdc07c");
extern const char debugDbgRequestCKEWithKeysEncryptionFrameSizeParameterName[] __asm__("s_0951991c");
extern CHBTraceCommand debugDbgReleaseContentKeyExchangeCommand __asm__("d_09cdc060");
CHBTraceCommandHandler onDebugDbgReleaseContentKeyExchangeCommand __asm__("FUN_08437b7c");
extern const char debugDbgReleaseContentKeyExchangeCommandName[] __asm__("s_09519a64");
extern const char debugDbgReleaseContentKeyExchangeCommandDescription[] __asm__("s_09519aa0");
extern CHBTraceCommandParameter debugDbgReleaseContentKeyExchangeHandleParameter __asm__("d_09cdc050");
extern const char debugDbgReleaseContentKeyExchangeHandleParameterName[] __asm__("s_095199a4");
extern CHBTraceCommand debugDbgAddFBlockKeyToAKEPrioListCommand __asm__("d_09cdc034");
CHBTraceCommandHandler onDebugDbgAddFBlockKeyToAKEPrioListCommand __asm__("FUN_08437c04");
extern const char debugDbgAddFBlockKeyToAKEPrioListCommandName[] __asm__("s_09519ad4");
extern const char debugDbgAddFBlockKeyToAKEPrioListCommandDescription[] __asm__("s_09519b10");
extern CHBTraceCommandParameter debugDbgAddFBlockKeyToAKEPrioListSourceFBlockKeyParameter __asm__("d_09cdc024");
extern const char debugDbgAddFBlockKeyToAKEPrioListSourceFBlockKeyParameterName[] __asm__("s_09519b38");
extern CHBTraceCommandParameter debugDbgAddFBlockKeyToAKEPrioListSinkFBlockKeyParameter __asm__("d_09cdc014");
extern const char debugDbgAddFBlockKeyToAKEPrioListSinkFBlockKeyParameterName[] __asm__("s_09519a44");
extern CHBTraceCommand debugDbgClearAKEPrioListCommand __asm__("d_09cdbff8");
CHBTraceCommandHandler onDebugDbgClearAKEPrioListCommand __asm__("FUN_08437cac");
extern const char debugDbgClearAKEPrioListCommandName[] __asm__("s_09519b48");
extern const char debugDbgClearAKEPrioListCommandDescription[] __asm__("s_09519b78");
extern CHBTraceCommand debugDbgDumpAKEInfoCommand __asm__("d_09cdbfdc");
CHBTraceCommandHandler onDebugDbgDumpAKEInfoCommand __asm__("FUN_08437d14");
extern const char debugDbgDumpAKEInfoCommandName[] __asm__("s_09519b94");
extern const char debugDbgDumpAKEInfoCommandDescription[] __asm__("s_09519bc0");
extern CHBTraceCommand debugDbgTriggerAKEQueueCommand __asm__("d_09cdbfc0");
CHBTraceCommandHandler onDebugDbgTriggerAKEQueueCommand __asm__("FUN_08437d7c");
extern const char debugDbgTriggerAKEQueueCommandName[] __asm__("s_09519bd4");
extern const char debugDbgTriggerAKEQueueCommandDescription[] __asm__("s_09519c04");
void initializeDtcpStatics(int initialize, int priority) __asm__("FUN_0843c878");

extern CHBTraceInfo dtcpCGDTCPDSPCommunicationTrace __asm__("d_09cdc2cc");
extern const char dtcpCGDTCPDSPCommunicationTraceName[] __asm__("s_0951aef4");
extern CHBTraceCommand dtcpparamloaderLoadParamsFromPersistencyCommand __asm__("d_09cdc2b0");
CHBTraceCommandHandler onDtcpparamloaderLoadParamsFromPersistencyCommand __asm__("FUN_08441848");
extern const char dtcpparamloaderLoadParamsFromPersistencyCommandName[] __asm__("s_0951af38");
extern const char dtcpparamloaderLoadParamsFromPersistencyCommandDescription[] __asm__("s_0951af74");
extern CHBTraceCommand dtcpparamloaderResetParamsInPersistencyCommand __asm__("d_09cdc294");
CHBTraceCommandHandler onDtcpparamloaderResetParamsInPersistencyCommand __asm__("FUN_084418b0");
extern const char dtcpparamloaderResetParamsInPersistencyCommandName[] __asm__("s_0951af94");
extern const char dtcpparamloaderResetParamsInPersistencyCommandDescription[] __asm__("s_0951afd0");
void initializeDtcpStatics2(int initialize, int priority) __asm__("FUN_08441918");

void initializeDtcpStatics(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpCGDTCPDevCtrlTrace, dtcpCGDTCPDevCtrlTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangeCommand, onDtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangeCommandName, dtcpRequestContentKeyExchangeCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangeLogSourceIDParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangeLogSourceIDParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangeLogSinkIDParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangeLogSinkIDParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangePacketFormatParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangePacketFormatParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangeMediaTypeParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangeMediaTypeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangePacketLengthParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangePacketLengthParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpRequestContentKeyExchangeEncryptionFrameSizeParameter, dtcpRequestContentKeyExchangeCommand, dtcpRequestContentKeyExchangeEncryptionFrameSizeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpReleaseContentKeyExchangeCommand, onDtcpReleaseContentKeyExchangeCommand, dtcpReleaseContentKeyExchangeCommandName, dtcpReleaseContentKeyExchangeCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpReleaseContentKeyExchangeHandleParameter, dtcpReleaseContentKeyExchangeCommand, dtcpReleaseContentKeyExchangeHandleParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsCommand, onDebugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsCommandName, debugDbgRequestCKEWithLogIDsCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsLogSourceIDParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsLogSourceIDParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsLogSinkIDParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsLogSinkIDParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsPacketFormatParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsPacketFormatParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsMediaTypeParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsMediaTypeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsPacketLengthParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsPacketLengthParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithLogIDsEncryptionFrameSizeParameter, debugDbgRequestCKEWithLogIDsCommand, debugDbgRequestCKEWithLogIDsEncryptionFrameSizeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysCommand, onDebugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysCommandName, debugDbgRequestCKEWithKeysCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysSrcFBlockKeyParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysSrcFBlockKeyParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysSinkFBlockKeyParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysSinkFBlockKeyParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysSrcNrParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysSrcNrParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysSinkNrParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysSinkNrParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysPacketFormatParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysPacketFormatParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysMediaTypeParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysMediaTypeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysPacketLengthParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysPacketLengthParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgRequestCKEWithKeysEncryptionFrameSizeParameter, debugDbgRequestCKEWithKeysCommand, debugDbgRequestCKEWithKeysEncryptionFrameSizeParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgReleaseContentKeyExchangeCommand, onDebugDbgReleaseContentKeyExchangeCommand, debugDbgReleaseContentKeyExchangeCommandName, debugDbgReleaseContentKeyExchangeCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgReleaseContentKeyExchangeHandleParameter, debugDbgReleaseContentKeyExchangeCommand, debugDbgReleaseContentKeyExchangeHandleParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgAddFBlockKeyToAKEPrioListCommand, onDebugDbgAddFBlockKeyToAKEPrioListCommand, debugDbgAddFBlockKeyToAKEPrioListCommandName, debugDbgAddFBlockKeyToAKEPrioListCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgAddFBlockKeyToAKEPrioListSourceFBlockKeyParameter, debugDbgAddFBlockKeyToAKEPrioListCommand, debugDbgAddFBlockKeyToAKEPrioListSourceFBlockKeyParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgAddFBlockKeyToAKEPrioListSinkFBlockKeyParameter, debugDbgAddFBlockKeyToAKEPrioListCommand, debugDbgAddFBlockKeyToAKEPrioListSinkFBlockKeyParameterName, 1);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgClearAKEPrioListCommand, onDebugDbgClearAKEPrioListCommand, debugDbgClearAKEPrioListCommandName, debugDbgClearAKEPrioListCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgDumpAKEInfoCommand, onDebugDbgDumpAKEInfoCommand, debugDbgDumpAKEInfoCommandName, debugDbgDumpAKEInfoCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(debugDbgTriggerAKEQueueCommand, onDebugDbgTriggerAKEQueueCommand, debugDbgTriggerAKEQueueCommandName, debugDbgTriggerAKEQueueCommandDescription);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgTriggerAKEQueueCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgDumpAKEInfoCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgClearAKEPrioListCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgAddFBlockKeyToAKEPrioListSinkFBlockKeyParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgAddFBlockKeyToAKEPrioListSourceFBlockKeyParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgAddFBlockKeyToAKEPrioListCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgReleaseContentKeyExchangeHandleParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgReleaseContentKeyExchangeCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysEncryptionFrameSizeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysPacketLengthParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysMediaTypeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysPacketFormatParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysSinkNrParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysSrcNrParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysSinkFBlockKeyParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysSrcFBlockKeyParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithKeysCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsEncryptionFrameSizeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsPacketLengthParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsMediaTypeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsPacketFormatParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsLogSinkIDParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsLogSourceIDParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(debugDbgRequestCKEWithLogIDsCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpReleaseContentKeyExchangeHandleParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpReleaseContentKeyExchangeCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangeEncryptionFrameSizeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangePacketLengthParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangeMediaTypeParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangePacketFormatParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangeLogSinkIDParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangeLogSourceIDParameter);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpRequestContentKeyExchangeCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpCGDTCPDevCtrlTrace);
}

void initializeDtcpStatics2(int initialize, int priority)
{
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpCGDTCPDSPCommunicationTrace, dtcpCGDTCPDSPCommunicationTraceName);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpparamloaderLoadParamsFromPersistencyCommand, onDtcpparamloaderLoadParamsFromPersistencyCommand, dtcpparamloaderLoadParamsFromPersistencyCommandName, dtcpparamloaderLoadParamsFromPersistencyCommandDescription);
    if (int now = priority == 0xffff && initialize == 1)
        construct(dtcpparamloaderResetParamsInPersistencyCommand, onDtcpparamloaderResetParamsInPersistencyCommand, dtcpparamloaderResetParamsInPersistencyCommandName, dtcpparamloaderResetParamsInPersistencyCommandDescription);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpparamloaderResetParamsInPersistencyCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpparamloaderLoadParamsFromPersistencyCommand);
    if (int now = priority == 0xffff && initialize == 0)
        destroy(dtcpCGDTCPDSPCommunicationTrace);
}
