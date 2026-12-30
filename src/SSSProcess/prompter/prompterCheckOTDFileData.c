/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "prompter.h"

int CDispatcher_GetSvcConfig(void *d, const char *svc, const char *key, struct GCFFV **fv);
int StarRec_IoFileCRCInit(void **io, const char *path, int mode, int flags);
int StarRec_IoFileClose(void **file);
int StarRec_BStrOpen(void **bs, void *io, int a, int b, int c);
int StarRec_BStrClose(void **bs);
int StarRec_BStrFindBlock(void *s, int id, int *size);
int StarRec_BStrReadChar(void *bs, char *value);
int StarRec_BStrReadInt32(void *s, int *value);
int StarRec_LL_getNext(void *l, void *item);
int itostr(int value, char **str);
int SS_GetFilePath(void *cdispatcher, const char *key, const char *def, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path) __asm__("FUN_08053f4c");
int prompterSendInfo(struct PromptInst *inst, const char *text, const char *arg) __asm__("FUN_080548b8");
int OTD_ReadTypeValue(void *bstr, unsigned int *id, int *value) __asm__("FUN_0805a150");
int convertPRSTRING2GCFString(const unsigned short *in, char **out) __asm__("FUN_08061a94");
int playerOpenFile(const char *path, const char *ext, void **file) __asm__("FUN_08061b24");
int OTD_LoadConceptStringArray(void *s, unsigned short ***list, int id) __asm__("FUN_080e6338");
void OTD_FreeConceptStringArray(unsigned short ***list) __asm__("FUN_080e611c");
int prompterCheckOTDFileData(struct PromptInst *inst, const char *file, char **project, char **cpd, char **language,
                     char **country, const char *checkPrompts) __asm__("FUN_0805a1a0");

static inline int prompterLoadProjectVersionData(struct PromptInst *inst, void *bstr, char **project, int length)
{
    int i = 0;
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadProjectVersionData: Passed parameter pBinStream invalid");
        ret = 6;
    } else if (*project != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadProjectVersionData: Passed parameter *ppOTDProjectVersion invalid");
        ret = 6;
    } else if (length <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadProjectVersionData: Invalid project ID length");
        ret = 9;
    } else if ((*project = internStarRec_PAL_calloc(length + 1, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadProjectVersionData: Can not allocate memory for project ID");
        ret = 9;
    } else {
        for (; i < length; i++) {
            if (StarRec_BStrReadChar(bstr, *project + i) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterLoadProjectVersionData: StarRec_BStrReadChar() failed");
                i = length;
            }
        }
        if (ret == 1) {
            (*project)[i] = 0;
        } else if (*project != 0) {
            internStarRec_PAL_free(*project);
            *project = 0;
        }
    }
    return ret;
}

static inline int prompterLoadCPDVersionData(struct PromptInst *inst, void *bstr, char **cpd)
{
    char *version;
    int subLength;
    int mainLength = 0;
    int main = 0;
    int sub = 0;
    int length = 0;
    char *mainText = 0;
    char *subText = 0;
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: Passed parameter pBinStream invalid");
        ret = 6;
    } else if (*cpd != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: Passed parameter *ppOTDCpdVersion invalid");
        ret = 6;
    } else if (StarRec_BStrReadChar(bstr, (char *)&main) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_BStrReadChar() CPD main failed");
        ret = 9;
    } else if (itostr(main, &mainText) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadCPDVersionData: itostr() CPD main failed");
        ret = 9;
    } else if (StarRec_BStrReadChar(bstr, (char *)&sub) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_BStrReadChar() CPD main failed");
        ret = 9;
    } else if (itostr(sub, &subText) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadCPDVersionData: itostr() CPD sub failed");
        ret = 9;
    } else if ((mainLength = StarRec_PAL_strlen(mainText)) <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: Invalid length of CPD main string");
        ret = 9;
    } else if ((subLength = StarRec_PAL_strlen(subText)) <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadCPDVersionData: Invalid length of CPD sub string");
        ret = 9;
    } else if ((*cpd = version = internStarRec_PAL_calloc((length = mainLength + subLength) + 4, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: Can not allocate memory for CPD version ID");
        ret = 9;
    } else if (StarRec_PAL_strcpy(version, mainText) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_PAL_strcpy() CPD main version number");
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, ".") == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_PAL_strcat() CPD version ID first separator");
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, subText) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_PAL_strcat() CPD sub version number");
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, ".0") == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCPDVersionData: StarRec_PAL_strcat() CPD version ID second separator");
        ret = 9;
    }
    if (mainText != 0) {
        internStarRec_PAL_free(mainText);
        mainText = 0;
    }
    if (subText != 0) {
        internStarRec_PAL_free(subText);
        subText = 0;
    }
    if (ret != 1) {
        if (cpd != 0) {
            if (*cpd != 0) {
                internStarRec_PAL_free(*cpd);
                *cpd = 0;
            }
        }
    }
    return ret;
}

