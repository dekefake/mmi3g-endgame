#include "gracenote.h"

#define ARTIST_TYPE_LIST 0x80028
#define ARTIST_ERA_LIST 0x80029
#define ARTIST_ORIGIN_LIST 0x8002a
#define GENRE_LIST_V1 0x10015
#define GENRE_LIST_V2 0x10018
#define GENRE_PARENT_MAP 0x88002e

extern const gn_char str_ID[];
extern const gn_char str_TITLE[];
extern const gn_char str_NAME[];

gn_error gn_GCSP_get_album_match_count(xml_element *response, gn_int32 *count)
{
    xml_element *match;
    xml_element *sub;
    const gn_char *name;
    gn_uint32 total;
    gn_uint32 i;

    if (response == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    match = uXMLGetSubElementFromStr(response, "ALBUM_MATCH");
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
        if (gn_strcmp(name, "ALBUM_LOCATOR") != 0)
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
    match = uXMLGetSubElementFromStr(response, "ALBUM_MATCH");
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
        if (gn_strcmp(str, "ALBUM_LOCATOR") != 0) {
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

const gn_char str_ALBUM[] = "ALBUM";
const gn_char str_ORD[] = "ORD";
const gn_char str_TRACK[] = "TRACK";

gn_error gn_GCSP_get_album_match(xml_tag *response, int index, xml_tag **album, gn_char **id, gn_char **tag, gn_char **track_ordinal,
                                 gn_char **track_id, gn_char **track_tag)
{
    xml_element *match;
    xml_element *sub;
    xml_element *child;
    xml_element *track_ord;
    xml_element *album_tui;
    gn_uint32 total;
    gn_uint32 i;
    int position = 0;
    xml_element *tui = NULL;
    int found = 0;
    gn_uint32 count;
    gn_uint32 j;
    gn_error error = 0;
    const gn_char *ordinal = NULL;
    const gn_char *str;

    if (response == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    match = uXMLGetSubElementFromStr(response, "ALBUM_MATCH");
    if (match == NULL) {
        if (index != 0)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
        sub = uXMLGetSubElementFromStr(response, str_ALBUM);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (album != NULL)
            *album = sub;
        return 0;
    }
    total = uXMLGetSubElementCount(match);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    for (i = 0; i < total && !found; i++, position++) {
        sub = uXMLGetSubElement(match, i);
        if (sub == NULL) {
            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            break;
        }
        str = uXMLGetName(sub);
        if (str == NULL) {
            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            break;
        }
        if (gn_strcmp(str, "ALBUM_LOCATOR") != 0) {
            position--;
        } else if (position == index) {
            tui = uXMLGetSubElementFromStr(sub, str_TUI);
            if (tui == NULL) {
                error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                break;
            }
            ordinal = uXMLGetSubElementData(sub, str_ORD);
            if (ordinal != NULL && track_ordinal != NULL) {
                *track_ordinal = gn_strdup(ordinal);
                if (*track_ordinal == NULL) {
                    error = GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                    break;
                }
            }
            found = 1;
        }
    }
    if (!found)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    found = 0;
    total = uXMLGetSubElementCount(response);
    for (i = 0; i < total && !found && !error; i++) {
        sub = uXMLGetSubElement(response, i);
        if (sub == NULL) {
            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            break;
        }
        str = uXMLGetName(sub);
        if (str == NULL) {
            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            break;
        }
        if (gn_strcmp(str, str_ALBUM) == 0) {
            album_tui = uXMLGetSubElementFromStr(sub, str_TUI);
            if (album_tui == NULL) {
                error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                break;
            }
            if (EqualXMLElements(album_tui, tui) == 1) {
                if (ordinal == NULL) {
                    found = 1;
                } else {
                    count = uXMLGetSubElementCount(sub);
                    for (j = 0; j < count; j++) {
                        child = uXMLGetSubElement(sub, j);
                        if (child == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                            break;
                        }
                        str = uXMLGetName(child);
                        if (str == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                            break;
                        }
                        if (gn_strcmp(str, str_TRACK) == 0) {
                            track_ord = uXMLGetSubElementFromStr(child, str_ORD);
                            if (track_ord == NULL) {
                                error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                                break;
                            }
                            str = uXMLGetData(track_ord);
                            if (str == NULL) {
                                error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                                break;
                            }
                            if (gn_strcmp(str, ordinal) == 0) {
                                tui = uXMLGetSubElementFromStr(child, str_TUI);
                                if (tui == NULL) {
                                    error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                                    break;
                                }
                                if (track_id != NULL) {
                                    str = uXMLGetSubElementData(tui, str_ID);
                                    if (str == NULL) {
                                        error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                                        break;
                                    }
                                    *track_id = gn_strdup(str);
                                    if (*track_id == NULL) {
                                        error = GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                                        break;
                                    }
                                }
                                if (track_tag != NULL) {
                                    str = uXMLGetSubElementData(tui, str_TAG);
                                    if (str == NULL) {
                                        error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                                        break;
                                    }
                                    *track_tag = gn_strdup(str);
                                    if (*track_tag == NULL) {
                                        error = GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                                        break;
                                    }
                                }
                                found = 1;
                            }
                        }
                    }
                }
                if (found == 1) {
                    if (album != NULL)
                        *album = sub;
                    if (id != NULL) {
                        str = uXMLGetSubElementData(album_tui, str_ID);
                        if (str == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                            break;
                        }
                        *id = gn_strdup(str);
                        if (*id == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                            break;
                        }
                    }
                    if (tag != NULL) {
                        str = uXMLGetSubElementData(album_tui, str_TAG);
                        if (str == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                            break;
                        }
                        *tag = gn_strdup(str);
                        if (*tag == NULL) {
                            error = GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
                            break;
                        }
                    }
                }
            }
        }
    }
    if (!found)
        error = GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    if (error) {
        if (id != NULL && *id != NULL)
            _gnmem_free(id);
        if (tag != NULL && *tag != NULL)
            _gnmem_free(tag);
        if (track_ordinal != NULL && *track_ordinal != NULL)
            _gnmem_free(track_ordinal);
        if (track_id != NULL && *track_id != NULL)
            _gnmem_free(track_id);
        if (track_tag != NULL && *track_tag != NULL)
            _gnmem_free(track_tag);
    }
    return error;
}

gn_error gn_GCSP_get_album_match_by_tui(xml_element *response, const gn_char *id, const gn_char *ordinal, xml_element **album)
{
    xml_element *match;
    xml_element *sub;
    xml_element *tui = NULL;
    xml_element *element;
    const gn_char *str;
    gn_uint32 total;
    gn_uint32 i;
    gn_bool found = 0;

    if (response == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (album == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    match = uXMLGetSubElementFromStr(response, "ALBUM_MATCH");
    if (match == NULL) {
        sub = uXMLGetSubElementFromStr(response, str_ALBUM);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        *album = sub;
        return 0;
    }
    total = uXMLGetSubElementCount(match);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    for (i = 0; i < total; i++) {
        sub = uXMLGetSubElement(match, i);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        str = uXMLGetName(sub);
        if (str == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(str, "ALBUM_LOCATOR") != 0)
            continue;
        if (ordinal != NULL) {
            element = uXMLGetSubElementFromStr(sub, str_ORD);
            if (element != NULL) {
                str = uXMLGetData(element);
                if (str == NULL)
                    return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                if (gn_strcmp(str, ordinal) != 0)
                    continue;
            }
        }
        tui = uXMLGetSubElementFromStr(sub, str_TUI);
        if (tui == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        sub = uXMLGetSubElementFromStr(tui, str_ID);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        str = uXMLGetData(sub);
        if (str == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(str, id) == 0) {
            found = 1;
            break;
        }
    }
    if (!found)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(response);
    for (i = 0; i < total; i++) {
        sub = uXMLGetSubElement(response, i);
        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        str = uXMLGetName(sub);
        if (str == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(str, str_ALBUM) != 0)
            continue;
        element = uXMLGetSubElementFromStr(sub, str_TUI);
        if (element == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (EqualXMLElements(element, tui) == 1) {
            *album = sub;
            return 0;
        }
    }
    return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
}

gn_error gn_GCSP_convert_string(xml_element *element, const gn_char *name, gn_char **string)
{
    const gn_char *str;

    if (element == NULL || string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (name != NULL && *name != '\0')
        str = uXMLGetSubElementData(element, name);
    else
        str = uXMLGetData(element);
    if (str != NULL) {
        *string = gn_strdup(str);
        if (*string == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    }
    return 0;
}

gn_error gn_GCSP_convert_xid(xml_element *element, gn_xid **xid)
{
    const gn_char *name;
    const gn_char *source;
    const gn_char *str;
    xml_element *sub;

    if (element == NULL || xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    name = uXMLGetName(element);
    if (name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(name, "XID") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    source = uXMLGetAttrFromStr(element, "DATASOURCE");
    if (source == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *xid = _gnmem_malloc(sizeof(**xid));
    if (*xid == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*xid, 0, sizeof(**xid));
    (*xid)->data_source = gn_strdup(source);
    if ((*xid)->data_source == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    str = uXMLGetAttrFromStr(element, "DATATYPE");
    if (str != NULL) {
        (*xid)->data_type = gn_strdup(str);
        if ((*xid)->data_type == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    }
    sub = GetXMLSubTagFromStr(element, "IDSTR");
    if (sub == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    str = uXMLGetData(sub);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    (*xid)->id = gn_strdup(str);
    if ((*xid)->id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    sub = GetXMLSubTagFromStr(element, "TOKEN");
    if (sub != NULL) {
        str = uXMLGetData(sub);
        if (str != NULL) {
            (*xid)->token = gn_strdup(str);
            if ((*xid)->token == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
    }
    return 0;
}

gn_error gn_GCSP_convert_xid_array(xml_element *element, gn_xid ***xids, gn_uint32 *count)
{
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || xids == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    total = uXMLGetSubElementCount(element);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    for (i = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "XID") == 0)
            (*count)++;
    }
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *xids = _gnmem_malloc(*count * sizeof(gn_xid *));
    if (*xids == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*xids, 0, *count * sizeof(gn_xid *));
    for (i = 0, n = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "XID") == 0) {
            error = gn_GCSP_convert_xid(sub, &(*xids)[n]);
            if (error)
                return error;
            n++;
        }
    }
    return error;
}

gn_error gn_GCSP_convert_phonetic(xml_element *element, gn_phonetic **phonetic, gn_uint16 *index)
{
    const gn_char *str;

    if (element == NULL || phonetic == NULL || index == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "PHONETIC") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    str = uXMLGetAttrFromStr(element, "DATASOURCE");
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *phonetic = _gnmem_malloc(sizeof(**phonetic));
    if (*phonetic == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*phonetic, 0, sizeof(**phonetic));
    (*phonetic)->language = gn_strdup(str);
    if ((*phonetic)->language == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    str = uXMLGetAttrFromStr(element, "TYPE");
    if (str != NULL) {
        if (gn_stricmp(str, "alternate") == 0)
            (*phonetic)->kind = *index + 1;
        else if (gn_stricmp(str, "preferred") == 0)
            (*phonetic)->kind = 0;
    }
    str = uXMLGetData(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    (*phonetic)->string = gn_strdup(str);
    if ((*phonetic)->string == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    return 0;
}

gn_error convert_phonetic_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count)
{
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;
    gn_uint16 index = 0;

    if (element == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (phonetics == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *count = uXMLGetNamedSubElementCount(element, "PHONETIC");
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    total = uXMLGetSubElementCount(element);
    if (total < *count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    *phonetics = _gnmem_malloc(*count * sizeof(gn_phonetic *));
    if (*phonetics == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*phonetics, 0, *count * sizeof(gn_phonetic *));
    for (i = 0, n = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "PHONETIC") == 0) {
            if (n == *count)
                return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
            error = gn_GCSP_convert_phonetic(sub, &(*phonetics)[n], &index);
            if (error)
                return error;
            n++;
        }
    }
    if (n != *count)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    return error;
}

gn_error gn_GCSP_convert_phonetic_title_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count)
{
    xml_element *title;

    if (element == NULL || phonetics == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    title = uXMLGetSubElementFromStr(element, str_TITLE);
    if (title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    return convert_phonetic_array(title, phonetics, count);
}

gn_error gn_GCSP_convert_phonetic_name_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count)
{
    gn_error error = 0;
    xml_element *credit = NULL;
    xml_element *name;

    if (element == NULL || phonetics == NULL || count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    error = find_primary_credit(element, &credit);
    if (error)
        return error;
    if (credit == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_INVALID);
    name = uXMLGetSubElementFromStr(credit, str_NAME);
    if (name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    return convert_phonetic_array(name, phonetics, count);
}

gn_error gn_GCSP_convert_title(xml_element *element, gn_title **title)
{
    gn_error error = 0;
    const gn_char *str;

    if (element == NULL || title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, str_TITLE) != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *title = _gnmem_malloc(sizeof(**title));
    if (*title == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*title, 0, sizeof(**title));
    error = gn_GCSP_convert_string(element, "DISPLAY", &(*title)->display);
    if (error)
        return error;
    if ((*title)->display == NULL) {
        error = gn_GCSP_convert_string(element, NULL, &(*title)->display);
        if (error)
            return error;
    }
    error = gn_GCSP_convert_string(element, "SORTABLE", &(*title)->sort);
    if (error)
        return error;
    error = gn_GCSP_convert_string(element, "PREFIX", &(*title)->prefix);
    if (error)
        return error;
    error = get_primary_attr(element, &(*title)->primary);
    if (error)
        return error;
    (*title)->display_type = 2;
    str = uXMLGetAttrFromStr(element, "TYPE");
    if (str != NULL) {
        if (gn_strcmp(str, "official") == 0)
            ;
        else if (gn_strcmp(str, "alternate") == 0)
            (*title)->display_type = 3;
        else if (gn_stricmp(str, "cmi") == 0 || gn_stricmp(str, "tls") == 0)
            (*title)->display_type = 1;
        else
            (*title)->display_type = 0;
    }
    return 0;
}

gn_error gn_GCSP_convert_name(xml_element *element, gn_name **name)
{
    gn_error error = 0;
    const gn_char *str;

    if (element == NULL || name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, str_NAME) != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *name = _gnmem_malloc(sizeof(**name));
    if (*name == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*name, 0, sizeof(**name));
    error = gn_GCSP_convert_string(element, "DISPLAY", &(*name)->display);
    if (error)
        return error;
    error = gn_GCSP_convert_string(element, "FAMILY", &(*name)->first);
    if (error)
        return error;
    error = gn_GCSP_convert_string(element, "GIVEN", &(*name)->last);
    if (error)
        return error;
    error = gn_GCSP_convert_string(element, "PREFIX", &(*name)->prefix);
    if (error)
        return error;
    error = get_primary_attr(element, &(*name)->primary);
    if (error)
        return error;
    (*name)->display_type = 2;
    str = uXMLGetAttrFromStr(element, "TYPE");
    if (str != NULL) {
        if (gn_strcmp(str, "official") == 0)
            ;
        else if (gn_strcmp(str, "alternate") == 0)
            (*name)->display_type = 3;
        else if (gn_stricmp(str, "cmi") == 0 || gn_stricmp(str, "tls") == 0)
            (*name)->display_type = 1;
        else
            (*name)->display_type = 0;
    }
    return 0;
}
