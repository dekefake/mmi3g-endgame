#include "gracenote.h"

#define ARTIST_TYPE_LIST 0x80028
#define ARTIST_ERA_LIST 0x80029
#define ARTIST_ORIGIN_LIST 0x8002a
#define GENRE_LIST_V1 0x10015
#define GENRE_LIST_V2 0x10018
#define GENRE_PARENT_MAP 0x88002e

extern const gn_char str_ID[];

const gn_char str_ALBUM_MATCH[] = "ALBUM_MATCH";
const gn_char str_ALBUM_LOCATOR[] = "ALBUM_LOCATOR";

gn_error gn_GCSP_get_album_match_count(xml_element *response, gn_int32 *count)
{
    xml_element *match;
    xml_element *sub;
    const gn_char *name;
    gn_uint32 total;
    gn_uint32 i;

    if (response == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    match = uXMLGetSubElementFromStr(response, str_ALBUM_MATCH);
    if (match == NULL) {
        *count = 1;
        return 0;
    }
    total = uXMLGetSubElementCount(match);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    *count = 0;
    for (i = 0; i < total; i++, (*count)++) {
        sub = uXMLGetSubElement(match, i);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        name = uXMLGetName(sub);
        if (name == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(name, str_ALBUM_LOCATOR) != 0)
            (*count)--;
    }
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return 0;
}

const gn_char str_TUI[] = "TUI";
const gn_char str_TAG[] = "TAG";

gn_error gn_GCSP_get_album_match_tui(xml_element *response, gn_int32 index, gn_char **id, gn_char **tag)
{
    xml_element *match;
    xml_element *sub;
    xml_element *tui;
    const gn_char *str;
    gn_uint32 total;
    gn_uint32 i;
    gn_int32 n = 0;

    if (response == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (tag == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    match = uXMLGetSubElementFromStr(response, str_ALBUM_MATCH);
    if (match == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(match);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    for (i = 0; i < total; i++, n++) {
        sub = uXMLGetSubElement(match, i);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        str = uXMLGetName(sub);
        if (str == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(str, str_ALBUM_LOCATOR) != 0) {
            n--;
            continue;
        }
        if (n == index) {
            tui = uXMLGetSubElementFromStr(sub, str_TUI);
            if (tui == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            str = uXMLGetSubElementData(tui, str_ID);
            if (str == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            *id = gn_strdup(str);
            if (*id == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
            str = uXMLGetSubElementData(tui, str_TAG);
            if (str == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            *tag = gn_strdup(str);
            if (*tag == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
            return 0;
        }
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}
