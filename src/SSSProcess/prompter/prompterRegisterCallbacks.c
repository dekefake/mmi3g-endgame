/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int CDispatcher_AddCallMsgListener(void *d, const char *svc, const char *name, const char *params, const char *resp, void *fn, void *arg);
int CDispatcher_AddAbrtMsgListener(void *d, const char *svc, const char *name, void *fn, void *arg);
int CDispatcher_AddCtrlMsgListener(void *d, const char *svc, int type, void *fn, void *arg);
int CDispatcher_GetSvcCompHandle(void *d, const char *name, void **handle);
int ConfigMgr_GetValueStringElem(void *mgr, const char *prefix, const char *key, int elem, const char **value, int *len);
int StarRec_LL_init(void **l);
int StarRec_LL_clear(void *l);
int StarRec_LL_seek(void *l, const void *item);
int StarRec_LL_addLast(void *l, const void *item);
int prompterGetPrompterInstance(struct PromptComp *comp, const char *domain, struct PromptInst **inst,
const char **name) __asm__("FUN_080545d0");
void prompt_CheckOTD() __asm__("FUN_0806055c");
void prompt_GetVersion() __asm__("FUN_08060b8c");
void prompt_LoadOTDFile() __asm__("FUN_0805dea0");
void prompt_PlayTTS() __asm__("FUN_0805bae4");
void prompt_SetUserLevel() __asm__("FUN_0805e61c");
void prompt_TTSGetParam() __asm__("FUN_0805e260");
void prompt_TTSSetParam() __asm__("FUN_0805e488");
void prompterABRTWait() __asm__("FUN_0805b2dc");
void prompterAbortPlayTTSDomain() __asm__("FUN_0805b870");
void prompterAbortPrompt() __asm__("FUN_080563ac");
void prompterAbortPromptDomain() __asm__("FUN_0805626c");
void prompterPause() __asm__("FUN_0805da84");
void prompterPauseDomain() __asm__("FUN_0805c448");
void prompterPlay() __asm__("FUN_0805fdbc");
void prompterPlayDomain() __asm__("FUN_0805f968");
void prompterPlayTTSDomain() __asm__("FUN_0805d7a0");
void prompterPlayTTSDomainPrepare() __asm__("FUN_080601b0");
void prompterPlayTTSDomainPrepared() __asm__("FUN_0805cba8");
void prompterPlayTTSFile() __asm__("FUN_0805be00");
void prompterPlayTTSFileDomain() __asm__("FUN_0805d490");
void prompterPlayTTSGetStatusDomain() __asm__("FUN_0805cea0");
void prompterPlayTTSWaitDomain() __asm__("FUN_0805b104");
void prompterPlayVoiceMemo() __asm__("FUN_0805c1ac");
void prompterReceiveCtrlMsg() __asm__("FUN_08057d80");
void prompterTTSDomainFlush() __asm__("FUN_0805c89c");
void prompterTTSGetParamDomain() __asm__("FUN_0805d078");
void prompterTTSSetParamDomain() __asm__("FUN_0805d2c8");
int prompterRegisterCallbacks(struct PromptComp *comp, void *configMgr) __asm__("FUN_08054ee0");

const char *prompter_calls[24] = {
    "prompt", "prompt_SetUserLevel", "prompt_PlayTTS", "prompt_PlayTTSFile", "prompt_TTSSetParam", "prompt_TTSGetParam",
    "prompt_GetVersion", "prompt_CheckOTD", "prompt_LoadOTDFile", "prompt_PlayVoiceMemo", "prompt_Pause",
    "prompt_PlayTTSDomain", "prompt_PlayTTSFileDomain", "prompt_TTSSetParamDomain", "prompt_TTSGetParamDomain",
    "prompt_AbortPlayTTSDomain", "prompt_PlayTTSGetStatusDomain", "prompt_PlayTTSWaitDomain",
    "prompt_PlayTTSDomainPrepare", "prompt_PlayTTSDomainPrepared", "prompt_TTSDomainFlush", "prompt_PauseDomain",
    "prompt_Domain", 0
};

