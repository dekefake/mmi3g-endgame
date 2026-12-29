/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"
#include "scl.h"

int MatcherPrepare(struct SPMMatcher *matcher, const char *name, struct SCL *file, struct SPMSCLBuffElem **scl, int section)
{
    int ret = 1;
    char *column = 0;
    int dbidSize = 0;
    char *title = 0;
    int size = 0;
    char *data = 0;
    int maxLength = 0;
    char *encoding = 0;
    char *language = 0;
    char *country = 0;
    char separator = ';';

    if (matcher == 0 || file == 0 || name == 0 || scl == 0) {
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
    } else if (SCLGetContent(file, &data, &size, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetContent() failed");
        matcher->state = 4;
        matcher->error = 6;
        ret = 0;
    } else if (matcher->abort == 1) {
        matcher->state = 3;
        matcher->error = 3;
        internStarRec_PAL_free(data);
        data = 0;
    } else if (SCLGetSMLName(file, &title, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetSMLName() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetSMLHeaderInfo(file, &separator, &encoding, &language, &country, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetSMLHeaderInfo() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetMaxStrLen(file, &maxLength, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetMaxStrLen() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetConvertCol(file, &column, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetConvertCol() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
        ret = 0;
    } else if (SCLGetDBIDSize(file, &dbidSize, section) != 1) {
        CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SCLGetDBIDSize() failed");
        matcher->state = 4;
        matcher->error = 6;
        internStarRec_PAL_free(data);
        data = 0;
    }
    if (ret == 1 && matcher != 0) {
        if (matcher->state != 3) {
            if (matcher->abort == 1) {
                if (data != 0) {
                    internStarRec_PAL_free(data);
                    data = 0;
                }
            } else if (SPMSCLBuffElemCreate(scl, name) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SPMSCLBuffElemCreate() failed");
                matcher->state = 4;
                matcher->error = 6;
                internStarRec_PAL_free(data);
                data = 0;
                ret = 0;
            }
            if (ret == 1 && scl != 0) {
                if (*scl != 0) {
            if (SPMSCLBuffElemAddSCL(*scl, data, size) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher, "MatcherPrepare: SPMSCLBuffElemAddSCL() failed");
                matcher->state = 4;
                matcher->error = 6;
                internStarRec_PAL_free(data);
                data = 0;
                ret = 0;
            } else if (SPMSCLBuffElemAddDBIDSize(*scl, dbidSize) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddDBIDSize() failed");
                matcher->state = 4;
                matcher->error = 6;
                internStarRec_PAL_free(data);
                data = 0;
                ret = 0;
            } else if (SPMSCLBuffElemAddConvertColumn(*scl, column) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddConvertColumn() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddMaxStrLen(*scl, maxLength) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddMaxStrLen() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddSMLFileName(*scl, title) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddSMLFileName() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddSMLFileEncoding(*scl, encoding) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddSMLFileEncoding() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddSMLLanguage(*scl, language) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddSMLLanguage() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddSMLSeparator(*scl, separator) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddSMLSeparator() failed");
                matcher->state = 4;
                matcher->error = 6;
                ret = 0;
            } else if (SPMSCLBuffElemAddSMLCountry(*scl, country) != 1) {
                CDispatcher_SendError2Router(matcher->cdispatcher,
                    "MatcherPrepare: SPMSCLBuffElemAddSMLCountry() failed");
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
