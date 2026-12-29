/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"
#include "scl.h"

char *StarRec_PAL_strcpy(char *dst, const char *src);
char *StarRec_PAL_strcat(char *dst, const char *src);

static inline int MatcherPrepare_Version2(struct SPMMatcher *matcher, const char *name, struct SCL *file,
                                          struct SPMSCLBuffElem **scl)
{
    int ret = 1;
    int *index = 0;
    int indexCount = 0;
    char *column = 0;
    char *title = 0;
    int entries = 0;
    int size = 0;
    char *data = 0;
    int maxLength = 0;
    char *encoding = 0;
    char *language = 0;
    char *country = 0;
    char separator = ';';

    if (matcher == 0 || file == 0 || name == 0) {
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
    } else if (SCLGetContent(file, &data, &size, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetContent() failed");
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
        internStarRec_PAL_free(data);
        data = 0;
    } else if (SCLGetSMLName(file, &title, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetSMLName() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetSMLHeaderInfo(file, &separator, &encoding, &language, &country, 0) != 1) {
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetMaxStrLen(file, &maxLength, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetMaxStrLen() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetEntryCnt(file, &entries) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetEntryCnt() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
        internStarRec_PAL_free(data);
        data = 0;
    } else if (SCLGetIndexArray(file, &index, &indexCount) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetIndexArray() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
    } else if (SCLGetConvertCol(file, &column, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetConvertCol() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        internStarRec_PAL_free(index);
        index = 0;
        ret = 0;
    }
    if (ret == 1 && matcher != 0) {
        if (matcher->state != 3) {
            if (matcher->abort == 1) {
                if (data != 0) {
                    internStarRec_PAL_free(data);
                    data = 0;
                }
                if (index != 0) {
                    internStarRec_PAL_free(index);
                    index = 0;
                }
            } else if (SPMSCLBuffElemCreate(scl, name) != 1) {
                matcher->state = 4;
                matcher->error = 6;
                if (index != 0) {
                    internStarRec_PAL_free(index);
                    index = 0;
                }
                internStarRec_PAL_free(data);
                data = 0;
                ret = 0;
            }
            if (ret == 1 && scl != 0) {
                if (*scl != 0) {
                    if (SPMSCLBuffElemAddSCL(*scl, data, size) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        if (index != 0) {
                            internStarRec_PAL_free(index);
                            index = 0;
                        }
                        internStarRec_PAL_free(data);
                        data = 0;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddIndex(*scl, index, indexCount) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        if (index != 0) {
                            internStarRec_PAL_free(index);
                            index = 0;
                        }
                        internStarRec_PAL_free(data);
                        data = 0;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddConvertColumn(*scl, column) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddEntryCnt(*scl, entries) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddMaxStrLen(*scl, maxLength) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLFileName(*scl, title) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLFileEncoding(*scl, encoding) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    }
                }
            }
        }
    }
    if (column != 0) {
        internStarRec_PAL_free(column);
        column = 0;
    }
    if (title != 0) {
        internStarRec_PAL_free(title);
        title = 0;
    }
    if (encoding != 0) {
        internStarRec_PAL_free(encoding);
        encoding = 0;
    }
    if (language != 0) {
        internStarRec_PAL_free(language);
        language = 0;
    }
    if (country != 0) {
        internStarRec_PAL_free(country);
        country = 0;
    }
    if (ret != 1 && scl != 0) {
        if (*scl != 0) {
            if (SPMSCLBuffElemFree(scl) != 1)
                ret = 0;
        }
    }
    return ret;
}

static inline int MatcherPrepareSML(struct SPMMatcher *matcher, const char *name, struct SCL *file,
                                    struct SPMSCLBuffElem **scl)
{
    int ret = 1;
    int words = 0;
    char *column = 0;
    int size = 0;
    unsigned char *title = 0;
    char *data = 0;
    int entries = 0;
    int maxLength = 0;
    char *encoding = 0;
    char *language = 0;
    char *country = 0;
    char separator = ';';

    if (matcher == 0 || file == 0 || name == 0) {
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
    } else if (SCLGetContent(file, &data, &size, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetContent() failed");
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
        internStarRec_PAL_free(data);
        data = 0;
    } else if (SCLGetSMLName(file, (char **)&title, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetSMLName() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetSMLHeaderInfo(file, &separator, &encoding, &language, &country, 0) != 1) {
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetMaxStrLen(file, &maxLength, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetMaxStrLen() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetSCLEntryCnt(file, &words, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetSCLEntryCnt() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetConvertCol(file, &column, 0) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetConvertCol() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetEntryCnt(file, &entries) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareSML: SCLGetSMLSize() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    }
    if (ret == 1 && matcher != 0) {
        if (matcher->state != 3) {
            if (matcher->abort == 1) {
                if (data != 0) {
                    internStarRec_PAL_free(data);
                    data = 0;
                }
            } else if (SPMSCLBuffElemCreate(scl, name) != 1) {
                matcher->state = 4;
                matcher->error = 6;
                internStarRec_PAL_free(data);
                data = 0;
                ret = 0;
            }
            if (ret == 1 && scl != 0) {
                if (*scl != 0) {
                    if (SPMSCLBuffElemAddSCL(*scl, data, size) != 1 || SPMSCLBuffElemAddSCLEntryCnt(*scl, words) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        internStarRec_PAL_free(data);
                        data = 0;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddConvertColumn(*scl, column) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddMaxStrLen(*scl, maxLength) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddEntryCnt(*scl, entries) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLFileName(*scl, (const char *)title) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLFileEncoding(*scl, encoding) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLLanguage(*scl, language) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLSeparator(*scl, separator) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if (SPMSCLBuffElemAddSMLCountry(*scl, country) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    }
                }
            }
        }
    }
    if (column != 0) {
        internStarRec_PAL_free(column);
        column = 0;
    }
    if (title != 0) {
        internStarRec_PAL_free(title);
        title = 0;
    }
    if (encoding != 0) {
        internStarRec_PAL_free(encoding);
        encoding = 0;
    }
    if (language != 0) {
        internStarRec_PAL_free(language);
        language = 0;
    }
    if (country != 0) {
        internStarRec_PAL_free(country);
        country = 0;
    }
    if (ret != 1 && scl != 0) {
        if (*scl != 0) {
            if (SPMSCLBuffElemFree(scl) != 1)
                ret = 0;
        }
    }
    return ret;
}

static inline int MatcherPrepare2LCS(struct SPMMatcher *matcher, const char *name, struct SCL *file,
                                     struct SPMSCLBuffElem **scls, int *count)
{
    int ret = 1;
    int i = 0;
    int *tags = 0;
    int *versions = 0;
    char **names = 0;

    if (matcher == 0 || file == 0 || name == 0) {
        ret = 0;
    } else if (matcher->multiList != 0) {
        CDispatcher_SendError2Router(matcher->cdispatcher,
            "MatcherPrepareOneSCL: Only one Two List file can be loaded at one time.");
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if ((matcher->multiList = internStarRec_PAL_malloc(sizeof(struct SPMMultiList))) == 0) {
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if (SCLGetSections(file, &matcher->multiList->count, &tags, &versions, &names) != 1) {
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if ((matcher->multiList->names = internStarRec_PAL_malloc(matcher->multiList->count * sizeof(char *))) == 0) {
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if ((matcher->multiList->name = internStarRec_PAL_malloc(StarRec_PAL_strlen(name) + 1)) == 0) {
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if (StarRec_PAL_strcpy(matcher->multiList->name, name) == 0) {
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else {
        matcher->multiList->twoListMatch = 0;
        matcher->multiList->spellm = 0;
        matcher->multiList->pairs = 0;
        *count = matcher->multiList->count - 1;
        for (i = 0; i < matcher->multiList->count; i++) {
            if ((matcher->multiList->names[i] =
                     internStarRec_PAL_malloc(StarRec_PAL_strlen(name) + StarRec_PAL_strlen(names[i]) + 3)) == 0) {
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (StarRec_PAL_strcpy(matcher->multiList->names[i], name) == 0) {
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (StarRec_PAL_strcat(matcher->multiList->names[i], "<") == 0) {
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (StarRec_PAL_strcat(matcher->multiList->names[i], names[i]) == 0) {
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (i == 0) {
                if (SCLGetInlineData(file, (char **)&matcher->multiList->f16) != 1) {
                    matcher->state = 4;
                    matcher->error = 6;
                    ret = 0;
                }
            } else if (MatcherPrepare(matcher, matcher->multiList->names[i], file, &scls[i - 1], i) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepareOneSCL: MatcherPrepare2List() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            }
        }
    }
    return ret;
}

int MatcherPrepareOneSCL(struct SPMMatcher *matcher, const char *path, const char *name)
{
    int ret = 1;
    struct SCL *file = 0;
    int temporary = 0;
    int res = 0;
    struct SPMSCLBuffElem *scls[2] = {0, 0};
    int mode = 0;
    int section = 0;
    int count = 1;
    int size = 0;
    int n = 0;
    int version;

    if (matcher == 0 || path == 0 || name == 0) {
        ret = 0;
    } else {
        if (SCLListOpen(path, &file, &temporary, &mode, &section, matcher->lists, matcher->cdispatcher) == 0) {
            CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepareOneSCL: SCLListOpen() failed");
            if (matcher->state != 4) {
                matcher->state = 4;
                matcher->error = 6;
            }
            ret = 0;
        } else if (temporary == 1) {
            matcher->state = 4;
            matcher->error = 6;
            CDispatcher_SendError2Router(matcher->cdispatcher,
                "MatcherPrepareOneSCL: temporary list to prepare; error.");
            ret = 0;
        } else if (matcher->abort == 1) {
            matcher->state = 3;
            matcher->error = 3;
        } else if (SCLGetVersion(file, &version) != 1) {
            matcher->state = 4;
            matcher->error = 6;
        } else {
            switch (version) {
            case 2:
                if (MatcherPrepare_Version2(matcher, name, file, scls) != 1) {
                    CDispatcher_SendError2Router(matcher->cdispatcher,
                        "MatcherPrepareOneSCL: MatcherPrepare_Version2() failed");
                    ret = 0;
                }
                break;
            case 3:
                if (MatcherPrepareSML(matcher, name, file, scls) != 1) {
                    CDispatcher_SendError2Router(matcher->cdispatcher,
                        "MatcherPrepareOneSCL: MatcherPrepareSML() failed");
                    ret = 0;
                }
                break;
            case 4:
                if (MatcherPrepare(matcher, name, file, scls, section) != 1) {
                    CDispatcher_SendError2Router(matcher->cdispatcher,
                        "MatcherPrepareOneSCL: MatcherPrepareDBID() failed");
                    ret = 0;
                }
                break;
            case 5:
                if (MatcherPrepare2LCS(matcher, name, file, scls, &count) != 1) {
                    CDispatcher_SendError2Router(matcher->cdispatcher,
                        "MatcherPrepareOneSCL: MatcherPrepare2LCS() failed");
                    ret = 0;
                }
                break;
            default:
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
                break;
            }
        }
        if (ret == 1) {
            for (section = 0; section < count; section++) {
                if (SPMSCLBuffElemGetSize(scls[section], &size) != 1) {
                    matcher->state = 4;
                    matcher->error = 6;
                    ret = 0;
                }
                if (ret == 1 && matcher->abort == 0) {
                    n = SPMMatchTracerAddElem(matcher, "SCL_Temp", name, size);
                    if (n == 4 || n == 5) {
                        CDispatcher_SendError2Router(matcher->cdispatcher, "StoreSCL(): tracer limits exceeded.");
                        matcher->state = 4;
                        matcher->error = 5;
                        ret = 0;
                    } else if (n != 0) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    } else if ((res = SPMSCLBuffAppend(matcher->lists, scls[section])) != 1) {
                        matcher->state = 4;
                        matcher->error = 6;
                        ret = 0;
                    }
                } else {
                    if (scls[section] == 0) {
                        if (SPMSCLBuffElemFree(&scls[section]) != 1) {
                            matcher->state = 4;
                            matcher->error = 6;
                            ret = 0;
                        }
                    }
                    if (matcher->abort == 1) {
                        matcher->state = 3;
                        matcher->error = 3;
                    }
                }
            }
        }
    }
    if (file != 0 && matcher != 0)
        SCLListClose(name, &file, matcher->lists);
    return ret;
}
