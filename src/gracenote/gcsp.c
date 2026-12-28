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
extern const gn_char str_1_4[];
extern const gn_char str_PRIMARY[];
extern const gn_char str_Y[];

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
            tui = uXMLGetSubElementFromStr(sub, "TUI");
            if (tui == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            str = uXMLGetSubElementData(tui, str_ID);
            if (str == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
            *id = gn_strdup(str);
            if (*id == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
            str = uXMLGetSubElementData(tui, "TAG");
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
        sub = uXMLGetSubElementFromStr(response, "ALBUM");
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
            tui = uXMLGetSubElementFromStr(sub, "TUI");
            if (tui == NULL) {
                error = GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                break;
            }
            ordinal = uXMLGetSubElementData(sub, "ORD");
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
        if (gn_strcmp(str, "ALBUM") == 0) {
            album_tui = uXMLGetSubElementFromStr(sub, "TUI");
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
                        if (gn_strcmp(str, "TRACK") == 0) {
                            track_ord = uXMLGetSubElementFromStr(child, "ORD");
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
                                tui = uXMLGetSubElementFromStr(child, "TUI");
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
                                    str = uXMLGetSubElementData(tui, "TAG");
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
                        str = uXMLGetSubElementData(album_tui, "TAG");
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
        sub = uXMLGetSubElementFromStr(response, "ALBUM");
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
            element = uXMLGetSubElementFromStr(sub, "ORD");
            if (element != NULL) {
                str = uXMLGetData(element);
                if (str == NULL)
                    return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
                if (gn_strcmp(str, ordinal) != 0)
                    continue;
            }
        }
        tui = uXMLGetSubElementFromStr(sub, "TUI");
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
        if (gn_strcmp(str, "ALBUM") != 0)
            continue;
        element = uXMLGetSubElementFromStr(sub, "TUI");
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

gn_error gn_GCSP_convert_genre(xml_element *element, gn_genre **genre)
{
    const gn_char *str = NULL;
    gn_error error = 0;
    const gn_char *version = str_1_4;
    gn_list_element *item = NULL;
    const gn_char *id;

    if (element == NULL || genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "GENRE") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    id = uXMLGetAttrFromStr(element, str_ID);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *genre = _gnmem_malloc(sizeof(**genre));
    if (*genre == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*genre, 0, sizeof(**genre));
    (*genre)->id = gn_strdup(id);
    if ((*genre)->id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    str = uXMLGetAttrFromStr(element, "VERSION");
    if (str != NULL)
        version = str;
    if (is_primary(element) == 1)
        (*genre)->primary = 1;
    if (gn_strcmp(version, str_1_4) == 0) {
        error = gn_list_raw_get_element_by_id_str(GENRE_LIST_V1, id, &item);
        if (error == 0) {
            gn_list_element_get_name(item, &str);
            if (str != NULL) {
                (*genre)->name = gn_strdup(str);
                if ((*genre)->name == NULL)
                    return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
            }
            gn_list_free_element(NULL, item);
        }
    } else {
        gn_uint32 number = gn_atou32(id);
        gn_uint32 mapped;
        gn_uint32 depth = 2;

        do {
            error = gn_list_raw_get_element_by_id(GENRE_LIST_V2, number, &item);
            if (error == 0) {
                gn_list_element_get_name(item, &str);
                if (str != NULL && *str != '\0') {
                    (*genre)->name = gn_strdup(str);
                    gn_list_free_element(NULL, item);
                    break;
                }
                gn_list_free_element(NULL, item);
            }
            mapped = 0;
            error = gn_map_raw_get_mapped_id_by_id(GENRE_PARENT_MAP, number, &mapped);
            if (error)
                break;
            number = mapped;
        } while (depth-- > 0);
        return 0;
    }
    return 0;
}

gn_error gn_GCSP_convert_genre_array(xml_element *element, gn_genre ***genres, gn_uint32 *count, const gn_char *version)
{
    gn_error error = 0;
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;

    if (element == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (genres == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (count == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    if (version == NULL)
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
        if (gn_strcmp(name, "GENRE") == 0) {
            name = uXMLGetAttrFromStr(sub, "VERSION");
            if ((name == NULL && gn_strcmp(version, str_1_4) == 0) || (name != NULL && gn_strcmp(name, version) == 0)) {
                (*count)++;
            }
        }
    }
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *genres = _gnmem_malloc(*count * sizeof(gn_genre *));
    if (*genres == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*genres, 0, *count * sizeof(gn_genre *));
    for (i = 0, n = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "GENRE") == 0) {
            name = uXMLGetAttrFromStr(sub, "VERSION");
            if ((name == NULL && gn_strcmp(version, str_1_4) == 0) || (name != NULL && gn_strcmp(name, version) == 0)) {
                error = gn_GCSP_convert_genre(sub, &(*genres)[n]);
                if (error)
                    return error;
                n++;
            }
        }
    }
    return error;
}

gn_error gn_GCSP_convert_artist_type(xml_element *element, gn_artist_type **type)
{
    const gn_char *str = NULL;
    gn_error error = 0;
    gn_list_element *item = NULL;
    const gn_char *id;

    if (element == NULL || type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "ARTIST_TYPE") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    id = uXMLGetAttrFromStr(element, str_ID);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *type = _gnmem_malloc(sizeof(**type));
    if (*type == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*type, 0, sizeof(**type));
    (*type)->id = gn_strdup(id);
    if ((*type)->id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    error = gn_list_raw_get_element_by_id_str(ARTIST_TYPE_LIST, id, &item);
    if (error == 0) {
        gn_list_element_get_name(item, &str);
        if (str != NULL) {
            (*type)->name = gn_strdup(str);
            if ((*type)->name == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
        gn_list_free_element(NULL, item);
    }
    return 0;
}

gn_error gn_GCSP_convert_artist_era_array(xml_element *element, gn_artist_era ***eras, gn_uint32 *count)
{
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || eras == NULL || count == NULL)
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
        if (gn_strcmp(name, "ERA") == 0)
            (*count)++;
    }
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *eras = _gnmem_malloc(*count * sizeof(gn_artist_era *));
    if (*eras == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*eras, 0, *count * sizeof(gn_artist_era *));
    for (i = 0, n = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "ERA") == 0) {
            error = gn_GCSP_convert_artist_era(sub, &(*eras)[n]);
            if (error)
                return error;
            n++;
        }
    }
    return error;
}

gn_error gn_GCSP_convert_artist_era(xml_element *element, gn_artist_era **era)
{
    const gn_char *str = NULL;
    gn_error error = 0;
    gn_list_element *item = NULL;
    const gn_char *id;

    if (element == NULL || era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "ERA") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    id = uXMLGetAttrFromStr(element, str_ID);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *era = _gnmem_malloc(sizeof(**era));
    if (*era == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*era, 0, sizeof(**era));
    (*era)->id = gn_strdup(id);
    if ((*era)->id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    if (is_primary(element) == 1)
        (*era)->primary = 1;
    error = gn_list_raw_get_element_by_id_str(ARTIST_ERA_LIST, id, &item);
    if (error == 0) {
        gn_list_element_get_name(item, &str);
        if (str != NULL) {
            (*era)->name = gn_strdup(str);
            if ((*era)->name == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
        gn_list_free_element(NULL, item);
    }
    return 0;
}

gn_error gn_GCSP_convert_artist_origin(xml_element *element, gn_artist_origin **origin)
{
    const gn_char *str = NULL;
    gn_error error = 0;
    gn_list_element *item = NULL;
    const gn_char *id;

    if (element == NULL || origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetName(element);
    if (str == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    if (gn_strcmp(str, "ORIGIN") != 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    id = uXMLGetAttrFromStr(element, str_ID);
    if (id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *origin = _gnmem_malloc(sizeof(**origin));
    if (*origin == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*origin, 0, sizeof(**origin));
    (*origin)->id = gn_strdup(id);
    if ((*origin)->id == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    error = gn_list_raw_get_element_by_id_str(ARTIST_ORIGIN_LIST, id, &item);
    if (error == 0) {
        gn_list_element_get_name(item, &str);
        if (str != NULL) {
            (*origin)->name = gn_strdup(str);
            if ((*origin)->name == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
        gn_list_free_element(NULL, item);
    }
    return 0;
}

gn_error gn_GCSP_convert_track(xml_element *element, gn_uint32 version, gn_track **track)
{
    gn_error error = 0;
    xml_element *sub = NULL;
    xml_element *child;

    if (element == NULL || track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    *track = _gnmem_malloc(sizeof(**track));
    if (*track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*track, 0, sizeof(**track));
    if (version == 2)
        error = convert_credits(element, &(*track)->credits, &(*track)->artist_credit, &sub);
    else
        error = find_primary_credit(element, &sub);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (sub != NULL) {
        child = uXMLGetSubElementFromStr(sub, str_NAME);
        if (child != NULL) {
            error = gn_GCSP_convert_name(child, &(*track)->artist);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
        child = uXMLGetSubElementFromStr(sub, "ARTIST_TYPE");
        if (child != NULL) {
            error = gn_GCSP_convert_artist_type(child, &(*track)->artist_type);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
        error = gn_GCSP_convert_artist_era_array(sub, &(*track)->eras, &(*track)->era_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        child = uXMLGetSubElementFromStr(sub, "ORIGIN");
        if (child != NULL) {
            error = gn_GCSP_convert_artist_origin(child, &(*track)->origin);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
    }
    error = gn_GCSP_convert_genre_array(element, &(*track)->genres, &(*track)->genre_count, str_1_4);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_genre_array(element, &(*track)->genres_v2, &(*track)->genre_v2_count, "2");
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_string(element, "ORD", &(*track)->ordinal);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (version == 2) {
        error = convert_title_array(element, &(*track)->titles);
        if (error == 0)
            error = select_title((*track)->titles, &(*track)->title);
        if (error)
            return error;
    } else {
        sub = uXMLGetSubElementFromStr(element, str_TITLE);
        if (sub != NULL) {
            error = gn_GCSP_convert_title(sub, &(*track)->title);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
    }
    sub = uXMLGetSubElementFromStr(element, "TUI");
    if (sub != NULL) {
        error = gn_GCSP_convert_string(sub, str_ID, &(*track)->tuid);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        error = gn_GCSP_convert_string(sub, "TAG", &(*track)->tuid_tag);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    error = gn_GCSP_convert_string(element, "DATE", &(*track)->year);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    return error;
}

gn_error gn_GCSP_convert_track_array(xml_element *element, gn_uint32 version, gn_track ***tracks, gn_uint32 *count)
{
    gn_uint32 i;
    gn_uint32 n;
    gn_uint32 total;
    xml_tag *sub;
    const gn_char *name;
    gn_error error = 0;

    if (element == NULL || tracks == NULL || count == NULL)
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
        if (gn_strcmp(name, "TRACK") == 0)
            (*count)++;
    }
    if (*count == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    *tracks = _gnmem_malloc(*count * sizeof(gn_track *));
    if (*tracks == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*tracks, 0, *count * sizeof(gn_track *));
    for (i = 0, n = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        name = GetXMLTagName(sub);
        if (name == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(name, "TRACK") == 0) {
            error = gn_GCSP_convert_track(sub, version, &(*tracks)[n]);
            if (error)
                return error;
            n++;
        }
    }
    return error;
}

gn_error gn_GCSP_convert_album(xml_element *element, gn_album **album)
{
    gn_error error = 0;
    xml_element *sub = NULL;
    xml_element *child;
    const gn_char *str;
    gn_uint32 version = 1;

    if (element == NULL || album == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    str = uXMLGetAttrFromStr(element, "VERSION");
    if (str != NULL && *str != '\0') {
        version = gn_atou32(str);
        if (version != 1 && version != 2)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
    }
    *album = _gnmem_malloc(sizeof(**album));
    if (*album == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
    gnmem_memset(*album, 0, sizeof(**album));
    if (version == 2)
        error = convert_credits(element, &(*album)->credits, &(*album)->artist_credit, &sub);
    else
        error = find_primary_credit(element, &sub);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (sub != NULL) {
        child = uXMLGetSubElementFromStr(sub, str_NAME);
        if (child != NULL) {
            error = gn_GCSP_convert_name(child, &(*album)->artist);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
        child = uXMLGetSubElementFromStr(sub, "ARTIST_TYPE");
        if (child != NULL) {
            error = gn_GCSP_convert_artist_type(child, &(*album)->artist_type);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
        error = gn_GCSP_convert_artist_era_array(sub, &(*album)->eras, &(*album)->era_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        child = uXMLGetSubElementFromStr(sub, "ORIGIN");
        if (child != NULL) {
            error = gn_GCSP_convert_artist_origin(child, &(*album)->origin);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
    }
    error = gn_GCSP_convert_genre_array(element, &(*album)->genres, &(*album)->genre_count, str_1_4);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_genre_array(element, &(*album)->genres_v2, &(*album)->genre_v2_count, "2");
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    sub = uXMLGetSubElementFromStr(element, "REV");
    if (sub != NULL) {
        error = gn_GCSP_convert_string(sub, "LEVEL", &(*album)->revision);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    sub = uXMLGetSubElementFromStr(element, "PKG_LANG");
    if (sub != NULL) {
        str = uXMLGetAttrFromStr(sub, str_ID);
        if (str != NULL) {
            (*album)->language = gn_strdup(str);
            if ((*album)->language == NULL)
                return GN_ERROR(GNPKG_ALBUM, GNERR_NOMEM);
        }
    }
    if (version == 2) {
        error = convert_title_array(element, &(*album)->titles);
        if (error == 0)
            error = select_title((*album)->titles, &(*album)->title);
        if (error)
            return error;
    } else {
        sub = uXMLGetSubElementFromStr(element, str_TITLE);
        if (sub != NULL) {
            error = gn_GCSP_convert_title(sub, &(*album)->title);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                return error;
        }
    }
    error = gn_GCSP_convert_track_array(element, version, &(*album)->tracks, &(*album)->track_count);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_string(element, "TRACK_CNT", &(*album)->track_total);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    sub = uXMLGetSubElementFromStr(element, "TUI");
    if (sub != NULL) {
        error = gn_GCSP_convert_string(sub, str_ID, &(*album)->tuid);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        error = gn_GCSP_convert_string(sub, "TAG", &(*album)->tuid_tag);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    error = gn_GCSP_convert_string(element, "DATE", &(*album)->year);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_string(element, "LABEL", &(*album)->label);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_string(element, "DISC_IN_SET", &(*album)->disc_in_set);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    error = gn_GCSP_convert_string(element, "TOTAL_IN_SET", &(*album)->total_in_set);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (error == GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        error = 0;
    return error;
}

gn_error gn_GCSP_convert_extend_album(xml_element *element, gn_album *album)
{
    gn_error error;

    if (element == NULL || album == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    error = convert_ranking(element, &album->popularity_v2, &album->popularity);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (album->title != NULL) {
        error = gn_GCSP_convert_phonetic_title_array(element, &album->title->phonetics, &album->title->phonetic_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    if (album->artist != NULL) {
        error = gn_GCSP_convert_phonetic_name_array(element, &album->artist->phonetics, &album->artist->phonetic_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    error = gn_GCSP_convert_xid_array(element, &album->xids, &album->xid_count);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (album->track_count) {
        error = gn_GCSP_convert_extend_track_array(element, album->tracks, album->track_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    if (error == GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        error = 0;
    return error;
}

gn_error convert_ranking(xml_element *element, gn_char **popularity, gn_char **popularity_v2)
{
    gn_error error = 0;
    gn_uint32 i;
    gn_uint32 total;
    gn_char *rank = NULL;

    if (element == NULL || popularity == NULL || popularity_v2 == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    total = uXMLGetSubElementCount(element);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    for (i = 0; i < total; i++) {
        xml_element *sub = uXMLGetSubElement(element, i);
        const gn_char *str;

        if (sub == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        str = uXMLGetName(sub);
        if (str == NULL)
            return GN_ERROR(GNPKG_ALBUM, GNERR_BADRESPONSE);
        if (gn_strcmp(str, "RANKING") == 0) {
            error = gn_GCSP_convert_string(sub, "RANK", &rank);
            if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
                break;
            sub = uXMLGetSubElementFromStr(sub, "DURATION");
            if (sub == NULL) {
                if (*popularity == NULL)
                    *popularity = rank;
            } else {
                str = uXMLGetAttrFromStr(sub, "UNITS");
                if (str == NULL) {
                    if (*popularity == NULL)
                    *popularity = rank;
                } else if (gn_stricmp(str, "DAYS") != 0) {
                    if (*popularity == NULL)
                    *popularity = rank;
                } else {
                    str = uXMLGetData(sub);
                    if (str == NULL) {
                        if (*popularity == NULL)
                    *popularity = rank;
                    } else if (gn_stricmp(str, "0") == 0) {
                        if (*popularity == NULL)
                    *popularity = rank;
                    } else if (gn_stricmp(str, "30") == 0) {
                        if (*popularity_v2 == NULL)
                            *popularity_v2 = rank;
                    }
                }
            }
        }
    }
    return error;
}

gn_bool is_primary(xml_element *element)
{
    const gn_char *str = uXMLGetAttrFromStr(element, str_PRIMARY);

    if (str != NULL && gn_strcmp(str, str_Y) == 0)
        return 1;
    return 0;
}

gn_error gn_GCSP_convert_extend_track_array(xml_element *element, gn_track **tracks, gn_uint32 count)
{
    gn_error error = 0;
    gn_uint32 total;
    gn_uint32 i;
    gn_uint32 j;
    xml_tag *sub;
    const gn_char *str;

    if (element == NULL || tracks == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    total = uXMLGetSubElementCount(element);
    if (total == 0)
        return GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND);
    for (i = 0; i < total; i++) {
        sub = GetXMLSubTag(element, i);
        if (sub == NULL)
            return GNERR_BADRESPONSE;
        str = GetXMLTagName(sub);
        if (str == NULL)
            return GNERR_BADRESPONSE;
        if (gn_strcmp(str, "TRACK") == 0) {
            str = GetXMLSubTagData(sub, "ORD");
            if (str == NULL)
                return GNERR_BADRESPONSE;
            for (j = 0; j < count; j++) {
                if (gn_strcmp(str, tracks[j]->ordinal) == 0) {
                    error = gn_GCSP_convert_extend_track(sub, tracks[j]);
                    if (error)
                        return error;
                    break;
                }
            }
        }
    }
    return error;
}

gn_error gn_GCSP_convert_extend_track(xml_element *element, gn_track *track)
{
    gn_error error;

    if (element == NULL || track == NULL)
        return GN_ERROR(GNPKG_ALBUM, GNERR_BADARG);
    error = convert_ranking(element, &track->popularity_v2, &track->popularity);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    if (track->title != NULL) {
        error = gn_GCSP_convert_phonetic_title_array(element, &track->title->phonetics, &track->title->phonetic_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    if (track->artist != NULL) {
        error = gn_GCSP_convert_phonetic_name_array(element, &track->artist->phonetics, &track->artist->phonetic_count);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
    }
    error = gn_GCSP_convert_xid_array(element, &track->xids, &track->xid_count);
    if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
        return error;
    return 0;
}
