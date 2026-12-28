#include "gracenote.h"

extern const gn_char str_V[];
extern const gn_char str_GID[];
extern const gn_char str_GE[];
extern const gn_char str_1_3[];
extern const gn_char str_M[];
extern const gn_char str_2_2[];
extern const gn_char str_ER[];
extern const gn_char str_OR[];
extern const gn_char str_AT[];
extern const gn_char str_PO[];
extern const gn_char str_TK[];
extern const gn_char str_AL[];
extern const gn_char str_AR[];

gn_error ext_data_parse(const gn_char *xml, xml_tag **tag)
{
    if (xml == NULL || tag == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    return ParseStrToXMLTag(xml, tag);
}

gn_error ext_data_from_xml(xml_tag *tag, gn_ext_data *ext_data)
{
    const gn_char *str;
    xml_tag *parent;
    xml_tag *sub;
    gn_uint32 version;

    if (tag == NULL || ext_data == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    str = GetXMLTagAttrFromStr(tag, str_V);
    if (str == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    if (gn_strtoul(str, NULL, 10) > 1)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    ext_data->version = gn_strtoul(str, NULL, 10);
    str = GetXMLSubTagData(tag, str_GID);
    if (str != NULL)
        ext_data->global_id = gn_strtoul(str, NULL, 10);
    parent = GetXMLSubTagFromStr(tag, str_GE);
    if (parent != NULL) {
        sub = GetXMLSubTagFromStr(parent, str_1_3);
        if (sub != NULL) {
            str = GetXMLTagAttrFromStr(sub, str_M);
            if (str != NULL) {
                version = gn_strtoul(str, NULL, 10);
                if (version > 1)
                    return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
                ext_data->genre_version = version;
            }
            str = GetXMLTagData(sub);
            if (str != NULL)
                ext_data->genre = gn_strtoul(str, NULL, 10);
        }
        sub = GetXMLSubTagFromStr(parent, str_2_2);
        if (sub != NULL) {
            str = GetXMLTagAttrFromStr(sub, str_M);
            if (str != NULL) {
                version = gn_strtoul(str, NULL, 10);
                if (version > 1)
                    return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
                ext_data->secondary_genre_version = version;
            }
            str = GetXMLTagData(sub);
            if (str != NULL)
                ext_data->secondary_genre = gn_strtoul(str, NULL, 10);
        }
    }
    sub = GetXMLSubTagFromStr(tag, str_ER);
    if (sub != NULL) {
        str = GetXMLTagAttrFromStr(sub, str_M);
        if (str != NULL) {
            version = gn_strtoul(str, NULL, 10);
            if (version > 1)
                return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
            ext_data->era_version = version;
        }
        str = GetXMLTagData(sub);
        if (str != NULL)
            ext_data->era = gn_strtoul(str, NULL, 10);
    }
    str = GetXMLSubTagData(tag, str_OR);
    if (str != NULL)
        ext_data->origin = gn_strtoul(str, NULL, 10);
    str = GetXMLSubTagData(tag, str_AT);
    if (str != NULL)
        ext_data->artist_type = gn_strtoul(str, NULL, 10);
    sub = GetXMLSubTagFromStr(tag, str_PO);
    if (sub != NULL) {
        str = GetXMLSubTagData(sub, str_TK);
        if (str != NULL)
            ext_data->track_popularity = gn_strtoul(str, NULL, 10);
        str = GetXMLSubTagData(sub, str_AL);
        if (str != NULL)
            ext_data->album_popularity = gn_strtoul(str, NULL, 10);
        str = GetXMLSubTagData(sub, str_AR);
        if (str != NULL)
            ext_data->popularity = gn_strtoul(str, NULL, 10);
    }
    return 0;
}