static inline int prompterLoadLanguageVersionData(struct PromptInst *inst, void *bstr, char **language, int length)
{
    int i = 0;
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadLanguageVersionData: Passed parameter pBinStream invalid");
        ret = 6;
    } else if (*language != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadLanguageVersionData: Passed parameter *ppOTDLanguageVersion invalid");
        ret = 6;
    } else if (length <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterLoadLanguageVersionData: Invalid language ID length");
        ret = 9;
    } else if ((*language = internStarRec_PAL_calloc(3, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadLanguageVersionData: Can not allocate memory for language version ID");
        ret = 9;
    } else {
        for (; i < length; i++) {
            if (StarRec_BStrReadChar(bstr, *language + i) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterLoadLanguageVersionData: StarRec_BStrReadChar() failed");
                i = length;
            }
        }
        if (ret == 1) {
            (*language)[i] = 0;
        } else if (*language != 0) {
            internStarRec_PAL_free(*language);
            *language = 0;
        }
    }
    return ret;
}

static inline int prompterLoadCountryVersionData(struct PromptInst *inst, void *bstr, char **country)
{
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCountryVersionData: Passed parameter pBinStream invalid");
        ret = 6;
    } else if (*country != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterLoadCountryVersionData: Passed parameter *ppOTDCountryVersion invalid");
        ret = 6;
    } else {
        if ((*country = internStarRec_PAL_calloc(3, 1)) == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterLoadCountryVersionData: Can not allocate memory for country version ID");
            ret = 9;
        } else if (StarRec_BStrReadChar(bstr, *country) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterLoadCountryVersionData: StarRec_BStrReadChar() first country ID failed");
            ret = 9;
        } else if (StarRec_BStrReadChar(bstr, *country + 1) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterLoadCountryVersionData: StarRec_BStrReadChar() second country ID failed");
            ret = 9;
        } else {
            (*country)[2] = 0;
        }
        if (ret != 1) {
            if (*country != 0) {
                internStarRec_PAL_free(*country);
                *country = 0;
            }
        }
    }
    return ret;
}

