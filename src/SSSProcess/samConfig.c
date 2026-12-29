/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "sam.h"

void Main_SamStopCB() __asm__("FUN_0804b6dc");
int ISCore_Init();
int ISCore_DeInit();
int ISCommon_Init();
int ISCommon_DeInit();
int ISGcfGdm_Init();
int ISGcfGdm_DeInit();
int ISSpm_Init();
int ISSpm_DeInit();
int ISPrompter_Init();
int ISPrompter_DeInit();
int ISRecognizer_Init();
int ISRecognizer_DeInit();
int Alive_Init();
int Alive_DeInit();
int TcpCom_InitServer();
int TcpCom_DeInit();
int monitorSvcInit();
int monitorSvcDeInit();
int SSSMonitor_Write();
int EncoderAns_Create() __asm__("FUN_080a26f8");
int EncoderAns_Start() __asm__("FUN_080a28a8");
int EncoderAns_Encode() __asm__("FUN_080a2934");
int EncoderAns_WriteHeader() __asm__("FUN_080a29f8");
int EncoderAns_SetOutput() __asm__("FUN_080a2ad4");
int EncoderAns_Abort() __asm__("FUN_080a2b74");
int EncoderAns_Finish() __asm__("FUN_080a2c00");
int EncoderAns_SetParam() __asm__("FUN_080a2c78");
int EncoderAns_GetParam() __asm__("FUN_080a2dd8");
int EncoderAns_Destroy() __asm__("FUN_080a2de8");
int EncoderWbe11_Create() __asm__("FUN_080a4244");
int EncoderWbe11_Start() __asm__("FUN_080a4418");
int EncoderWbe11_Encode() __asm__("FUN_080a44ac");
int EncoderWbe11_WriteHeader() __asm__("FUN_080a4558");
int EncoderWbe11_SetOutput() __asm__("FUN_080a4568");
int EncoderWbe11_Abort() __asm__("FUN_080a4600");
int EncoderWbe11_Finish() __asm__("FUN_080a4688");
int EncoderWbe11_SetParam() __asm__("FUN_080a46fc");
int EncoderWbe11_GetParam() __asm__("FUN_080a4868");
int EncoderWbe11_Destroy() __asm__("FUN_080a4878");
int EncoderWav_Create() __asm__("FUN_080a0870");
int EncoderWav_Start() __asm__("FUN_080a0a68");
int EncoderWav_Encode() __asm__("FUN_080a0afc");
int EncoderWav_WriteHeader() __asm__("FUN_080a0ba8");
int EncoderWav_SetOutput() __asm__("FUN_080a0c38");
int EncoderWav_Abort() __asm__("FUN_080a0cd8");
int EncoderWav_Finish() __asm__("FUN_080a0d60");
int EncoderWav_SetParam() __asm__("FUN_080a0ddc");
int EncoderWav_GetParam() __asm__("FUN_080a0f50");
int EncoderWav_Destroy() __asm__("FUN_080a0f60");
int DecoderAns_Create() __asm__("FUN_080a1704");
int DecoderAns_Start() __asm__("FUN_080a18c8");
int DecoderAns_Decode() __asm__("FUN_080a1954");
int DecoderAns_ReadHeader() __asm__("FUN_080a1b30");
int DecoderAns_SetOutput() __asm__("FUN_080a1b8c");
int DecoderAns_Abort() __asm__("FUN_080a1c34");
int DecoderAns_Finish() __asm__("FUN_080a1ccc");
int DecoderAns_SetParam() __asm__("FUN_080a1d44");
int DecoderAns_GetParam() __asm__("FUN_080a1e48");
int DecoderAns_F36() __asm__("FUN_080a1e58");
int DecoderAns_Destroy() __asm__("FUN_080a1e68");
int DecoderTts_Create() __asm__("FUN_080dbc5c");
int SttsJob_Start() __asm__("FUN_080dc018");
int SttsJob_Send() __asm__("FUN_080dc0ac");
int DecoderTts_ReadHeader() __asm__("FUN_080dc170");
int SttsJob_SetOutput() __asm__("FUN_080dc180");
int SttsJob_Abort() __asm__("FUN_080dc240");
int SttsJob_Stop() __asm__("FUN_080dc30c");
int DecoderTts_SetOption() __asm__("FUN_080dc37c");
int STTS_GetOption() __asm__("FUN_080dc898");
int DecoderTts_F36() __asm__("FUN_080dcab8");
int SttsJob_Free() __asm__("FUN_080dcac8");
int DecoderWbd11_Create() __asm__("FUN_080a356c");
int DecoderWbd11_Start() __asm__("FUN_080a3708");
int DecoderWbd11_Decode() __asm__("FUN_080a379c");
int DecoderWbd11_ReadHeader() __asm__("FUN_080a3848");
int DecoderWbd11_SetOutput() __asm__("FUN_080a3858");
int DecoderWbd11_Abort() __asm__("FUN_080a3900");
int DecoderWbd11_Finish() __asm__("FUN_080a3990");
int DecoderWbd11_SetParam() __asm__("FUN_080a3a04");
int DecoderWbd11_GetParam() __asm__("FUN_080a3b08");
int DecoderWbd11_F36() __asm__("FUN_080a3b18");
int DecoderWbd11_Destroy() __asm__("FUN_080a3b28");
int DecoderWav_Create() __asm__("FUN_0809f8ac");
int DecoderWav_Start() __asm__("FUN_0809fa7c");
int DecoderWav_Decode() __asm__("FUN_0809fb10");
int DecoderWav_ReadHeader() __asm__("FUN_0809fbc8");
int DecoderWav_SetOutput() __asm__("FUN_0809fc2c");
int DecoderWav_Abort() __asm__("FUN_0809fce0");
int DecoderWav_Finish() __asm__("FUN_0809fd70");
int DecoderWav_SetParam() __asm__("FUN_0809fde4");
int DecoderWav_GetParam() __asm__("FUN_0809fefc");
int DecoderWav_F36() __asm__("FUN_0809ff0c");
int DecoderWav_Destroy() __asm__("FUN_0809ff1c");
void *StarRec_SRC_AddrOfMedFilterParamSet();
void *StarRec_SRC_AddrOfLowFilterParamSet();
void *StarRec_SRC_AddrOfFIR1144FilterParamSet();
void *StarRec_SRC_AddrOfMedFilterIIR1ParamSet();
void *StarRec_SRC_AddrOfMedFilterIIR2ParamSet();
void *StarRec_SRC_AddrOfMedFilterIIR3ParamSet();
void *StarRec_SRC_AddrOfLowFilterIIR1ParamSet();
void *StarRec_SRC_AddrOfLowFilterIIR2ParamSet();
void *StarRec_SRC_AddrOfLowFilterIIR3ParamSet();
void *StarRec_SRC_AddrOfHandsfreeFIR1144FilterParamSet();
void *StarRec_SRC_AddrOfTrivialFIR1144FilterParamSet();
int AmxSvcComp_Init() __asm__("FUN_0806e908");
int AmxSvcComp_DeInit() __asm__("FUN_0806fc34");
int Recorder_Init() __asm__("FUN_0808cdb0");
int Recorder_DeInit() __asm__("FUN_0808c988");
int SSVERulePatternList_Init() __asm__("FUN_0806fd08");
int SSVERulePatternList_DeInit() __asm__("FUN_08070b3c");
int SSDsrEnroll_Init() __asm__("FUN_0806b838");
int SSDsrEnroll_Destroy() __asm__("FUN_0806582c");
int prompterInit() __asm__("FUN_0805963c");
int prompterDeInit() __asm__("FUN_08056c64");
int uniAudioReaderInit() __asm__("FUN_0809c4bc");
int uniAudioReaderDeInit() __asm__("FUN_0809be3c");
int SAIP_Init() __asm__("FUN_08093eec");
int SAIP_DeInit() __asm__("FUN_08093e28");
int Saop_SvcComp_Init() __asm__("FUN_0808e6a8");
int SaopSvcComp_Destroy() __asm__("FUN_0808e5ac");
int SPM_Init() __asm__("FUN_08074c68");
int SPM_DeInit() __asm__("FUN_08074b6c");
int SCFService_Init();
int SCFService_DeInit();
int ConfigSvc_Init();
int ConfigSvc_DeInit();
int IPC_Com_Init_MQUEUE_QNX();
int IPC_Com_DeInit_MQUEUE_QNX();
int HostAgent_Init();
int HostAgent_DeInit();
int CDChannel_Init();
int CDChannel_DeInit();
int SpeechApiServer_Init();
int SpeechApiServer_DeInit();
int ExportChannel_Create() __asm__("FUN_080e4714");
int ExportChannel_DeInit() __asm__("FUN_080e482c");
int GcfGdm_ChanCreate() __asm__("FUN_0804c0f4");
int GcfGdm_RunInit() __asm__("FUN_0804c24c");
int StarRec_Rmss_Init();
int StarRec_Rmss_DeInit();
int SSSMonitor_Init();
int SSSMonitor_DeInit();
int StarRec_PAL_Audio_InitImplementation();
int StarRec_PAL_Audio_DeInitImplementation();
int HostAgent_SetSamHandle();
int TcpCom_Init();