static inline int prompterCheckSystemcallConfiguration(struct PromptComp *comp, void *configMgr)
{
	const char *value = 0;
	int elem = 0;
	int len = 0;
	int err = 0;
	int ret = 1;
	const char **call;
	int search;

	if (comp == 0 || comp->cdispatcher == 0) {
		ret = 6;
	} else if (comp->params == 0) {
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterCheckSystemcallConfiguration: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
		ret = 6;
	} else if (comp->params->svcName == 0) {
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterCheckSystemcallConfiguration: Invalid parameter pPromptCompHdl->pPrompterCompParams->svcName !");
		ret = 6;
	} else if (configMgr == 0) {
		ret = 6;
	} else if (comp->cdispatcher == 0) {
		ret = 6;
	} else if (comp->params == 0) {
		ret = 6;
	} else if (comp->params->svcName == 0) {
		ret = 6;
	} else if (comp->systemcalls == 0) {
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterCheckSystemcallConfiguration: Invalid parameter pPromptCompHdl->pSystemcallsLinkedListhdl !");
		ret = 6;
	} else {
		while (err == 0) {
			len = 0;
			err = ConfigMgr_GetValueStringElem(configMgr, comp->params->svcName, "Prompter_SysCalls", elem, &value,
				&len);
			switch (err) {
			case 0:
				search = 1;
				call = prompter_calls;
				while (*call != 0 && search == 1) {
					if (StarRec_PAL_strncmp(*call, value, len) == 0) {
						if (StarRec_LL_addLast(comp->systemcalls, *call) != 0) {
							ret = 9;
							CDispatcher_SendError2Router(comp->cdispatcher,
								"prompterCheckSystemcallConfiguration: StarRec_LL_addLast() failed");
						}
						search = 0;
					} else {
						call++;
					}
				}
				elem++;
				break;
			case 9:
				break;
			default:
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterCheckSystemcallConfiguration: ConfigMgr_GetValueStringElem() failed !");
				break;
			}
		}
	}
	return ret;
}

