/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "enroll.h"

struct GCFFeature {
    struct GCFFeature *next;
    int f4[3];
    int type;
    union {
        int number;
        struct GCFFeature *list;
    } value;
};

struct GCFRequest {
    int type;
    int f4[5];
    struct GCFFeature *features;
};

int playerIsTep(const char *name) __asm__("FUN_080654d0");
int playerIsVepFile(const char *name) __asm__("FUN_08065504");
int DSR_DeletePattern(void *handle, const char *rulename, int number) __asm__("FUN_080af46c");
const char *DeletePatterns(struct SSDsrEnroll *enroll, const char *rulename, int number) __asm__("FUN_08066e38");
const char *GetPatterns(struct SSDsrEnroll *enroll, const char *rulename, const char *file) __asm__("FUN_08066228");
const char *SSVERulePatternList_GetPatternfile4VERule(void *list, const char *rulename) __asm__("FUN_0806ff4c");
int SSVERulePatternList_GetFileName4Rule(void *list, int number, const char *rulename,
                                         char **fileName) __asm__("FUN_080703f0");
int GCFStruct_GetIdentifier(struct GCFStruct *gcf, const char *name, const char **value);
int GCFStruct_GetNextFV4Name(struct GCFFeature *list, const char *name, struct GCFFeature **fv);
void *internStarRec_PAL_malloc(unsigned int size);
void *internStarRec_PAL_calloc(unsigned int n, unsigned int size);
int StarRec_PAL_strlen(const char *s);
char *StarRec_PAL_strcpy(char *d, const char *s);
char *StarRec_PAL_strcat(char *d, const char *s);
void *StarRec_PAL_fopen(const char *name, const char *mode);
int StarRec_PAL_fclose(void *file);
int DSR_CheckConsistency(void *data, struct GCFStruct *msg) __asm__("FUN_08067128");

#define SEND_ERROR(e, m) CDispatcher_SendError2Router((e)->cdispatcher, m)
#define SET_ERROR(e, p, m)                                                                                             \
    do {                                                                                                               \
        if (SSDsr_SetErrorMsg((e)->dsr, p, m) != 1)                                                                    \
            SEND_ERROR(e, "DSR_CheckConsistency: CheckConsistency(), SSDsr_SetErrorMsg() failed"); \
    } while (0)

static inline int SSDsrEnroll_GetIntegerListFromGCFStruct(struct SSDsrEnroll *enroll, struct GCFStruct *msg,
                                                          const char *name, int **list, unsigned int *count)
{
    struct GCFFeature *fv = 0;
    int err = 0;
    struct GCFFeature *elem;
    int *p;

    if (enroll == 0) {
        err = 1;
    } else if (enroll->cdispatcher == 0) {
        err = 1;
    } else if (msg == 0) {
        err = 1;
    } else if (name == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid parameter pIntegerListName");
        err = 1;
    } else if (list == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid parameter ppIntegerArray");
        err = 1;
    } else if (*list != 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid parameter *ppIntegerArray");
        err = 1;
    } else if (count == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid parameter pNumberIntegers");
        err = 1;
    } else {
        *count = 0;
        if (GCFStruct_GetNextFV4Name(((struct GCFRequest *)msg)->features, name, &fv) != 0) {
            SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Can not find integer list in GCF message");
            err = 1;
        } else if (fv == 0 || fv->type != 5) {
            SEND_ERROR(enroll,
                "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid string list feature value structure");
            err = 1;
        } else {
            elem = fv->value.list;
            while (elem != 0) {
                if (elem->type == 3) {
                    (*count)++;
                    elem = elem->next;
                } else {
                    err = 1;
                    SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid element in list");
                    elem = 0;
                }
            }
            if ((fv->value.list != 0 && *count == 0) || err == 1) {
                SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): List is not a integer list");
                err = 1;
            } else if (*count != 0) {
                *list = internStarRec_PAL_calloc(*count, 4);
                if (*list == 0) {
                    SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Can not allocate memory");
                    err = 1;
                } else {
                    p = *list;
                    elem = fv->value.list;
                    while (elem != 0) {
                        if (elem->type == 3) {
                            *p = elem->value.number;
                            elem = elem->next;
                        } else {
                            err = 1;
                            SEND_ERROR(enroll, "SSDsrEnroll_GetIntegerListFromGCFStruct(): Invalid element in list");
                            elem = 0;
                        }
                        p++;
                    }
                    if (err == 1 && *list != 0) {
                        internStarRec_PAL_free(*list);
                        *list = 0;
                    }
                }
            }
        }
    }
    return err;
}

