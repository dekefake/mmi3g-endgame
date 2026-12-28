#include "gracenote.h"

#define ARTIST_TYPE_LIST 0x80028
#define ARTIST_ERA_LIST 0x80029
#define ARTIST_ORIGIN_LIST 0x8002a
#define GENRE_LIST_V1 0x10015
#define GENRE_LIST_V2 0x10018
#define GENRE_PARENT_MAP 0x88002e

extern const gn_char str_GENRE[] __asm__("s_081faa24");
extern const gn_char str_VERSION[] __asm__("s_081faa2c");
extern const gn_char str_1_4[];
extern const gn_char str_ID[];
extern const gn_char str_NAME[];
extern const gn_char str_ORD[];
extern const gn_char str_TITLE[];
extern const gn_char str_TUI[];
extern const gn_char str_TAG[];
extern const gn_char str_TRACK[];
extern const gn_char str_PRIMARY[];
extern const gn_char str_Y[];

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
        if (gn_strcmp(name, str_GENRE) == 0) {
            name = uXMLGetAttrFromStr(sub, str_VERSION);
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
        if (gn_strcmp(name, str_GENRE) == 0) {
            name = uXMLGetAttrFromStr(sub, str_VERSION);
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
    error = gn_GCSP_convert_string(element, str_ORD, &(*track)->ordinal);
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
    sub = uXMLGetSubElementFromStr(element, str_TUI);
    if (sub != NULL) {
        error = gn_GCSP_convert_string(sub, str_ID, &(*track)->tuid);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        error = gn_GCSP_convert_string(sub, str_TAG, &(*track)->tuid_tag);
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
        if (gn_strcmp(name, str_TRACK) == 0)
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
        if (gn_strcmp(name, str_TRACK) == 0) {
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
    str = uXMLGetAttrFromStr(element, str_VERSION);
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
    sub = uXMLGetSubElementFromStr(element, str_TUI);
    if (sub != NULL) {
        error = gn_GCSP_convert_string(sub, str_ID, &(*album)->tuid);
        if (error && error != GN_ERROR(GNPKG_ALBUM, GNERR_NOTFOUND))
            return error;
        error = gn_GCSP_convert_string(sub, str_TAG, &(*album)->tuid_tag);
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
        if (gn_strcmp(str, str_TRACK) == 0) {
            str = GetXMLSubTagData(sub, str_ORD);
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
