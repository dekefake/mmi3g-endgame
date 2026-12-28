#include "gracenote.h"

gn_error gn_ext_data_init(gn_ext_data **ext_data)
{
    if (ext_data == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    *ext_data = _gnmem_malloc(sizeof(**ext_data));
    if (*ext_data == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
    gnmem_memset(*ext_data, 0, sizeof(**ext_data));
    (*ext_data)->version = 1;
    return 0;
}

gn_error gn_ext_data_smart_free(gn_ext_data **ext_data)
{
    if (ext_data == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    GN_SMART_FREE(ext_data);
    return 0;
}

gn_error gn_ext_data_serialize(gn_ext_data *ext_data, gn_char **out)
{
    gn_error error = 0;
    xml_tag *tag = NULL;
    gn_char *xml = NULL;
    gn_char *packed = NULL;

    if (ext_data == NULL || out == NULL || ext_data->version > 1)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    error = ext_data_to_xml(ext_data, &tag);
    if (error == 0) {
        error = ext_data_render(tag, &xml);
        if (error == 0) {
            error = ext_data_pack(xml, &packed);
            if (error == 0)
                *out = packed;
            if (xml != NULL) {
                _gnmem_free(xml);
                xml = NULL;
            }
        }
        SmartDisposeXMLTag(&tag);
    }
    return error;
}

gn_error gn_ext_data_deserialize(gn_ext_data *ext_data, const gn_char *packed)
{
    gn_error error = 0;
    gn_char *xml = NULL;
    xml_tag *tag = NULL;

    if (ext_data == NULL || packed == NULL || gnmem_memcmp(packed, "GNXD", 4) != 0)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    error = ext_data_unpack(packed, &xml);
    if (error == 0) {
        error = ext_data_parse(xml, &tag);
        if (error == 0) {
            error = ext_data_from_xml(tag, ext_data);
            SmartDisposeXMLTag(&tag);
        }
        if (xml != NULL) {
            _gnmem_free(xml);
            xml = NULL;
        }
    }
    return error;
}

const gn_char str_GX[] = "GX";
const gn_char str_V[] = "V";
const gn_char str_lu[] = "%lu";
const gn_char str_GID[] = "GID";
const gn_char str_GE[] = "GE";
const gn_char str_1_3[] = "1";
const gn_char str_M[] = "M";
const gn_char str_2_2[] = "2";
const gn_char str_ER[] = "ER";
const gn_char str_OR[] = "OR";
const gn_char str_AT[] = "AT";
const gn_char str_PO[] = "PO";
const gn_char str_TK[] = "TK";
const gn_char str_AL[] = "AL";
const gn_char str_AR[] = "AR";

gn_error ext_data_to_xml(gn_ext_data *ext_data, xml_tag **tag)
{
    gn_char buf[128] = {0};
    xml_tag *parent;
    xml_tag *sub;
    gn_error error;

    if (ext_data == NULL || tag == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    *tag = CreateEmptyXMLTag();
    if (*tag == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
    do {
        error = SetXMLTagNameFromStr(*tag, str_GX);
        if (error)
            break;
        error = SetXMLTagAttrFromInt(*tag, str_V, 1);
        if (error)
            break;
        if (ext_data->global_id != 0) {
            gnmem_memset(buf, 0, sizeof(buf));
            gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->global_id);
            sub = CreateXMLTagFromStr(str_GID, buf);
            if (sub == NULL) {
                error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                break;
            }
            AddXMLSubTag(*tag, sub);
        }
        if (ext_data->genre != 0 || ext_data->secondary_genre != 0) {
            parent = CreateXMLTagFromStr(str_GE, NULL);
            if (ext_data->genre != 0) {
                gnmem_memset(buf, 0, sizeof(buf));
                gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->genre);
                sub = CreateXMLTagFromStr(str_1_3, buf);
                if (sub == NULL) {
                    error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                    break;
                }
                if (ext_data->genre_version != 0) {
                    error = SetXMLTagAttrFromInt(sub, str_M, ext_data->genre_version);
                    if (error)
                        break;
                }
                AddXMLSubTag(parent, sub);
            }
            if (ext_data->secondary_genre != 0) {
                gnmem_memset(buf, 0, sizeof(buf));
                gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->secondary_genre);
                sub = CreateXMLTagFromStr(str_2_2, buf);
                if (sub == NULL) {
                    error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                    break;
                }
                if (ext_data->secondary_genre_version != 0) {
                    error = SetXMLTagAttrFromInt(sub, str_M, ext_data->secondary_genre_version);
                    if (error)
                        break;
                }
                AddXMLSubTag(parent, sub);
            }
            AddXMLSubTag(*tag, parent);
        }
        if (ext_data->era != 0) {
            gnmem_memset(buf, 0, sizeof(buf));
            gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->era);
            sub = CreateXMLTagFromStr(str_ER, buf);
            if (sub == NULL) {
                error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                break;
            }
            if (ext_data->era_version != 0) {
                error = SetXMLTagAttrFromInt(sub, str_M, ext_data->era_version);
                if (error)
                    break;
            }
            AddXMLSubTag(*tag, sub);
        }
        if (ext_data->origin != 0) {
            gnmem_memset(buf, 0, sizeof(buf));
            gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->origin);
            sub = CreateXMLTagFromStr(str_OR, buf);
            if (sub == NULL) {
                error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                break;
            }
            AddXMLSubTag(*tag, sub);
        }
        if (ext_data->artist_type != 0) {
            gnmem_memset(buf, 0, sizeof(buf));
            gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->artist_type);
            sub = CreateXMLTagFromStr(str_AT, buf);
            if (sub == NULL) {
                error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                break;
            }
            AddXMLSubTag(*tag, sub);
        }
        if (ext_data->track_popularity != 0 || ext_data->album_popularity != 0 || ext_data->popularity != 0) {
            parent = CreateXMLTagFromStr(str_PO, NULL);
            if (ext_data->track_popularity != 0) {
                gnmem_memset(buf, 0, sizeof(buf));
                gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->track_popularity);
                sub = CreateXMLTagFromStr(str_TK, buf);
                if (sub == NULL) {
                    error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                    break;
                }
                AddXMLSubTag(parent, sub);
            }
            if (ext_data->album_popularity != 0) {
                gnmem_memset(buf, 0, sizeof(buf));
                gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->album_popularity);
                sub = CreateXMLTagFromStr(str_AL, buf);
                if (sub == NULL) {
                    error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                    break;
                }
                AddXMLSubTag(parent, sub);
            }
            if (ext_data->popularity != 0) {
                gnmem_memset(buf, 0, sizeof(buf));
                gn_snprintf(buf, sizeof(buf) - 1, str_lu, ext_data->popularity);
                sub = CreateXMLTagFromStr(str_AR, buf);
                if (sub == NULL) {
                    error = GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
                    break;
                }
                AddXMLSubTag(parent, sub);
            }
            AddXMLSubTag(*tag, parent);
        }
    } while (0);
    if (error)
        SmartDisposeXMLTag(tag);
    return error;
}

gn_error ext_data_render(xml_tag *tag, gn_char **xml)
{
    if (tag == NULL || xml == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_BADARG);
    *xml = RenderXMLTagToStrEx(tag, 0, 0, 0);
    if (*xml == NULL)
        return GN_ERROR(GNPKG_EDB, GNERR_NOMEM);
    return 0;
}
