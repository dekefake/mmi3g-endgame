/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "prompter.h"

int CDispatcher_GetSvcConfig(void *d, const char *svc, const char *key, struct GCFFv **fv);
int StarRec_IoFileCRCInit(void **io, const char *path, int mode, int flags);
int StarRec_IoFileClose(void **file);
int StarRec_BStrOpen(void **bs, void *io, int a, int b, int c);
int StarRec_BStrClose(void **bs);
int StarRec_BStrFindBlock(void *s, int id, int *size);
int StarRec_BStrReadChar(void *bs, char *value);
int StarRec_BStrReadInt32(void *s, int *value);
int StarRec_LL_getNext(void *l, void *item);
int itostr(int value, char **str);
int SS_GetMemoPath(void *cdispatcher, const char *key, const char *def, char **path) __asm__("FUN_0806d624");
void SS_FreePath(char *path) __asm__("FUN_0806d7a0");
int prompterAddSubdir2Filename(struct PromptInst *inst, const char *name, char **path) __asm__("FUN_08053f4c");
int prompterSendInfo(struct PromptInst *inst, const char *text, const char *arg) __asm__("FUN_080548b8");
int prompterReadOTDLine(void *bstr, unsigned int *id, int *value) __asm__("FUN_0805a150");
int convertPRSTRING2GCFString(const unsigned short *in, char **out) __asm__("FUN_08061a94");
int playerOpenFile(const char *path, const char *ext, void **file) __asm__("FUN_08061b24");
int OTD_LoadConceptStringArray(void *s, unsigned short ***list, int id) __asm__("FUN_080e6338");
void OTD_FreeConceptStringArray(unsigned short ***list) __asm__("FUN_080e611c");
int prompterCheckOTD(struct PromptInst *inst, const char *file, char **project, char **cpd, char **language,
                     char **country, const char *checkPrompts) __asm__("FUN_0805a1a0");

extern char s_08123298[], s_08126b18[], s_08126b70[], s_08126bd0[], s_08126c0c[], s_08126c54[], s_08126c9c[],
    s_08126ce0[], s_08126d24[], s_08126d6c[], s_08126db8[], s_08126e00[], s_08126e48[], s_08126e84[], s_08126ec8[],
    s_08126f04[], s_08126f4c[], s_08126f8c[], s_08126fc0[], s_08126ff8[], s_08127030[], s_08127060[], s_08127094[],
    s_081270d0[], s_0812710c[], s_08127140[], s_08127184[], s_081271d4[], s_08127210[], s_08127258[], s_08127298[],
    s_081272dc[], s_0812731c[], s_08127364[], s_0812739c[], s_081273e0[], s_08127414[], s_08127454[], s_08127494[],
    s_081274dc[], s_08127528[], s_0812752c[], s_0812757c[], s_081275c4[], s_081275c8[], s_0812761c[], s_0812765c[],
    s_081276a4[], s_081276f4[], s_08127730[], s_08127784[], s_081277c4[], s_08127808[], s_0812784c[], s_0812789c[],
    s_081278ec[], s_0812793c[], s_0812798c[], s_081279d0[], s_081279d8[], s_08127a1c[], s_08127a60[], s_08127a9c[],
    s_08127ad8[], s_08127b20[], s_08127b78[], s_08127bb0[], s_08127bf0[], s_08127c40[], s_08127c94[], s_08127cd8[],
    s_08127d24[], s_08127d74[], s_08127dc4[], s_08127e18[], s_08127e70[], s_08127ec0[], s_08127f10[], s_08127f68[],
    s_08127fc0[], s_08128024[], s_0812806c[], s_081280b4[], s_081280f0[], s_0812812c[], s_0812816c[], s_0812817c[],
    s_081281b8[], s_081281ec[], s_08128224[], s_0812825c[], s_08128294[], s_081282d4[], s_08128314[], s_0812835c[],
    s_081283a8[], s_081283e8[], s_08128430[];