int prompterRegisterCallbacks(struct PromptComp *comp, void *configMgr)
{
	struct PromptInst *inst = 0;
	const char *name = 0;
	int empty = 1;
	int prompt = 0;
	int setUserLevel = 0;
	int playTTS = 0;
	int playTTSFile = 0;
	int ttsSetParam = 0;
	int ttsGetParam = 0;
	int getVersion = 0;
	int checkOTD = 0;
	int loadOTD = 0;
	int playVoiceMemo = 0;
	int pause = 0;
	int playTTSDomain = 0;
	int playTTSFileDomain = 0;
	int ttsSetParamDomain = 0;
	int ttsGetParamDomain = 0;
	int abortPlayTTSDomain = 0;
	int playTTSGetStatusDomain = 0;
	int playTTSWaitDomain = 0;
	int playTTSDomainPrepare = 0;
	int playTTSDomainPrepared = 0;
	int ttsDomainFlush = 0;
	int pauseDomain = 0;
	int promptDomain = 0;
	int ret = 1;

	if (comp == 0 || comp->cdispatcher == 0) {
		ret = 6;
	} else if (comp->instances == 0) {
		ret = 6;
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterRegisterCallbacks: Invalid parameter pPromptCompHdl->pPromptInstLinkedListhdl !");
	} else if (comp->systemcalls != 0) {
		ret = 6;
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterRegisterCallbacks: Invalid parameter pPromptCompHdl->pSystemcallsLinkedListhdl !");
	} else if (comp->params == 0) {
		ret = 6;
		CDispatcher_SendError2Router(comp->cdispatcher,
			"prompterRegisterCallbacks: Invalid parameter pPromptCompHdl->pPrompterCompParams !");
	} else if (configMgr == 0) {
		CDispatcher_SendError2Router(comp->cdispatcher, "prompterRegisterCallbacks: Invalid parameter pConfigMgr !");
		ret = 6;
	} else {
		if (StarRec_LL_init(&comp->systemcalls) != 0) {
			CDispatcher_SendError2Router(comp->cdispatcher, "prompterRegisterCallbacks: StarRec_LL_init() failed");
			ret = 9;
		} else {
			if (prompterCheckSystemcallConfiguration(comp, configMgr) != 1) {
				if (StarRec_LL_clear(comp->systemcalls) != 0)
					CDispatcher_SendError2Router(comp->cdispatcher,
						"prompterRegisterCallbacks: StarRec_LL_clear() failed");
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: prompterCheckSystemcallConfiguration() failed");
			}
			if (StarRec_LL_isEmpty(comp->systemcalls, &empty) != 0) {
				empty = 1;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: StarRec_LL_isEmpty() failed");
			}
		}
		if (empty != 1) {
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[0]) == 0)
				prompt = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[1]) == 0)
				setUserLevel = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[2]) == 0)
				playTTS = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[3]) == 0)
				playTTSFile = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[4]) == 0)
				ttsSetParam = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[5]) == 0)
				ttsGetParam = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[6]) == 0)
				getVersion = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[7]) == 0)
				checkOTD = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[8]) == 0)
				loadOTD = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[9]) == 0)
				playVoiceMemo = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[10]) == 0)
				pause = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[11]) == 0)
				playTTSDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[12]) == 0)
				playTTSFileDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[13]) == 0)
				ttsSetParamDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[14]) == 0)
				ttsGetParamDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[15]) == 0)
				abortPlayTTSDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[16]) == 0)
				playTTSGetStatusDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[17]) == 0)
				playTTSWaitDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[18]) == 0)
				playTTSDomainPrepare = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[19]) == 0)
				playTTSDomainPrepared = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[20]) == 0)
				ttsDomainFlush = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[21]) == 0)
				pauseDomain = 1;
			if (StarRec_LL_seek(comp->systemcalls, prompter_calls[22]) == 0)
				promptDomain = 1;
		}
		if (prompt == 1 || empty == 1) {
			if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: prompterGetPrompterInstance() prompt failed");
				ret = 9;
			} else if (inst == 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: Invalid prompter instance handle !");
				ret = 9;
			} else if (inst->otdConfig != 0) {
				if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt",
					"concept:IDENTIFIER, outputtype:[OUT_SPEECH,OUT_TEXT], params:SEQUENCE",
					"selected:INT, local_string:STRING, "
					"error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR_NO_OTD,"
					"PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlay, comp) != 0) {
					CDispatcher_SendError2Router(comp->cdispatcher,
						"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt failed");
					ret = 9;
				} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName, "prompt",
					prompterAbortPrompt, comp) != 0) {
					CDispatcher_SendError2Router(comp->cdispatcher,
						"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt failed");
					ret = 9;
				} else {
					if (setUserLevel == 1 || empty == 1) {
						if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
							"prompt_SetUserLevel", "level:INT",
							"setlev_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTE"
							"R_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]",
							prompt_SetUserLevel, comp) != 0) {
							ret = 9;
							CDispatcher_SendError2Router(comp->cdispatcher,
								"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_SetUserLevel "
								"failed");
						}
					}
					if (loadOTD == 1 || empty == 1) {
						if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
							"prompt_LoadOTDFile", "otd_file:STRING",
							"loadotd_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPT"
							"ER_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]",
							prompt_LoadOTDFile, comp) != 0) {
							ret = 9;
							CDispatcher_SendError2Router(comp->cdispatcher,
								"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_LoadOTDFile "
								"failed");
						}
					}
					if (promptDomain == 1 || empty == 1) {
						if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_Domain",
							"domain: STRING, concept:IDENTIFIER, outputtype:[OUT_SPEECH,OUT_TEXT], params:SEQUENCE",
							"selected:INT, local_string:STRING, "
							"error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR"
							"_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayDomain,
							comp) != 0) {
							CDispatcher_SendError2Router(comp->cdispatcher,
								"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_Domain failed");
							ret = 9;
						} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName,
							"prompt_Domain", prompterAbortPromptDomain, comp) != 0) {
							CDispatcher_SendError2Router(comp->cdispatcher,
								"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt_Domain failed");
							ret = 9;
						}
					}
				}
			} else {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: Invalid OTD file name feature value !");
				ret = 9;
			}
		}
		if (playTTS == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTS",
				"tts_string:STRING",
				"playtts_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR_NO_"
				"OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompt_PlayTTS, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTS failed");
				ret = 9;
			} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTS",
				prompterAbortPrompt, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt_PlayTTS failed");
				ret = 9;
			}
		}
		if (playTTSFile == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTSFile",
				"tts_file:STRING,tts_type:[TTS_FILETYPE_PLAIN,TTS_FILETYPE_SMS,TTS_FILETYPE_EMAIL,TTS_FILETYPE_TMC,TTS"
				"_FILETYPE_WWW]",
				"playttsfile_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR"
				"_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayTTSFile, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSFile failed");
				ret = 9;
			} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTSFile",
				prompterAbortPrompt, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt_PlayTTSFile failed");
				ret = 9;
			}
		}
		if (empty == 1 || (ttsSetParam == 1 && (prompt == 1 || playTTS == 1 || playTTSFile == 1))) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_TTSSetParam",
				"tts_param:STRING,tts_value:STRING",
				"ttssetparam_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR"
				"_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompt_TTSSetParam, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_TTSSetParam failed");
			}
		}
		if (empty == 1 || (ttsGetParam == 1 && (prompt == 1 || playTTS == 1 || playTTSFile == 1))) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_TTSGetParam",
				"tts_param:STRING",
				"tts_value:STRING, "
				"ttsgetparam_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR"
				"_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompt_TTSGetParam, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_TTSGetParam failed");
			}
		}
		if (empty == 1 || getVersion == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_GetVersion", "",
				"def_version_list:LIST(2) OF STRING,need_version_list:LIST(2) OF "
				"STRING,getversion_error:[SSS_TIMEOUT,SSS_OK,SSS_ERROR]", prompt_GetVersion, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_GetVersion failed");
			}
		}
		if (empty == 1 || checkOTD == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_CheckOTD",
				"otd_file:STRING,check_prompts:[true,false]",
				"def_version_list:LIST(2) OF STRING,need_version_list:LIST(2) OF "
				"STRING,checkotd_error:[SSS_TIMEOUT,SSS_OK,SSS_ERROR]", prompt_CheckOTD, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_CheckOTD failed");
			}
		}
		if (playVoiceMemo == 1 || empty == 1) {
			if (inst == 0) {
				if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
					ret = 9;
					CDispatcher_SendError2Router(comp->cdispatcher,
						"prompterRegisterCallbacks: prompterGetPrompterInstance() prompt_PlayVoiceMemo failed");
				}
			}
			if (inst == 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: Invalid prompter instance handle prompt_PlayVoiceMemo !");
				ret = 9;
			} else if (CDispatcher_GetSvcCompHandle(comp->cdispatcher, comp->params->recorderName, &inst->recorder) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_GetSvcCompHandle() voice recorder failed");
				ret = 9;
			} else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayVoiceMemo", "voicememo_name:STRING",
				"playvoicememo_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERR"
				"OR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayVoiceMemo, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayVoiceMemo failed");
				ret = 9;
			} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayVoiceMemo", prompterAbortPrompt, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt_PlayVoiceMemo failed");
				ret = 9;
			}
		}
		if (pause == 1 || empty == 1) {
			if (inst == 0) {
				if (prompterGetPrompterInstance(comp, "SDS", &inst, &name) != 1) {
					ret = 9;
					CDispatcher_SendError2Router(comp->cdispatcher,
						"prompterRegisterCallbacks: prompterGetPrompterInstance() prompt_Pause failed");
				}
			}
			if (inst == 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: Invalid prompter instance handle prompt_Pause !");
				ret = 9;
			} else if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_Pause",
				"pause_mode:[PAUSE_START,PAUSE_END]",
				"pause_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR_NO_OT"
				"D,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPause, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_Pause failed");
				ret = 9;
			}
		}
		if (playTTSDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTSDomain",
				"domain:STRING, tts_string:STRING",
				"playttsdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERR"
				"OR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayTTSDomain, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSDomain failed");
			}
		}
		if (playTTSFileDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTSFileDomain",
				"domain:STRING, tts_file:STRING, "
				"tts_type:[TTS_FILETYPE_PLAIN,TTS_FILETYPE_SMS,TTS_FILETYPE_EMAIL,TTS_FILETYPE_TMC,TTS_FILETYPE_WWW]",
				"playttsfiledomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER"
				"_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayTTSFileDomain,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSFileDomain failed");
			}
		}
		if (ttsSetParamDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_TTSSetParamDomain",
				"domain:STRING, tts_param:STRING, tts_value:STRING",
				"ttssetparamdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER"
				"_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterTTSSetParamDomain,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_TTSSetParamDomain failed");
			}
		}
		if (ttsGetParamDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_TTSGetParamDomain",
				"domain:STRING, tts_param:STRING",
				"tts_value:STRING, "
				"ttsgetparamdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER"
				"_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterTTSGetParamDomain,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_TTSGetParamDomain failed");
			}
		}
		if (abortPlayTTSDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_AbortPlayTTSDomain",
				"domain:STRING, abort_mode:[TTS_ABORT_IMMEDIATELY, TTS_ABORT_WORD]",
				"abortplayttsdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTE"
				"R_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterAbortPlayTTSDomain,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_AbortPlayTTSDomain failed");
			}
		}
		if (playTTSGetStatusDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayTTSGetStatusDomain", "domain:STRING",
				"playttsgetstatusdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PRO"
				"MPTER_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]",
				prompterPlayTTSGetStatusDomain, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSGetStatusDomain "
					"failed");
			}
		}
		if (playTTSWaitDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PlayTTSWaitDomain",
				"domain:STRING",
				"playttswaitdomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER"
				"_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayTTSWaitDomain,
				comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSWaitDomain failed");
				ret = 9;
			} else if (CDispatcher_AddAbrtMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayTTSWaitDomain", prompterABRTWait, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddAbrtMsgListener() prompt_PlayTTSWaitDomain failed");
				ret = 9;
			}
		}
		if (playTTSDomainPrepare == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayTTSDomainPrepare", "domain:STRING, tts_string:STRING",
				"handle:INT, "
				"playttsdomainprepare_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMP"
				"TER_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPlayTTSDomainPrepare,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSDomainPrepare failed");
			}
		}
		if (playTTSDomainPrepared == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName,
				"prompt_PlayTTSDomainPrepared", "domain:STRING, handle:INT",
				"playttsdomainprepared_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROM"
				"PTER_ERROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]",
				prompterPlayTTSDomainPrepared, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PlayTTSDomainPrepared failed");
			}
		}
		if (ttsDomainFlush == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_TTSDomainFlush",
				"domain:STRING, handle:INT",
				"ttsdomainflush_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ER"
				"ROR_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterTTSDomainFlush,
				comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_TTSDomainFlush failed");
			}
		}
		if (pauseDomain == 1 || empty == 1) {
			if (CDispatcher_AddCallMsgListener(comp->cdispatcher, comp->params->svcName, "prompt_PauseDomain",
				"domain:STRING, pause_mode:[PAUSE_START,PAUSE_END]",
				"pausedomain_error:[PROMPTER_TIMEOUT,PROMPTER_OK,PROMPTER_ERROR,PROMPTER_ERROR_LOAD_OTD,PROMPTER_ERROR"
				"_NO_OTD,PROMPTER_ERROR_STTS,PROMPTER_RUNNING,PROMPTER_ABORTED]", prompterPauseDomain, comp) != 0) {
				ret = 9;
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCallMsgListener() prompt_PauseDomain failed");
			}
		}
		if (empty == 1 || prompt == 1 || setUserLevel == 1 || playTTS == 1 || playTTSFile == 1 || ttsSetParam == 1 || ttsGetParam == 1 || getVersion == 1 || checkOTD == 1 || loadOTD == 1 || playVoiceMemo == 1 || pause == 1 || playTTSDomain == 1 || playTTSFileDomain == 1 || ttsSetParamDomain == 1 || ttsGetParamDomain == 1 || abortPlayTTSDomain == 1 || playTTSGetStatusDomain == 1 || playTTSWaitDomain == 1 || playTTSDomainPrepare == 1 || playTTSDomainPrepared == 1 || ttsDomainFlush == 1 || pauseDomain == 1 || promptDomain == 1) {
			if (CDispatcher_AddCtrlMsgListener(comp->cdispatcher, comp->params->svcName, 12, prompterReceiveCtrlMsg, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCtrlMsgListener() control reset failed");
				ret = 9;
			} else if (CDispatcher_AddCtrlMsgListener(comp->cdispatcher, comp->params->svcName, 8, prompterReceiveCtrlMsg, comp) != 0) {
				CDispatcher_SendError2Router(comp->cdispatcher,
					"prompterRegisterCallbacks: CDispatcher_AddCtrlMsgListener() control configuration failed");
				ret = 9;
			}
		} else {
			CDispatcher_SendError2Router(comp->cdispatcher,
				"prompterRegisterCallbacks: Invalid systemcall configuration");
			ret = 9;
		}
	}
	return ret;
}