static inline int prompterCheckPromptFile(struct PromptInst *inst, unsigned short **strings, int fileId)
{
    char *name = 0;
    char *subName = 0;
    char *subPath = 0;
    char *path = 0;
    char *decoder = 0;
    void *io = 0;
    int found = 0;
    int ret = 0;
    int err;
    int i;

    if (inst != 0 && inst->cdispatcher != 0) {
        if (inst->decoders == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter pPromptInstHdl->pDecoderLinkedListhdl invalid");
        } else if (inst->params == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter pPromptInstHdl->pPrompterCompParams invalid");
        } else if (inst->params->decoders == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter pPromptInstHdl->pPrompterCompParams->decoderList invalid");
        } else if (strings == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter ppOTDFileStringArray invalid");
        } else if (*strings == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter *ppOTDFileStringArray invalid");
        } else if (fileId < 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: Passed parameter iFileID invalid");
        } else if (convertPRSTRING2GCFString(strings[fileId], &name) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: convertPRSTRING2GCFString() failed");
        } else if (prompterAddSubdir2Filename(inst, name, &subName) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: PrompterAddSubdir2Filename() failed");
        } else if (SS_GetFilePath(inst->cdispatcher, "prompt_dirname", subName, &subPath) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckPromptFile: SS_GetPromptPath() subdir failed");
        } else if (SS_GetFilePath(inst->cdispatcher, "prompt_dirname", name, &path) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckPromptFile: SS_GetPromptPath() failed");
        } else if (StarRec_LL_getFirst((void *)inst->decoders, &decoder) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckPromptFile: StarRec_LL_getFirst() failed");
            decoder = 0;
        } else {
            while (found == 0 && decoder != 0) {
                for (i = 0; found == 0 && inst->params->decoders[i].name != 0; i++) {
                    if (StarRec_PAL_strcmp(inst->params->decoders[i].name, decoder) == 0) {
                        err = playerOpenFile(subPath, decoder, &io);
                        if (err == 3) {
                            err = playerOpenFile(path, decoder, &io);
                        }
                        if (err == 0) {
                            found = 1;
                            ret = 1;
                            if (StarRec_IoFileClose(&io) != 0) {
                                CDispatcher_SendError2Router(inst->cdispatcher,
                                    "prompterCheckPromptFile: StarRec_IoFileClose() failed !");
                                ret = 0;
                            }
                        }
                    }
                }
                decoder = 0;
                err = StarRec_LL_getNext((void *)inst->decoders, &decoder);
                if (err != 0 && err != 3) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckPromptFile: StarRec_LL_getFirst() failed");
                    ret = 0;
                }
            }
            if (found != 1) {
                if (prompterSendInfo(inst, "prompterCheckPromptFile: Can not find the prompt file ", name) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckPromptFile: prompterSendInfoMsg2Router() failed");
                }
            }
        }
    }
    if (subPath != 0) {
        SS_FreePath(subPath);
    }
    if (path != 0) {
        SS_FreePath(path);
    }
    if (name != 0) {
        internStarRec_PAL_free(name);
        name = 0;
    }
    if (subName != 0) {
        internStarRec_PAL_free(subName);
        subName = 0;
    }
    return ret;
}

static inline int prompterCheckOTDFilePrompts(struct PromptInst *inst, void *bstr)
{
    int sectionLength = 0;
    int blockLength = 0;
    unsigned int line = 0;
    int concept = 0;
    int concepts = 0;
    int alternatives = 0;
    int entries = 0;
    unsigned short **strings = 0;
    int fileId = 0;
    int c = 0;
    int a = 0;
    int e = 0;
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFilePrompts: Passed parameter pBinStream invalid");
        ret = 6;
    } else if (OTD_LoadConceptStringArray(bstr, &strings, 0x46494c45) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFilePrompts: OTD_LoadConceptStringArray() failed");
        ret = 9;
    } else if (StarRec_BStrFindBlock(bstr, 0x434e5054, &sectionLength) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFilePrompts: StarRec_BStrFindBlock() failed");
        ret = 9;
    } else if (sectionLength <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFilePrompts: Invalid concept section length");
        ret = 9;
    } else if (OTD_ReadTypeValue(bstr, &line, &concepts) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFilePrompts: Read line with number of concepts failed");
        ret = 9;
    } else if (line != 2) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFilePrompts: Invalid instruction line identifier for number of concepts");
        ret = 9;
    } else if (concepts != 0) {
        if (concepts < 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFilePrompts: Invalid number of concepts");
            ret = 9;
        } else {
            while (c < concepts && ret == 1) {
                if (OTD_ReadTypeValue(bstr, &line, &concept) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFilePrompts: Read line with concept ID failed");
                    ret = 9;
                } else if (line != 19) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFilePrompts: Invalid instruction line identifier for concept ID");
                    ret = 9;
                } else if (StarRec_BStrReadInt32(bstr, &blockLength) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFilePrompts: Read the length of the current concept block failed");
                    ret = 9;
                } else if (OTD_ReadTypeValue(bstr, &line, &concept) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFilePrompts: Read the next instruction line failed");
                    ret = 9;
                } else {
                    if (line == 12) {
                        if (OTD_ReadTypeValue(bstr, &line, &concept) != 1) {
                            ret = 9;
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterCheckOTDFilePrompts: Read the level mask instruction line failed");
                        }
                    }
                    if (ret == 1) {
                        if (line != 1) {
                            CDispatcher_SendError2Router(inst->cdispatcher,
                                "prompterCheckOTDFilePrompts: Invalid instruction line identifier for level mask");
                            ret = 9;
                        } else {
                            do {
                                if (StarRec_BStrReadInt32(bstr, &blockLength) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompterCheckOTDFilePrompts: Read the length of the current level block "
                                        "failed");
                                    ret = 9;
                                } else if (OTD_ReadTypeValue(bstr, &line, &alternatives) != 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompterCheckOTDFilePrompts: Read the next instruction line failed");
                                    ret = 9;
                                } else if (line != 3) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompterCheckOTDFilePrompts: Invalid instruction line identifier for "
                                        "alternative");
                                    ret = 9;
                                } else {
                                    while (a < alternatives && ret == 1) {
                                        if (StarRec_BStrReadInt32(bstr, &entries) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompterCheckOTDFilePrompts: Read the length of the current "
                                                "alternative block failed");
                                            ret = 9;
                                        } else if (entries == 0 || (entries & 3) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher,
                                                "prompterCheckOTDFilePrompts: Invalid length of the current "
                                                "alternative block");
                                            ret = 9;
                                        } else {
                                            entries = entries / 4;
                                            while (e < entries && ret == 1) {
                                                if (OTD_ReadTypeValue(bstr, &line, &fileId) != 1) {
                                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                                        "prompterCheckOTDFilePrompts: Read the alternative entry "
                                                        "instruction line failed");
                                                    ret = 9;
                                                } else if (line == 4) {
                                                    if (prompterCheckPromptFile(inst, strings, fileId) != 1) {
                                                        CDispatcher_SendError2Router(inst->cdispatcher,
                                                            "prompterCheckOTDFilePrompts: PrompterCheckPromptFiles() "
                                                            "failed");
                                                        ret = 9;
                                                    }
                                                }
                                                e++;
                                            }
                                            e = 0;
                                        }
                                        a++;
                                    }
                                    a = 0;
                                }
                                if (OTD_ReadTypeValue(bstr, &line, &concept) != 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompterCheckOTDFilePrompts: Read the level end instruction line failed");
                                    ret = 9;
                                } else if (line > 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher,
                                        "prompterCheckOTDFilePrompts: Invalid instruction line identifier for level");
                                    ret = 9;
                                }
                            } while (line != 0 && ret == 1);
                        }
                    }
                }
                c++;
            }
        }
    }
    if (strings != 0) {
        OTD_FreeConceptStringArray(&strings);
    }
    return ret;
}

