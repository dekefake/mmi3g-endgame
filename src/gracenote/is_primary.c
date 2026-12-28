#include "gracenote.h"

#define ARTIST_TYPE_LIST 0x80028
#define ARTIST_ERA_LIST 0x80029
#define ARTIST_ORIGIN_LIST 0x8002a
#define GENRE_LIST_V1 0x10015
#define GENRE_LIST_V2 0x10018
#define GENRE_PARENT_MAP 0x88002e

extern const gn_char str_PRIMARY[];
extern const gn_char str_Y[];
extern const gn_char str_TRACK[] __asm__("s_081fa984");
extern const gn_char str_ORD[] __asm__("s_081fa980");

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