static inline int prompterLoadProjectVersionData(struct PromptInst *inst, void *bstr, char **project, int length)
{
    int i = 0;
    int ret = 1;

    if (inst->cdispatcher == 0) {
        ret = 6;
    } else if (bstr == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127140);
        ret = 6;
    } else if (*project != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127184);
        ret = 6;
    } else if (length <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081271d4);
        ret = 9;
    } else if ((*project = internStarRec_PAL_calloc(length + 1, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127210);
        ret = 9;
    } else {
        for (; i < length; i++) {
            if (StarRec_BStrReadChar(bstr, *project + i) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, s_08127258);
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
        CDispatcher_SendError2Router(inst->cdispatcher, s_081272dc);
        ret = 6;
    } else if (*cpd != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812731c);
        ret = 6;
    } else if (StarRec_BStrReadChar(bstr, (char *)&main) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812739c);
        ret = 9;
    } else if (itostr(main, &mainText) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127364);
        ret = 9;
    } else if (StarRec_BStrReadChar(bstr, (char *)&sub) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812739c);
        ret = 9;
    } else if (itostr(sub, &subText) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081273e0);
        ret = 9;
    } else if ((mainLength = StarRec_PAL_strlen(mainText)) <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127414);
        ret = 9;
    } else if ((subLength = StarRec_PAL_strlen(subText)) <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127454);
        ret = 9;
    } else if ((*cpd = version = internStarRec_PAL_calloc((length = mainLength + subLength) + 4, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127494);
        ret = 9;
    } else if (StarRec_PAL_strcpy(version, mainText) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081274dc);
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, s_08127528) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812752c);
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, subText) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812757c);
        ret = 9;
    } else if (StarRec_PAL_strcat(*cpd, s_081275c4) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081275c8);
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
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812765c);
        ret = 6;
    } else if (*language != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081276a4);
        ret = 6;
    } else if (length <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_081276f4);
        ret = 9;
    } else if ((*language = internStarRec_PAL_calloc(3, 1)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127730);
        ret = 9;
    } else {
        for (; i < length; i++) {
            if (StarRec_BStrReadChar(bstr, *language + i) != 0) {
                ret = 9;
                CDispatcher_SendError2Router(inst->cdispatcher, s_08127784);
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
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127808);
        ret = 6;
    } else if (*country != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_0812784c);
        ret = 6;
    } else {
        if ((*country = internStarRec_PAL_calloc(3, 1)) == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_0812789c);
            ret = 9;
        } else if (StarRec_BStrReadChar(bstr, *country) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_081278ec);
            ret = 9;
        } else if (StarRec_BStrReadChar(bstr, *country + 1) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_0812793c);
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
        if (inst->f16 == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08127f10);
        } else if (inst->params == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08127f68);
        } else if (inst->params->decoders == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08127fc0);
        } else if (strings == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08128024);
        } else if (*strings == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_0812806c);
        } else if (fileId < 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_081280b4);
        } else if (convertPRSTRING2GCFString(strings[fileId], &name) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_081280f0);
        } else if (prompterAddSubdir2Filename(inst, name, &subName) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_0812812c);
        } else if (SS_GetMemoPath(inst->cdispatcher, s_0812816c, subName, &subPath) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_0812817c);
        } else if (SS_GetMemoPath(inst->cdispatcher, s_0812816c, name, &path) != 1) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_081281b8);
        } else if (StarRec_LL_getFirst((void *)inst->f16, &decoder) != 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_081281ec);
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
                                CDispatcher_SendError2Router(inst->cdispatcher, s_08128224);
                                ret = 0;
                            }
                        }
                    }
                }
                decoder = 0;
                err = StarRec_LL_getNext((void *)inst->f16, &decoder);
                if (err != 0 && err != 3) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_081281ec);
                    ret = 0;
                }
            }
            if (found != 1) {
                if (prompterSendInfo(inst, s_0812825c, name) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08128294);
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
        CDispatcher_SendError2Router(inst->cdispatcher, s_081279d8);
        ret = 6;
    } else if (OTD_LoadConceptStringArray(bstr, &strings, 0x46494c45) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127a1c);
        ret = 9;
    } else if (StarRec_BStrFindBlock(bstr, 0x434e5054, &sectionLength) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127a60);
        ret = 9;
    } else if (sectionLength <= 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127a9c);
        ret = 9;
    } else if (prompterReadOTDLine(bstr, &line, &concepts) != 1) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127ad8);
        ret = 9;
    } else if (line != 2) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08127b20);
        ret = 9;
    } else if (concepts != 0) {
        if (concepts < 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08127b78);
            ret = 9;
        } else {
            while (c < concepts && ret == 1) {
                if (prompterReadOTDLine(bstr, &line, &concept) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127bb0);
                    ret = 9;
                } else if (line != 19) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127bf0);
                    ret = 9;
                } else if (StarRec_BStrReadInt32(bstr, &blockLength) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127c40);
                    ret = 9;
                } else if (prompterReadOTDLine(bstr, &line, &concept) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127c94);
                    ret = 9;
                } else {
                    if (line == 12) {
                        if (prompterReadOTDLine(bstr, &line, &concept) != 1) {
                            ret = 9;
                            CDispatcher_SendError2Router(inst->cdispatcher, s_08127cd8);
                        }
                    }
                    if (ret == 1) {
                        if (line != 1) {
                            CDispatcher_SendError2Router(inst->cdispatcher, s_08127d24);
                            ret = 9;
                        } else {
                            do {
                                if (StarRec_BStrReadInt32(bstr, &blockLength) != 0) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127d74);
                                    ret = 9;
                                } else if (prompterReadOTDLine(bstr, &line, &alternatives) != 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127c94);
                                    ret = 9;
                                } else if (line != 3) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127dc4);
                                    ret = 9;
                                } else {
                                    while (a < alternatives && ret == 1) {
                                        if (StarRec_BStrReadInt32(bstr, &entries) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher, s_08127e18);
                                            ret = 9;
                                        } else if (entries == 0 || (entries & 3) != 0) {
                                            CDispatcher_SendError2Router(inst->cdispatcher, s_08127e70);
                                            ret = 9;
                                        } else {
                                            entries = entries / 4;
                                            while (e < entries && ret == 1) {
                                                if (prompterReadOTDLine(bstr, &line, &fileId) != 1) {
                                                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127ec0);
                                                    ret = 9;
                                                } else if (line == 4) {
                                                    if (prompterCheckPromptFile(inst, strings, fileId) != 1) {
                                                        CDispatcher_SendError2Router(inst->cdispatcher, s_081282d4);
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
                                if (prompterReadOTDLine(bstr, &line, &concept) != 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_08128314);
                                    ret = 9;
                                } else if (line > 1) {
                                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812835c);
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

int prompterCheckOTD(struct PromptInst *inst, const char *file, char **project, char **cpd, char **language,
                     char **country, const char *checkPrompts)
{
    void *io = 0;
    struct GCFFv *config = 0;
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
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126b18);
        ret = 6;
    } else if (inst->params->svcName == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126b70);
        ret = 6;
    } else if (file == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126bd0);
        ret = 6;
    } else if (project == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126c0c);
        ret = 6;
    } else if (*project != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126c54);
        ret = 6;
    } else if (cpd == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126c9c);
        ret = 6;
    } else if (*cpd != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126ce0);
        ret = 6;
    } else if (language == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126d24);
        ret = 6;
    } else if (*language != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126d6c);
        ret = 6;
    } else if (country == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126db8);
        ret = 6;
    } else if (*country != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126e00);
        ret = 6;
    } else if (CDispatcher_GetSvcConfig(inst->cdispatcher, inst->params->svcName, s_08123298, &config) != 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126e48);
        ret = 9;
    } else if (config == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126e84);
        ret = 9;
    } else if (config->value == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126ec8);
        ret = 9;
    } else if ((dirLength = StarRec_PAL_strlen(config->value)) == 0) {
        CDispatcher_SendError2Router(inst->cdispatcher, s_08126f04);
        ret = 9;
    } else {
        i = dirLength;
        while (i != 0) {
            ch = config->value[i - 1];
            if (ch != '\\' && ch != '/') {
                dirLength--;
                i--;
            } else {
                i = 0;
            }
        }
        nameLength = StarRec_PAL_strlen(file);
        if (nameLength == 0) {
            CDispatcher_SendError2Router(inst->cdispatcher, s_08126f4c);
            ret = 9;
        } else {
            path = internStarRec_PAL_calloc(nameLength + dirLength + 1, 1);
            if (path == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08126f8c);
                ret = 9;
            } else if (StarRec_PAL_strncpy(path, config->value, dirLength) == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08126fc0);
                ret = 9;
            } else if (StarRec_PAL_strcat(path, file) == 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08126ff8);
                ret = 9;
            } else if (StarRec_IoFileCRCInit(&io, path, 0, 2) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08127030);
                ret = 9;
            } else if (StarRec_BStrOpen(&bstr, io, 0, 0x4f544430, 1) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08127060);
                ret = 9;
            } else if (StarRec_BStrFindBlock(bstr, 0x5652534e, &sectionLength) != 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_08127094);
                ret = 9;
            } else if (sectionLength <= 0) {
                CDispatcher_SendError2Router(inst->cdispatcher, s_081270d0);
                ret = 9;
            } else {
                if (sectionLength == 11) {
                    projectLength = 5;
                    languageLength = 2;
                } else if (sectionLength == 12) {
                    languageLength = 2;
                    projectLength = 5;
                } else {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812710c);
                }
                if (prompterLoadProjectVersionData(inst, bstr, project, projectLength) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08127298);
                    ret = 9;
                } else if (prompterLoadCPDVersionData(inst, bstr, cpd) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812761c);
                    ret = 9;
                } else if (prompterLoadLanguageVersionData(inst, bstr, language, languageLength) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_081277c4);
                    ret = 9;
                } else if (prompterLoadCountryVersionData(inst, bstr, country) != 1) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_0812798c);
                    ret = 9;
                } else if (StarRec_PAL_strcmp(checkPrompts, s_081279d0) == 0) {
                    if (prompterCheckOTDFilePrompts(inst, bstr) != 1) {
                        CDispatcher_SendError2Router(inst->cdispatcher, s_081283a8);
                        ret = 9;
                    }
                }
            }
            if (path != 0) {
                internStarRec_PAL_free(path);
            }
            if (bstr != 0) {
                if (StarRec_BStrClose(&bstr) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_081283e8);
                }
            }
            if (io != 0) {
                if (StarRec_IoFileClose(&io) != 0) {
                    CDispatcher_SendError2Router(inst->cdispatcher, s_08128430);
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