int prompterCheckOTDFileData(struct PromptInst *inst, const char *file, char **project, char **cpd, char **language,
                     char **country, const char *checkPrompts)
{
    void *io = 0;
    struct GCFFV *config = 0;
    void *bstr = 0;
    int sectionLength = 0;
    char *path;
    int projectLength = 0;
    int languageLength = 0;
    int ret = 1;
    unsigned int dirLength;
    unsigned int nameLength;
    unsigned int i;
    unsigned char ch;

    if (inst == 0) {
        ret = 6;
    } else if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (inst->params == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter pPromptInstHdl->pPrompterCompParams invalid");
        ret = 6;
    } else if (inst->params->svcName == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter pPromptInstHdl->pPrompterCompParams->svcName invalid");
        ret = 6;
    } else if (file == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: Passed parameter pOTDFile invalid");
        ret = 6;
    } else if (project == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter ppOTDProjectVersion invalid");
        ret = 6;
    } else if (*project != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter *ppOTDProjectVersion invalid");
        ret = 6;
    } else if (cpd == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter ppOTDCpdVersion invalid");
        ret = 6;
    } else if (*cpd != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter *ppOTDCpdVersion invalid");
        ret = 6;
    } else if (language == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter ppOTDLanguageVersion invalid");
        ret = 6;
    } else if (*language != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter *ppOTDLanguageVersion invalid");
        ret = 6;
    } else if (country == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter ppOTDCountryVersion invalid");
        ret = 6;
    } else if (*country != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Passed parameter *ppOTDCountryVersion invalid");
        ret = 6;
    } else if (CDispatcher_GetSvcConfig(inst->cdispatcher, inst->params->svcName, "otdfile", &config) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: CDispatcher_GetSvcConfig() failed");
        ret = 9;
    } else if (config == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: No OTD-file default name entry defined");
        ret = 9;
    } else if (config->value.text == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: No OTD-file default name found");
        ret = 9;
    } else if ((dirLength = StarRec_PAL_strlen(config->value.text)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher,
            "prompterCheckOTDFileData: Invalid length of the default OTD-file name");
        ret = 9;
    } else {
        i = dirLength;
        while (i != 0) {
            ch = config->value.text[i - 1];
            if (ch != '\\' && ch != '/') {
                dirLength--;
                i--;
            } else {
                i = 0;
            }
        }
        nameLength = StarRec_PAL_strlen(file);
        if (nameLength == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher,
                "prompterCheckOTDFileData: Invalid length of the OTD-file name");
            ret = 9;
        } else {
            path = internStarRec_PAL_calloc(nameLength + dirLength + 1, 1);
            if (path == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: Can not allocate memory");
                ret = 9;
            } else if (StarRec_PAL_strncpy(path, config->value.text, dirLength) == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterCheckOTDFileData: StarRec_PAL_strcpy() failed.");
                ret = 9;
            } else if (StarRec_PAL_strcat(path, file) == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterCheckOTDFileData: StarRec_PAL_strcat() failed");
                ret = 9;
            } else if (StarRec_IoFileCRCInit(&io, path, 0, 2) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: Can not open OTD-file");
                ret = 9;
            } else if (StarRec_BStrOpen(&bstr, io, 0, 0x4f544430, 1) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: StarRec_BStrOpen() failed");
                ret = 9;
            } else if (StarRec_BStrFindBlock(bstr, 0x5652534e, &sectionLength) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterCheckOTDFileData: StarRec_BStrFindBlock() failed");
                ret = 9;
            } else if (sectionLength <= 0) {
                CDispatcher_SendError2Router(inst->cdispatcher,
                    "prompterCheckOTDFileData: Invalid version section length");
                ret = 9;
            } else {
                if (sectionLength == 11) {
                    projectLength = 5;
                    languageLength = 2;
                } else if (sectionLength == 12) {
                    languageLength = 2;
                    projectLength = 5;
                } else {
                    CDispatcher_SendError2Router(inst->cdispatcher, "prompterCheckOTDFileData: invalid section length");
                }
                if (prompterLoadProjectVersionData(inst, bstr, project, projectLength) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFileData: prompterLoadProjectVersionData() failed");
                    ret = 9;
                } else if (prompterLoadCPDVersionData(inst, bstr, cpd) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFileData: prompterLoadCPDVersionData() failed");
                    ret = 9;
                } else if (prompterLoadLanguageVersionData(inst, bstr, language, languageLength) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFileData: prompterLoadLanguageVersionData() failed");
                    ret = 9;
                } else if (prompterLoadCountryVersionData(inst, bstr, country) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompterCheckOTDFileData: prompterLoadCountryVersionData() failed");
                    ret = 9;
                } else if (StarRec_PAL_strcmp(checkPrompts, "true") == 0) {
                    if (prompterCheckOTDFilePrompts(inst, bstr) != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher,
                            "prompterCheckOTDFileData: prompterCheckOTDFilePrompts() failed");
                        ret = 9;
                    }
                }
            }
            if (path != 0) {
                internStarRec_PAL_free(path);
            }
            if (bstr != 0) {
                if (StarRec_BStrClose(&bstr) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt_CheckOTD: prompterCheckOTDFileData, StarRec_BStrClose() failed");
                }
            }
            if (io != 0) {
                if (StarRec_IoFileClose(&io) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher,
                        "prompt_CheckOTD: prompterCheckOTDFileData, StarRec_IoFileClose() failed");
                }
            }
        }
    }
    if (ret != 1) {
        if (project != 0) {
            if (*project != 0) {
                internStarRec_PAL_free(*project);
                *project = 0;
            }
        }
        if (cpd != 0) {
            if (*cpd != 0) {
                internStarRec_PAL_free(*cpd);
                *cpd = 0;
            }
        }
        if (language != 0) {
            if (*language != 0) {
                internStarRec_PAL_free(*language);
                *language = 0;
            }
        }
        if (country != 0) {
            if (*country != 0) {
                internStarRec_PAL_free(*country);
                *country = 0;
            }
        }
    }
    return ret;
}