char config_file[104] = "/HBdata/sss/current/config/default.cfg";

struct SamRouter sam_router = { "SSS_GCFRouter", 100, 1024, 1024 };

struct DdsTransport nodds_transport = { "HostAgent", 0, config_file, Main_SamStopCB };

const char *integrity_ids[2] = { "ID_GRD", 0 };

struct IntegrityCfg sam_ISCore = {
    "IntegrityService", 0, integrity_ids, "CTRL INFO IntegrityService MSG='IntegrityService: check ok';",
    "CTRL INFO IntegrityService MSG='IntegrityService: check warning';",
    "CTRL INFO IntegrityService MSG='IntegrityService: check error';"
};

const char *integrity_versionCalls[10] = {
    "SPM_GetVersion", "AudioMatrix_GetVersion", "Recorder_GetVersion", "DSR_GetVersion",
    "prompt_GetVersion", "GDM_GetVersion", "SAIP_GetVersion", "SAOP_GetVersion",
    "Alive_GetVersion", 0
};

struct SamNameCfg sam_ISCommon = { "IntegrityService", "ISCore", integrity_versionCalls };

struct SamName sam_ISGcfGdm = { "IntegrityService", "ISCore" };

struct SamName sam_ISSpm = { "IntegrityService", "ISCore" };