static inline int SSDsrEnroll_LookUp4VEPromptFile(struct SSDsrEnroll *enroll, const char *rulename, int number)
{
    char *path = 0;
    char *name = 0;
    int found = 1;
    int len;
    void *file;

    if (enroll == 0 || enroll->cdispatcher == 0) {
        found = 0;
    } else if (enroll->patternList == 0) {
        SEND_ERROR(enroll,
            "SSDsrEnroll_LookUp4VEPromptFile(): Invalid parameter ssEnroll->verulepatternlistCompHandle");
        found = 0;
    } else if (enroll->extension == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): Invalid parameter ssEnroll->VEEncoder");
        found = 0;
    } else if (rulename == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): Invalid parameter pRulename");
        found = 0;
    } else if (number < 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): Invalid parameter iPatternNr");
        found = 0;
    } else if (SSVERulePatternList_GetFileName4Rule(enroll->patternList, number, rulename, &name) != 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): SSVERulePatternList_GetFileName4Rule() failed");
        found = 0;
    } else {
        len = StarRec_PAL_strlen(name);
        if (len == 0) {
            SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): Invalid length of pattern file name");
            found = 0;
        } else {
            len += 2;
            path = internStarRec_PAL_malloc(len + StarRec_PAL_strlen(enroll->extension));
            if (path == 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): Can not allocate memory");
                found = 0;
            } else if (StarRec_PAL_strcpy(path, name) == 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): StarRec_PAL_strcpy() failed");
                found = 0;
            } else if (StarRec_PAL_strcat(path, ".") == 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): StarRec_PAL_strcat() failed");
                found = 0;
            } else if (StarRec_PAL_strcat(path, enroll->extension) == 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): StarRec_PAL_strcat() failed");
                found = 0;
            } else if ((file = StarRec_PAL_fopen(path, "crb")) == 0) {
                found = 0;
            } else if (StarRec_PAL_fclose(file) != 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_LookUp4VEPromptFile(): StarRec_PAL_fclose() failed");
                found = 0;
            }
            if (path != 0)
                internStarRec_PAL_free(path);
        }
        if (name != 0) {
            internStarRec_PAL_free(name);
            name = 0;
        }
    }
    return found;
}