struct SamName sam_ISPrompter = { "IntegrityService", "ISCore" };

struct SamName sam_ISRecognizer = { "IntegrityService", "ISCore" };

struct SamComponent integrityService_components[7] = {
    { "ISCore", ISCore_Init, ISCore_DeInit, &sam_ISCore },
    { "ISCommon", ISCommon_Init, ISCommon_DeInit, &sam_ISCommon },
    { "ISGcfGdm", ISGcfGdm_Init, ISGcfGdm_DeInit, &sam_ISGcfGdm },
    { "ISSpm", ISSpm_Init, ISSpm_DeInit, &sam_ISSpm },
    { "ISPrompter", ISPrompter_Init, ISPrompter_DeInit, &sam_ISPrompter },
    { "ISRecognizer", ISRecognizer_Init, ISRecognizer_DeInit, &sam_ISRecognizer },
    { 0 },
};

struct SamGcfService integrityService_gcf[2] = {
    { "IntegrityService",
        "CTRL REGS IntegrityService GCF_Version='1.0' INFO='IntegrityService : Harman/Becker Automotive Systems GmbH "
        "ID_IS=1.0.3' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        integrityService_components },
    { 0 },
};

struct SamChannel integrityServiceChannel_cfg = { config_file, "IntegrityService", integrityService_gcf };

const char *sam_Alive = "AliveService";

struct SamComponent aliveService_components[2] = {
    { "Alive", Alive_Init, Alive_DeInit, &sam_Alive },
    { 0 },
};

struct SamGcfService aliveService_gcf[2] = {
    { "AliveService",
        "CTRL REGS AliveService GCF_Version='1.0' INFO='AliveService : Harman/Becker Automotive Systems GmbH "
        "ID_AS=1.1.0' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        aliveService_components },
    { 0 },
};

struct SamChannel aliveServiceChannel_cfg = { config_file, "AliveService", aliveService_gcf };

struct ExportCfg export_config = {
    config_file, "1.0", "SCP__Rel_P001_Trunk__08451A",
    "ExportService: Harman/Becker Automotive Systems GmbH ID_EXPORT=1.1.0", "ExportService"
};

struct DdsPort monitor_port = { "", 2011 };

struct DdsCfg monitor_dds = { TcpCom_InitServer, TcpCom_DeInit, -1, &monitor_port };

struct SamNameCfg sam_MonitorService = { "MonitorService", "monitor.cfg", &monitor_dds };

struct SamComponent monitorService_components[2] = {
    { "MonitorService", monitorSvcInit, monitorSvcDeInit, &sam_MonitorService },
    { 0 },
};

struct SamGcfService monitorService_gcf[2] = {
    { "MonitorService",
        "CTRL REGS MonitorService GCF_Version='1.0' INFO='MonitorService : Harman/Becker Automotive Systems GmbH "
        "ID_MS=1.3.3' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        monitorService_components },
    { 0 },
};

struct SamChannel monitorServiceChannel_cfg = { config_file, "MonitorService", monitorService_gcf };

const char *amx_idleModes[2] = { 0 };

struct AmxIdleCfg amx_idle = { "AmxIdle", amx_idleModes };

struct SpeechCompCfg sam_SSAMX = { "SpeechService", "SSAMX", &amx_idle, SSSMonitor_Write };

struct CodecConfig recorder_wbdConfig = { 100 };

struct EncoderWavConfig recorder_wavConfig = { 11025, 100, 128 };

struct CodecConfig recorder_ansConfig = { 100 };

struct EncoderOps encoderAns_ops = {
    EncoderAns_Create, EncoderAns_Start, EncoderAns_Encode, EncoderAns_WriteHeader, EncoderAns_SetOutput,
    EncoderAns_Abort, EncoderAns_Finish, EncoderAns_SetParam, EncoderAns_GetParam, EncoderAns_Destroy
};

struct EncoderOps encoderWbd_ops = {
    EncoderWbe11_Create, EncoderWbe11_Start, EncoderWbe11_Encode, EncoderWbe11_WriteHeader, EncoderWbe11_SetOutput,
    EncoderWbe11_Abort, EncoderWbe11_Finish, EncoderWbe11_SetParam, EncoderWbe11_GetParam, EncoderWbe11_Destroy
};

struct EncoderOps encoderWav_ops = {
    EncoderWav_Create, EncoderWav_Start, EncoderWav_Encode, EncoderWav_WriteHeader, EncoderWav_SetOutput,
    EncoderWav_Abort, EncoderWav_Finish, EncoderWav_SetParam, EncoderWav_GetParam, EncoderWav_Destroy
};

struct EncoderDef recorder_encoders[4] = {
    { "wbd", &encoderWbd_ops, &recorder_wbdConfig },
    { "wav", &encoderWav_ops, &recorder_wavConfig },
    { "ans", &encoderAns_ops, &recorder_ansConfig },
    { 0 },
};

struct SamNameCfg sam_Recorder = { "SpeechService", "SSAMX", recorder_encoders };

struct SamName sam_VERulePatternList = { "SpeechService", "VERulePatternList_SetVERulePatternInList" };

const char *recognizer_amxOutputs[2] = { "Recognizer_AmxOutput", 0 };

struct CodecConfig recognizer_ansConfig = { 100 };

struct CodecConfig recognizer_wbdConfig = { 100 };

struct EncoderWavConfig recognizer_wavConfig = { 11025, 100, 128 };

struct EncoderDef recognizer_encoders[4] = {
    { "ans", &encoderAns_ops, &recognizer_ansConfig },
    { "wbd", &encoderWbd_ops, &recognizer_wbdConfig },
    { "wav", &encoderWav_ops, &recognizer_wavConfig },
    { 0 },
};

struct RecognizerCompCfg sam_Recognizer = {
    "SpeechService", "SSAMX", "SSVE_RULE_PATTERN_LIST", 0, recognizer_amxOutputs,
    "VERulePatternList_SetVERulePatternInList", recognizer_encoders, SSSMonitor_Write
};

const char *prompter_amxInputs[2] = { "Prompter_AmxInput_1", 0 };

struct CodecConfig prompter_wbdConfig = { 100 };

struct WavCodecConfig prompter_wavConfig = { 11025, 2, 100, 128 };

struct DecoderOps decoderAns_ops = {
    DecoderAns_Create, DecoderAns_Start, DecoderAns_Decode, DecoderAns_ReadHeader, DecoderAns_SetOutput,
    DecoderAns_Abort, DecoderAns_Finish, DecoderAns_SetParam, DecoderAns_GetParam, DecoderAns_F36,
    DecoderAns_Destroy
};

struct CodecConfig prompter_ansConfig = { 100 };

struct DecoderOps decoderTts_ops = {
    DecoderTts_Create, SttsJob_Start, SttsJob_Send, DecoderTts_ReadHeader, SttsJob_SetOutput, SttsJob_Abort, SttsJob_Stop,
    DecoderTts_SetOption, STTS_GetOption, DecoderTts_F36, SttsJob_Free
};

struct DecoderOps decoderWbd_ops = {
    DecoderWbd11_Create, DecoderWbd11_Start, DecoderWbd11_Decode, DecoderWbd11_ReadHeader, DecoderWbd11_SetOutput,
    DecoderWbd11_Abort, DecoderWbd11_Finish, DecoderWbd11_SetParam, DecoderWbd11_GetParam, DecoderWbd11_F36,
    DecoderWbd11_Destroy
};

struct DecoderOps decoderWav_ops = {
    DecoderWav_Create, DecoderWav_Start, DecoderWav_Decode, DecoderWav_ReadHeader, DecoderWav_SetOutput,
    DecoderWav_Abort, DecoderWav_Finish, DecoderWav_SetParam, DecoderWav_GetParam, DecoderWav_F36,
    DecoderWav_Destroy
};

struct DecoderDef tts_decoders[4] = {
    { "wbd", &decoderWbd_ops, &prompter_wbdConfig },
    { "wav", &decoderWav_ops, &prompter_wavConfig },
    { "ans", &decoderAns_ops, &prompter_ansConfig },
    { 0 },
};

struct TtsCodecConfig prompter_ttsConfig = { config_file, 0, 100, tts_decoders };

struct DecoderDef prompter_decoders[5] = {
    { "wbd", &decoderWbd_ops, &prompter_wbdConfig },
    { "wav", &decoderWav_ops, &prompter_wavConfig },
    { "ans", &decoderAns_ops, &prompter_ansConfig },
    { "tts", &decoderTts_ops, &prompter_ttsConfig },
    { 0 },
};

struct PrompterCompCfg sam_Prompter = {
    "SpeechService", "SSAMX", "SSVE_RULE_PATTERN_LIST", "Recorder", prompter_amxInputs, prompter_decoders
};

const char *uar_amxInputs[2] = { "UniAudioReader_AmxInput", 0 };

struct CodecConfig uar_wbdConfig = { 100 };

struct WavCodecConfig uar_wavConfig = { 11025, 2, 100, 128 };

struct DecoderDef uar_decoders[6] = {
    { "wbd", &decoderWbd_ops, &uar_wbdConfig },
    { "wav", &decoderWav_ops, &uar_wavConfig },
    { "pcm", &decoderWav_ops, &uar_wavConfig },
    { "raw", &decoderWav_ops, &uar_wavConfig },
    { "ils", &decoderWav_ops, &uar_wavConfig },
    { 0 },
};

struct UarCompCfg sam_UniAudioReader = { "UAR", "SpeechService", "SSAMX", uar_amxInputs, uar_decoders };

FilterParamSet src_filterParamSets[12] = {
    StarRec_SRC_AddrOfMedFilterParamSet,
    StarRec_SRC_AddrOfLowFilterParamSet,
    StarRec_SRC_AddrOfFIR1144FilterParamSet,
    StarRec_SRC_AddrOfMedFilterIIR1ParamSet,
    StarRec_SRC_AddrOfMedFilterIIR2ParamSet,
    StarRec_SRC_AddrOfMedFilterIIR3ParamSet,
    StarRec_SRC_AddrOfLowFilterIIR1ParamSet,
    StarRec_SRC_AddrOfLowFilterIIR2ParamSet,
    StarRec_SRC_AddrOfLowFilterIIR3ParamSet,
    StarRec_SRC_AddrOfHandsfreeFIR1144FilterParamSet,
    StarRec_SRC_AddrOfTrivialFIR1144FilterParamSet, 0
};

struct SpeechCompCfg sam_SAIP = { "SpeechService", "SSAMX", src_filterParamSets, SSSMonitor_Write };

struct SpeechCompCfg sam_SAOP = { "SpeechService", "SSAMX", src_filterParamSets, SSSMonitor_Write };

struct SamComponent speechService_components[9] = {
    { "SSAMX", AmxSvcComp_Init, AmxSvcComp_DeInit, &sam_SSAMX },
    { "Recorder", Recorder_Init, Recorder_DeInit, &sam_Recorder },
    { "SSVE_RULE_PATTERN_LIST", SSVERulePatternList_Init, SSVERulePatternList_DeInit, &sam_VERulePatternList },
    { "RECOGNIZER", SSDsrEnroll_Init, SSDsrEnroll_Destroy, &sam_Recognizer },
    { "PROMPTER", prompterInit, prompterDeInit, &sam_Prompter },
    { "UNI_AUDIO_READER", uniAudioReaderInit, uniAudioReaderDeInit, &sam_UniAudioReader },
    { "SAIP", SAIP_Init, SAIP_DeInit, &sam_SAIP },
    { "SAOP", Saop_SvcComp_Init, SaopSvcComp_Destroy, &sam_SAOP },
    { 0 },
};

struct SamGcfService speechService_gcf[2] = {
    { "SpeechService",
        "CTRL REGS SpeechService GCF_Version='1.0'INFO='SpeechService:Harman/Becker Automotive Systems GmbH "
        "ID_DSR=1.5.6, ID_PROMPT=1.7.2, ID_SAIP=2.3.1, ID_AMX=2.1.4, ID_SAOP=3.0.0, ID_REC=3.0.6 "
        "'VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={brd_dirname:STRING='/HBdata/sss/current/grammar',"
        "grammar_dirname:STRING='/HBdata/sss/current/grammar',speakerparams_dirname:STRING='/HBpersistence/sss',"
        "trainingparams_dirname:STRING='/HBpersistence/sss',recogfile_dirname:STRING='/dev/shmem/sss',"
        "prompt_dirname:STRING='/HBdata/sss/current/prompt',veprompt_dirname:STRING='/HBpersistence/sss',"
        "ve_dirname:STRING='/HBpersistence/sss',ve_cat_dirnames:LIST OF {cat:STRING,dirname:STRING}={},"
        "te_dirname:STRING='/dev/shmem/sss',te_cat_dirnames:LIST OF {cat:STRING,dirname:STRING}={},"
        "udp_dirname:STRING='/HBdata/sss/current/grammar/udp',otdfile:STRING='/HBdata/sss/current/prompt/w204.otd',"
        "memo_dirname:STRING='.'} ;",
        speechService_components },
    { 0 },
};

struct SamChannel speechServiceChannel_cfg = { config_file, "SpeechService", speechService_gcf };

int spm_options[5] = { 0 };

struct SpmCompCfg sam_Spellmatcher = { "SpellmatcherService", spm_options };

struct SamComponent spellmatcherService_components[2] = {
    { "SpellmatcherService", SPM_Init, SPM_DeInit, &sam_Spellmatcher },
    { 0 },
};

struct SamGcfService spellmatcherService_gcf[2] = {
    { "SpellmatcherService",
        "CTRL REGS SpellmatcherService GCF_Version='1.0'INFO='SpellmatcherService:Harman/Becker Automotive Systems "
        "GmbH ID_SPM=1.3.0, 'VERSION='SCP__Rel_P001_Trunk__08451A' "
        "CONFIG={confusionmatrix_dirname:STRING='/HBdata/sss/current/grammar',matchlist_dirname:STRING='',"
        "convertlist_dirname:STRING='/dev/shmem/sss',resultlist_dirname:LIST OF {result_type:[SPM_RES_TEF, "
        "SPM_RES_TXT,SPM_RES_SML],result_dir:STRING}={{result_type='SPM_RES_TEF',result_dir='/dev/shmem/sss'},"
        "{result_type='SPM_RES_SML',result_dir='/dev/shmem/sss'},{result_type='SPM_RES_TXT',"
        "result_dir='/dev/shmem/sss'}}};",
        spellmatcherService_components },
    { 0 },
};

struct SamChannel spellmatcherServiceChannel_cfg = { config_file, "SpellmatcherService", spellmatcherService_gcf };

const char *sam_SCF = "SCFService";

struct SamComponent scfService_components[2] = {
    { "SCF_SERVICE_ALLOC_MODNAME", SCFService_Init, SCFService_DeInit, &sam_SCF },
    { 0 },
};

struct SamGcfService scfService_gcf[2] = {
    { "SCFService",
        "CTRL REGS SCFService GCF_Version='1.0' INFO='SCFService : Harman/Becker Automotive Systems GmbH "
        "ID_FS=1.3.3' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={scf_dirname:STRING='/dev/shmem/sss',"
        "tef_dirname:STRING='/dev/shmem/sss'}; ",
        scfService_components },
    { 0 },
};

struct SamChannel scfServiceChannel_cfg = { config_file, "SCFService", scfService_gcf };

const char *sam_Config = "ConfigService";

struct SamComponent configService_components[2] = {
    { "ConfigService", ConfigSvc_Init, ConfigSvc_DeInit, &sam_Config },
    { 0 },
};

struct SamGcfService configService_gcf[2] = {
    { "ConfigService",
        "CTRL REGS ConfigService GCF_Version='1.0' INFO='ConfigService : Harman/Becker Automotive Systems GmbH "
        "ID_CS=1.0.2' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
        configService_components },
    { 0 },
};

struct SamChannel configServiceChannel_cfg = { config_file, "ConfigService", configService_gcf };

const char *sas_registration[4] = {
    "CTRL REGS SASService GCF_Version='1.0' INFO='SASService : Harman/Becker Automotive Systems GmbH ID_API=1.0.2' "
    "VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
    "CTRL REGC SASService CALL=SASService PARAMS={  } RESULTS={  };", "CTRL REGF SASService;", 0
};

const char *const sas_channelPath = "/speechApiServer|100|300";

const struct SasChannel sas_channel = { IPC_Com_Init_MQUEUE_QNX, IPC_Com_DeInit_MQUEUE_QNX, 1000, &sas_channelPath };

struct SasConfig sas_config = { "SASService", sas_registration, &sas_channel };

struct GdmCfg gdm_config = { "GDM", config_file };

struct SamChannel rmss_config = {
    config_file,
    "CTRL REGS RmssService GCF_Version='1.0' INFO='RmssService : Harman/Becker Automotive Systems GmbH ID_RMSS=1.0.3 "
    "Beta' VERSION='SCP__Rel_P001_Trunk__08451A' CONFIG={}; ",
    "RmssService"
};

struct SamService sam_services[13] = {
    { "HostAgent", 0, HostAgent_Init, HostAgent_DeInit, &nodds_transport },
    { "IntegrityService", 0, CDChannel_Init, CDChannel_DeInit, &integrityServiceChannel_cfg },
    { "AliveService", 0, CDChannel_Init, CDChannel_DeInit, &aliveServiceChannel_cfg },
    { "MonitorService", 0, CDChannel_Init, CDChannel_DeInit, &monitorServiceChannel_cfg },
    { "ConfigService", 0, CDChannel_Init, CDChannel_DeInit, &configServiceChannel_cfg },
    { "SpellmatcherService", 0, CDChannel_Init, CDChannel_DeInit, &spellmatcherServiceChannel_cfg },
    { "SCFService", 0, CDChannel_Init, CDChannel_DeInit, &scfServiceChannel_cfg },
    { "SpeechService", 0, CDChannel_Init, CDChannel_DeInit, &speechServiceChannel_cfg },
    { "SASService", 0, SpeechApiServer_Init, SpeechApiServer_DeInit, &sas_config },
    { "ExportService", 0, ExportChannel_Create, ExportChannel_DeInit, &export_config },
    { "GDM", 0, GcfGdm_ChanCreate, GcfGdm_RunInit, &gdm_config },
    { "RmssService", 0, StarRec_Rmss_Init, StarRec_Rmss_DeInit, &rmss_config },
    { 0 },
};

struct SamComponent sam_monitor[3] = {
    { "SSSMonitor", SSSMonitor_Init, SSSMonitor_DeInit, config_file },
    { "SSS_AudioImplementation", StarRec_PAL_Audio_InitImplementation, StarRec_PAL_Audio_DeInitImplementation },
    { 0 },
};

const char *sam_defaults[113] = {
    "#-- HOSTAGENT ------------------------------------------------------------------ ",
    "HostAgent.MsgQueueDepth = 100                                                    ",
    "HostAgent.MsgListDepth  = 100                                                    ",
    "HostAgent.DDSBufferSize = 1024                                                   ",
    "HostAgent.RunMsgList_1  = CTRL CNFG GCFROUTER MODE=STANDARD;                     ",
    "HostAgent.RegMsgList_1  = CTRL CNFG GDM "
    "gddname='./dialog.gdd'                                                          gdbname='' "
    "timeout=-1;                                 ",
    "#BLOCK_BEGIN                                                                     ",
    "HostAgent.RegfSvcList_1 = "
    "AliveService,                                                                                 "
    "IntegrityService,                                                                             "
    "MonitorService,                                                                               "
    "GDM,                                                                                          "
    "SpeechService,                                                                                "
    "SpellmatcherService,                                                                          "
    "ConfigService,                                                                                "
    "SASService,                                                                                   "
    "SCFService,                                                                                   "
    "RmssService                                            ",
    "HostAgent.RegfCall_1_1  = CALL HostAgent:1 GDM_RUN;                              ",
    "#BLOCK_END                                                                       ",
    "#-- AUDIOMATRIX ---------------------------------------------------------------- ",
    "SpeechService_AmxMultiMode.AmxRecog  = AmxRecognition, AmxPrompting_1            ",
    "SpeechService_AmxMultiMode.AmxRecord = AmxRecording, AmxPrompting_1              ",
    "SpeechService_AmxMode.AmxHandsfree   = SAIP_1_AmxDataInput, SAOP_1_AmxOutput     ",
    "SpeechService_AmxMode.AmxRecognition = SAIP_1_AmxDataInput, Recognizer_AmxOutput ",
    "SpeechService_AmxMode.AmxRecording   = SAIP_1_AmxDataInput, Recorder             ",
    "SpeechService_AmxMode.AmxPrompting_1 = Prompter_AmxInput_1, SAOP_1_AmxOutput     ",
    "SpeechService_AmxMode.AmxPrompting_2 = Prompter_AmxInput_2, SAOP_1_AmxOutput     ",
    "#-- SAIP ----------------------------------------------------------------------- ",
    "SAIP.AmxIdleName = AmxIdle                                                       ",
    "#BLOCK_BEGIN                                                                     ",
    "SAIP_1_AmxHandsfree.InpCount          = 2                                        ",
    "SAIP_1_AmxHandsfree.RefCount          = 1                                        ",
    "SAIP_1_AmxHandsfree.RecCount          = 1                                        ",
    "SAIP_1_AmxHandsfree.DeviceIDs         = 0                                        ",
    "SAIP_1_AmxHandsfree.DeviceID_0        = PAL,4,SAMPLE,128,11025,256,0,2           ",
    "SAIP_1_AmxHandsfree.Inp_1             = PAL,0,1,2560,0,0                         ",
    "SAIP_1_AmxHandsfree.Inp_2             = PAL,0,2,2560,0,0                         ",
    "SAIP_1_AmxHandsfree.Ref_1             = PAL,0,3,2560,0,0                         ",
    "SAIP_1_AmxHandsfree.Rec_1             = PAL,0,4,2560,0,0                         ",
    "SAIP_1_AmxHandsfree.MultiplexSSEData  = 1                                        ",
    "SAIP_1_AmxHandsfree.SSE_SampleRate    = 11025                                    ",
    "SAIP_1_AmxHandsfree.SSE_FrameSize     = 72                                       ",
    "SAIP_1_AmxHandsfree.SSE_OperationMode = Handsfree                                ",
    "SAIP_1_AmxHandsfree.ChannelCtrlParams = 5000,1500,0                              ",
    "#BLOCK_END                                                                       ",
    "#BLOCK_BEGIN                                                                     ",
    "SAIP_1_AmxRecognition.InpCount          = 2                                      ",
    "SAIP_1_AmxRecognition.DeviceIDs         = 0                                      ",
    "SAIP_1_AmxRecognition.DeviceID_0        = PAL,2,FRAME,128,11025,256,0,2          ",
    "SAIP_1_AmxRecognition.Inp_1             = PAL,0,1,1280,0,0                       ",
    "SAIP_1_AmxRecognition.Inp_2             = PAL,0,2,1280,0,0                       ",
    "SAIP_1_AmxRecognition.SSE_SampleRate    = 11025                                  ",
    "SAIP_1_AmxRecognition.SSE_FrameSize     = 118                                    ",
    "SAIP_1_AmxRecognition.SSE_OperationMode = Recog                                  ",
    "SAIP_1_AmxRecognition.ChannelCtrlParams = 30000,1500,0                           ",
    "#BLOCK_END                                                                       ",
    "#BLOCK_BEGIN                                                                     ",
    "SAIP_1_AmxRecording.InpCount          = 1                                        ",
    "SAIP_1_AmxRecording.DeviceIDs         = 0                                        ",
    "SAIP_1_AmxRecording.DeviceID_0        = PAL,1,FRAME,512,11025,5120,0,2           ",
    "SAIP_1_AmxRecording.Inp_1             = PAL,0,1,5120,0,0                         ",
    "SAIP_1_AmxRecording.SSE_SampleRate    = 11025                                    ",
    "SAIP_1_AmxRecording.SSE_FrameSize     = 72                                       ",
    "SAIP_1_AmxRecording.SSE_OperationMode = Handsfree                                ",
    "SAIP_1_AmxRecording.ChannelCtrlParams = 30000,1500,1                             ",
    "#BLOCK_END                                                                       ",
    "#-- SAOP ----------------------------------------------------------------------- ",
    "SAOP.AmxIdleName          = AmxIdle                                              ",
    "SAOP_1.SaopAMXQueueLength = 100                                                  ",
    "#BLOCK_BEGIN                                                                     ",
    "SAOP_1_AmxHandsfree.SaopInputStream   = AMX,2,FRAME,72,11025                     ",
    "SAOP_1_AmxHandsfree.InputChannel_1    = PAL,4,2,1920,0,0                         ",
    "SAOP_1_AmxHandsfree.InputChannel_2    = PAL,4,1,1920,0,0                         ",
    "SAOP_1_AmxHandsfree.DeviceIDs         = 4                                        ",
    "SAOP_1_AmxHandsfree.DeviceID_4        = PAL,2,FRAME,64,11025,15,0,3,0            ",
    "SAOP_1_AmxHandsfree.ChannelCtrlParams = 5000,1500,0                              ",
    "#BLOCK_END                                                                       ",
    "#BLOCK_BEGIN                                                                     ",
    "SAOP_1_AmxPrompting_1.SaopInputStream   = AMX,1,FRAME,256,11025                  ",
    "SAOP_1_AmxPrompting_1.InputChannel_1    = PAL,3,1,7680,0,0                       ",
    "SAOP_1_AmxPrompting_1.DeviceIDs         = 3                                      ",
    "SAOP_1_AmxPrompting_1.DeviceID_3        = PAL,1,FRAME,128,11025,15,0,3,0         ",
    "SAOP_1_AmxPrompting_1.ChannelCtrlParams = 30000,1500,0                           ",
    "#BLOCK_END                                                                       ",
    "#BLOCK_BEGIN                                                                     ",
    "SAOP_1_AmxPrompting_2.SaopInputStream   = AMX,1,FRAME,256,11025                  ",
    "SAOP_1_AmxPrompting_2.InputChannel_1    = PAL,3,1,7680,0,0                       ",
    "SAOP_1_AmxPrompting_2.DeviceIDs         = 3                                      ",
    "SAOP_1_AmxPrompting_2.DeviceID_3        = PAL,1,FRAME,128,11025,15,0,3,0         ",
    "SAOP_1_AmxPrompting_2.ChannelCtrlParams = 30000,1500,0                           ",
    "#BLOCK_END                                                                       ",
    "#-- PROMPTER ------------------------------------------------------------------- ",
    "SpeechService.Prompter_BlockSize = 512                                           ",
    "#BLOCK_BEGIN                                                                     ",
    "SpeechService.Prompter_1   = AmxPrompting_1, SDS, SMS, EMAIL                     ",
    "SpeechService.Prompter_1_1 = AmxPrompting_1, SDS, SMS, EMAIL                     ",
    "SpeechService.Prompter_2   = AmxPrompting_2, NAVI, TMC                           ",
    "SpeechService.Prompter_2_1 = AmxPrompting_2, NAVI, TMC                           ",
    "#BLOCK_END                                                                       ",
    "#-- MEMO RECORDER -------------------------------------------------------------- ",
    "Recorder.AmxIdleName  = AmxIdle                                                  ",
    "Recorder.EncoderName  = wav                                                      ",
    "Recorder.PersDataFile = ./memos.pers                                             ",
    "Recorder_AmxHandsfree.InputChName = SAIP_1_AmxDataInput                          ",
    "Recorder_AmxHandsfree.InputCtrl   = 0                                            ",
    "Recorder_AmxRecognition.InputChName = SAIP_1_AmxDataInput                        ",
    "Recorder_AmxRecognition.InputCtrl   = 1                                          ",
    "#-- EXPORT  -------------------------------------------------------------------- ",
    "ExportService.EnableService      = 0                                             ",
    "ExportService.DefaultChannelUsed = 0                                             ",
    "ExportService.RemoteServiceName  = ExportService_remote                          ",
    "ExportService.BlockingConnMode   = 0                                             ",
    "#BLOCK_BEGIN                                                                     ",
    "ExportService.ConnectString      = 127.0.0.1|6099                                ",
    "ExportService.Export             = ExportSampleCall                              ",
    "ExportService.Import             = ImportSampleCall                              ",
    "#BLOCK_END                                                                       ",
    "#-- RMSS SERVICE --------------------------------------------------------------- ",
    "RmssService.DeviceName = /dev/scp_sss                                            ",
    "#-- ROUTER --------------------------------------------------------------------- ",
    "SSS_GCFRouter.MsgQueueSize = 250                                                 ", 0
};

struct SamConfig sam_config = {
    config_file, HostAgent_SetSamHandle, &sam_router, sam_services, sam_monitor, sam_defaults
};

struct DdsPort dds_port = { "", 2010 };

struct DdsCfg dds_config = { TcpCom_Init, TcpCom_DeInit, -1, &dds_port };

struct DdsTransport dds_transport = { "HostAgent", &dds_config, config_file, Main_SamStopCB };