static inline const char *CheckConsistency(struct SSDsrEnroll *enroll, const char *rulename, const int *patterns,
                                           unsigned int numPatterns, int **havePatterns, unsigned int *numHave,
                                           const char *checkPrompts)
{
    int *stored = 0;
    unsigned int i;
    unsigned int j = 0;
    int max = 0;
    int check = 0;
    int ok = 1;
    const char *result = "DSR_OK";
    const char *file;
    int status;

    if (enroll == 0 || enroll->cdispatcher == 0) {
        result = "DSR_ERROR";
    } else if (enroll->dsr == 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter ssEnroll->recognizer !");
        result = "DSR_ERROR";
    } else if (enroll->config == 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter ssEnroll->compParams !");
        result = "DSR_ERROR";
    } else if (enroll->patternList == 0) {
        SEND_ERROR(enroll,
            "DSR_CheckConsistency: CheckConsistency(), invalid parameter ssEnroll->verulepatternlistCompHandle !");
        result = "DSR_ERROR";
    } else if (rulename == 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter pRulename !");
        result = "DSR_ERROR";
    } else if (numPatterns != 0 && patterns == 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter pListOfPatterns !");
        result = "DSR_ERROR";
    } else if (havePatterns == 0) {
        result = "DSR_ERROR";
    } else if (*havePatterns != 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter *ppHaveListOfPatterns !");
        result = "DSR_ERROR";
    } else if (numHave == 0) {
        result = "DSR_ERROR";
    } else if (checkPrompts == 0) {
        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), invalid parameter pCheckPrompts !");
        result = "DSR_ERROR";
    } else {
        *numHave = 0;
        if (StarRec_PAL_strcmp(checkPrompts, "true") == 0)
            check = 1;
        if (playerIsVepFile(rulename) != 0) {
            if (check == 1) {
                SET_ERROR(enroll, "Error: Parameter check_prompts is set for a TE rule", 0);
                SEND_ERROR(enroll,
                    "DSR_CheckConsistency: CheckConsistency(), parameter check_prompts is set for a TE rule !");
                ok = 0;
            }
        } else if (playerIsTep(rulename) == 0) {
            SET_ERROR(enroll, "Error: Passed rule is neither a VE nor a TE rule", 0);
            SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), Passed rule is neither a VE nor a TE rule !");
            ok = 0;
        } else {
            if (DSR_GetParam(SSDsr_GetF12(enroll->dsr), 524, rulename, numHave, &stored) != 0) {
                SET_ERROR(enroll, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), VE DsrF_GetStarRecParam() failed !");
                ok = 0;
            } else {
                for (i = 0; i < *numHave; i++) {
                    if (numPatterns == 0) {
                        result = DeletePatterns(enroll, rulename, -1);
                        if (StarRec_PAL_strcmp(result, "DSR_OK") != 0) {
                            SEND_ERROR(enroll,
                                "DSR_CheckConsistency: CheckConsistency(), can not delete all patterns !");
                            ok = 0;
                        }
                        i = *numHave;
                    } else {
                        for (j = 0; j < numPatterns; j++) {
                            if (patterns != 0) {
                                if (stored[i] == patterns[j]) {
                                    j = numPatterns;
                                    if (check == 1) {
                                        if (SSDsrEnroll_LookUp4VEPromptFile(enroll, rulename, stored[i]) != 1) {
                                            status = DSR_DeletePattern(SSDsr_GetF12(enroll->dsr), rulename, stored[i]);
                                            if (status != 0) {
                                                if (status == 52) {
                                                    CDispatcher_SendInfo2Router(enroll->cdispatcher,
                                                        "DSR_CheckConsistency: Pattern to delete not enrolled "
                                                        "bCheckPrompts!");
                                                } else {
                                                    SET_ERROR(enroll, "DSR ",
                                                              DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                                                    SEND_ERROR(enroll,
                                                        "DSR_CheckConsistency: CheckConsistency(), missing prompt file "
                                                        "DsrF_DeletePattern() failed !");
                                                    i = *numHave;
                                                    ok = 0;
                                                }
                                            }
                                        }
                                    }
                                } else if (j + 1 == numPatterns) {
                                    status = DSR_DeletePattern(SSDsr_GetF12(enroll->dsr), rulename, stored[i]);
                                    if (status != 0) {
                                        if (status == 52) {
                                            CDispatcher_SendInfo2Router(enroll->cdispatcher,
                                                "DSR_CheckConsistency: Pattern to delete not enrolled !");
                                            SSDsrEnroll_StorePattern(enroll, stored[i], rulename);
                                        } else {
                                            SET_ERROR(enroll, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                                            SEND_ERROR(enroll,
                                                "DSR_CheckConsistency: CheckConsistency(), DsrF_DeletePattern() failed "
                                                "!");
                                            j = numPatterns;
                                            i = *numHave;
                                            ok = 0;
                                        }
                                    } else {
                                        SSDsrEnroll_StorePattern(enroll, stored[i], rulename);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (ok == 1) {
            if (DSR_GetParam(SSDsr_GetF12(enroll->dsr), 524, rulename, numHave, havePatterns) != 0) {
                SET_ERROR(enroll, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), DsrF_GetStarRecParam() failed !");
                ok = 0;
            } else if (playerIsTep(rulename) != 0) {
                if (DSR_GetParam(SSDsr_GetF12(enroll->dsr), 520, rulename, &max) != 0) {
                    SET_ERROR(enroll, "DSR ", DSR_GetErrorText(SSDsr_GetF12(enroll->dsr)));
                    SEND_ERROR(enroll,
                        "DSR_CheckConsistency: CheckConsistency(), max number of patterns DsrF_GetStarRecParam() "
                        "failed !");
                    ok = 0;
                } else {
                    for (j = 0; j < max; j++) {
                        if (*numHave == 0) {
                            SSDsrEnroll_StorePattern(enroll, j, rulename);
                        } else {
                            for (i = 0; i < *numHave; i++) {
                                if (j == (*havePatterns)[i])
                                    i = *numHave;
                                else if (i == *numHave)
                                    SSDsrEnroll_StorePattern(enroll, j, rulename);
                            }
                        }
                    }
                    file = SSVERulePatternList_GetPatternfile4VERule(enroll->patternList, rulename);
                    if (file == 0) {
                        SEND_ERROR(enroll, "DSR_CheckConsistency: CheckConsistency(), pattern file not found !");
                        ok = 0;
                    } else {
                        result = GetPatterns(enroll, rulename, file);
                        if (StarRec_PAL_strcmp(result, "DSR_OK") != 0) {
                            SEND_ERROR(enroll,
                                "DSR_CheckConsistency: CheckConsistency(), can not store the pattern file !");
                            ok = 0;
                        }
                    }
                }
            }
        }
        if (ok == 0) {
            *havePatterns = 0;
            result = "DSR_ERROR";
        }
    }
    return result;
}

static inline int SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(struct SSDsrEnroll *enroll, struct GCFStruct *resp,
                                                                  const int *patterns, unsigned int count, void **fv)
{
    int err = 0;
    unsigned int i;

    if (enroll->cdispatcher == 0) {
        err = 1;
    } else if (resp == 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(): Invalid parameter pRespGCFStruct");
        err = 1;
    } else if (*fv != 0) {
        SEND_ERROR(enroll,
            "SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(): Invalid parameter *ppHaveListOfPatternsFV");
        err = 1;
    } else if (GCFStruct_InitListFV(fv, "have_list_of_patterns") != 0) {
        SEND_ERROR(enroll, "SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(): GCFStruct_InitListFV() failed");
        err = 1;
    } else {
        if (count != 0) {
            for (i = 0; i < count; i++) {
                if (patterns != 0) {
                    if (GCFStruct_AppendIntListFV(*fv, patterns[i]) != 0) {
                        err = 1;
                        SEND_ERROR(enroll,
                            "SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(): GCFStruct_AppendIntListFV() failed");
                        i = count;
                    }
                }
            }
        }
        if (err != 1 && *fv != 0) {
            if (GCFStruct_AppendFV(resp, *fv) != 0) {
                SEND_ERROR(enroll, "SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(): GCFStruct_AppendFV() failed");
                err = 1;
            }
        }
    }
    return err;
}

int DSR_CheckConsistency(void *data, struct GCFStruct *msg)
{
    struct SSDsrEnroll *enroll = 0;
    struct GCFStruct *resp = 0;
    const char *rulename = 0;
    const char *checkPrompts = 0;
    int *patterns = 0;
    int *havePatterns = 0;
    unsigned int numPatterns = 0;
    unsigned int numHave = 0;
    void *fv = 0;
    const char *result = 0;
    int ret = 0;

    if (data == 0) {
        ret = 1;
    } else {
        enroll = data;
        if (enroll == 0 || enroll->cdispatcher == 0) {
            ret = 1;
        } else if (enroll->mutex == 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Passed parameter ssEnroll->pLockEncodingMutex invalid");
            ret = 1;
        } else if (msg == 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Passed parameter msg invalid");
            ret = 1;
        } else if (SSDsr_SetErrorMsg(enroll->dsr, 0, 0) != 1) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: SSDsr_SetErrorMsg() failed");
            ret = 1;
        } else if (msg->type != 1) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Invalid message type");
            ret = 1;
        } else if (GCFStruct_CreateRespHeader(msg, &resp) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Can not create response header");
            ret = 1;
        } else if (GCFStruct_GetString(msg, "rulename", &rulename) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Unable to get parameter rulename");
            ret = 1;
        } else if (GCFStruct_GetIdentifier(msg, "check_prompts", &checkPrompts) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Unable to get parameter check_prompts");
            ret = 1;
        } else if (SSDsrEnroll_GetIntegerListFromGCFStruct(enroll, msg, "list_of_patterns", &patterns,
            &numPatterns) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Unable to get parameter list_of_patterns");
            ret = 1;
        } else if ((result = CheckConsistency(enroll, rulename, patterns, numPatterns, &havePatterns, &numHave,
                                              checkPrompts)) == 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: Invalid return value of CheckConsistency()");
            ret = 1;
        } else if (SSDsrEnroll_SetHaveListOfPatternInRespGCFStruct(enroll, resp, havePatterns, numHave, &fv) != 0) {
            SEND_ERROR(enroll,
                "DSR_CheckConsistency: Can not set the parameter have_list_of_patterns in the GCF response structure");
            ret = 1;
        } else if (GCFStruct_AppendIdentFV(resp, "check_error", result) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: GCFStruct_AppendIdentFV() failed");
            ret = 1;
        } else if (CDispatcher_SendGCFStruct2Router(enroll->cdispatcher, resp) != 0) {
            SEND_ERROR(enroll, "DSR_CheckConsistency: CDispatcher_SendGCFStruct2Router() failed");
            ret = 1;
        }
        if (ret != 0) {
            if (resp != 0)
                GCFStruct_FreeGCFStruct(resp);
        }
        if (patterns != 0) {
            internStarRec_PAL_free(patterns);
            patterns = 0;
        }
        fv = 0;
        havePatterns = 0;
    }
    return ret;
}
