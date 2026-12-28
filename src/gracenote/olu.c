#include "gracenote.h"

#define OLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define ERROR_CODE(error) ((error) & 0xffff)
#define OLUERR_TOOSMALL 10
#define OLUERR_NOLINK 0x242
#define FREE(p)          \
    if ((p) != NULL) {   \
        _gnmem_free(p);  \
        (p) = NULL;      \
    }

gn_error gnolu_get_link_id(void *handle, const gn_char *name, int unused, gn_char *id, gn_uint32 size)
{
    gnolu_handle *olc = handle;
    int found = 0;
    const gn_char *source = name;
    xml_tag *tag;
    const gn_char *text;
    gn_uint32 count;
    gn_uint32 i;
    gn_uint32 length;

    if (olc == NULL || id == NULL || size == 0)
        return OLUERR(GNERR_BADARG);
    if (olc->link == NULL)
        return OLUERR(GNERR_NOTFOUND);
    if (source == NULL)
        source = olc->link_source;
    count = GetXMLSubTagCount(olc->link);
    for (i = 0; i < count; i++) {
        tag = GetXMLSubTag(olc->link, i);
        if (tag == NULL)
            return OLUERR(GNERR_BADXML);
        text = GetXMLTagName(tag);
        if (text == NULL)
            return OLUERR(GNERR_BADXML);
        if (gn_strcmp(text, "XID") != 0)
            continue;
        if (source != NULL) {
            text = GetXMLTagAttrFromStr(tag, "DATASOURCE");
            if (text == NULL)
                return OLUERR(GNERR_BADXML);
            if (gn_stricmp(text, source) != 0)
                continue;
        }
        text = GetXMLSubTagData(tag, "IDSTR");
        if (text == NULL)
            return OLUERR(GNERR_BADXML);
        length = gn_strlen(text);
        length++;
        if (length > size)
            return OLUERR(OLUERR_TOOSMALL);
        gn_strcpy(id, text);
        found = 1;
        break;
    }
    if (!found)
        return OLUERR(OLUERR_NOLINK);
    return 0;
}

gn_error gnolu_get_link_id_token(void *handle, const gn_char *name, int unused, gn_char *token, gn_uint32 size)
{
    gnolu_handle *olc = handle;
    int found = 0;
    const gn_char *source = name;
    xml_tag *tag;
    const gn_char *text;
    gn_uint32 count;
    gn_uint32 i;
    gn_uint32 length;

    if (olc == NULL || token == NULL || size == 0)
        return OLUERR(GNERR_BADARG);
    if (olc->link == NULL)
        return OLUERR(GNERR_NOTFOUND);
    if (source == NULL)
        source = olc->link_source;
    count = GetXMLSubTagCount(olc->link);
    for (i = 0; i < count; i++) {
        tag = GetXMLSubTag(olc->link, i);
        if (tag == NULL)
            return OLUERR(GNERR_BADXML);
        text = GetXMLTagName(tag);
        if (text == NULL)
            return OLUERR(GNERR_BADXML);
        if (gn_strcmp(text, "XID") != 0)
            continue;
        if (source != NULL) {
            text = GetXMLTagAttrFromStr(tag, "DATASOURCE");
            if (text == NULL)
                return OLUERR(GNERR_BADXML);
            if (gn_stricmp(text, source) != 0)
                continue;
        }
        text = GetXMLSubTagData(tag, "TOKEN");
        if (text == NULL)
            return OLUERR(GNERR_BADXML);
        length = gn_strlen(text);
        length++;
        if (length > size)
            return OLUERR(OLUERR_TOOSMALL);
        gn_strcpy(token, text);
        found = 1;
        break;
    }
    if (!found)
        return OLUERR(OLUERR_NOLINK);
    return 0;
}

gn_error gnolu_set_link_params(void *handle, gn_bool enabled, const gn_char *source, const gn_char *data)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    olc->link_enabled = enabled;
    FREE(olc->link_source)
    if (source != NULL) {
        olc->link_source = _gnmem_malloc(gn_strlen(source) + 1);
        if (olc->link_source == NULL)
            return OLUERR(GNERR_NOMEM);
        gnmem_memset(olc->link_source, 0, gn_strlen(source) + 1);
        gn_strcpy(olc->link_source, source);
    }
    if (data != NULL) {
        olc->link_data = _gnmem_malloc(gn_strlen(data) + 1);
        if (olc->link_data == NULL)
            return OLUERR(GNERR_NOMEM);
        gnmem_memset(olc->link_data, 0, gn_strlen(data) + 1);
        gn_strcpy(olc->link_data, data);
    }
    return 0;
}

gn_error gnolu_get_link_data(void *handle, xml_tag **xml)
{
    gnolu_handle *olc = handle;

    if (olc == NULL || xml == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->link == NULL)
        return OLUERR(GNERR_NOTFOUND);
    *xml = olc->link;
    return 0;
}

gn_error gnolu_get_album_data(void *handle, xml_tag **xml)
{
    gnolu_handle *olc = handle;

    if (olc == NULL || xml == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->album == NULL)
        return OLUERR(GNERR_NOTFOUND);
    *xml = olc->album;
    return 0;
}

gn_error gnolu_get_pop_data(void *handle, xml_tag **xml)
{
    gnolu_handle *olc = handle;

    if (olc == NULL || xml == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->pop == NULL)
        return OLUERR(GNERR_NOTFOUND);
    *xml = GetXMLSubTagFromStr(olc->pop, "POPULARITY");
    if (*xml == NULL)
        return OLUERR(GNERR_NOTFOUND);
    return 0;
}

gn_error gnolu_set_pop_params(void *handle, gn_bool enabled)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    olc->pop_enabled = enabled;
    return 0;
}

gn_error gnolu_set_album_filter(void *handle, const gn_char *id, const gn_char *tag)
{
    gnolu_handle *olc = handle;
    gn_error error = 0;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    FREE(olc->filter_id)
    FREE(olc->filter_tag)
    if (id != NULL) {
        olc->filter_id = gn_strdup(id);
        if (olc->filter_id == NULL)
            error = OLUERR(GNERR_NOMEM);
    }
    if (!error && tag != NULL) {
        olc->filter_tag = gn_strdup(tag);
        if (olc->filter_tag == NULL)
            error = OLUERR(GNERR_NOMEM);
    }
    if (error) {
        FREE(olc->filter_id)
        FREE(olc->filter_tag)
    }
    return error;
}

gn_error gnolu_get_error_info(void *handle, gn_olu_error_info *info)
{
    gnolu_handle *olc = handle;
    xml_tag *tag;
    const gn_char *text;

    if (olc == NULL || info == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->error == NULL)
        return OLUERR(GNERR_NOTFOUND);
    text = GetXMLTagName(olc->error);
    if (text == NULL)
        return OLUERR(GNERR_NOTFOUND);
    if (gn_strcmp(text, "RESPONSE") == 0) {
        tag = GetXMLSubTagFromStr(olc->error, "ERROR");
        text = GetXMLTagName(tag);
        if (text == NULL)
            return OLUERR(GNERR_NOTFOUND);
        if (gn_strcmp(text, "ERROR") != 0)
            return OLUERR(GNERR_NOTFOUND);
    } else {
        if (gn_strcmp(text, "ERROR") != 0)
            return OLUERR(GNERR_NOTFOUND);
        tag = olc->error;
    }
    if (tag != NULL) {
        text = GetXMLSubTagData(tag, "CODE");
        if (text != NULL) {
            info->code = gn_strdup(text);
            if (info->code == NULL)
                return OLUERR(GNERR_NOMEM);
        }
        text = GetXMLSubTagData(tag, "MESSAGE");
        if (text != NULL) {
            info->message = gn_strdup(text);
            if (info->message == NULL)
                return OLUERR(GNERR_NOMEM);
        }
        text = GetXMLSubTagData(tag, "RETRY");
        if (text != NULL) {
            info->retry = gn_strdup(text);
            if (info->retry == NULL)
                return OLUERR(GNERR_NOMEM);
        }
    }
    return 0;
}

gn_error gnolu_free_error_info(gn_olu_error_info *info)
{
    if (info == NULL)
        return OLUERR(GNERR_BADARG);
    FREE(info->code)
    FREE(info->message)
    FREE(info->retry)
    return 0;
}

gn_error gnolu_set_list_params(void *handle, gn_bool enabled)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    olc->lists_enabled = enabled;
    return 0;
}

gn_error gnolu_online_lookup(void *handle, const gn_char *id, const gn_char *tag, gn_uint32 flags, int *match_type)
{
    gn_error error = 0;
    gnolu_handle *olc = handle;
    int request_count = 0;
    gn_char lookup_key[64] = "";
    int has_lookup;
    const gn_char *link_id = NULL;
    const gn_char *link_tag;
    const gn_char *detail = NULL;
    gn_char pop_key[64] = "";
    gn_char link_key[64] = "";
    gn_uint32 lists = 0;
    gn_uint32 list_mode = 1;
    const gn_char *media;

    if (id == NULL || *id == '\0')
        return OLUERR(GNERR_BADARG);
    if (handle == NULL)
        return OLUERR(GNERR_BADARG);
    if (flags & 8)
        return OLUERR(GNERR_BADARG);
    if (flags & 9)
        return OLUERR(GNERR_BADARG);
    error = olu_reset(olc);
    if (error)
        return error;
    has_lookup = (flags & 0x1f0) != 0;
    if (has_lookup == 1) {
        request_count++;
        gnmem_memset(lookup_key, 0, sizeof(lookup_key));
        gn_snprintf(lookup_key, sizeof(lookup_key) - 1, "%d", request_count);
        if (flags & 0x120) {
            link_id = id;
            link_tag = tag;
        } else {
            link_tag = lookup_key;
        }
        if (olc->selector & GN_OLU_DVD) {
            olc->lookup_type = GN_OLU_DVD;
            if (!olc->cfg.url_set) {
                error = olu_build_url(olc, "dvd", "lookup");
                if (error)
                    return error;
            }
            detail = "DVD_SET";
            if (flags & 0x20)
                error = gn_GCSP_new_DVD_LOOKUP_XML_TUID_request(0, olc->requests, lookup_key, id, tag, detail);
            else if (flags & 0x80) {
                media = flags & 0x200000 ? "VIDEO-CHAPTERFRAME-99" : "VIDEO";
                error = gn_GCSP_new_DVD_LOOKUP_XML_MEDIAID_request(0, olc->requests, lookup_key, id,
                                                                   media, "VTSGROUP", NULL, detail);
            }
        } else if (olc->selector & GN_OLU_CD) {
            olc->lookup_type = GN_OLU_CD;
            if (flags & 2)
                detail = "ALBUM";
            else if (flags & 4)
                detail = "ALBUM_SHORT";
            else if (flags & 8)
                detail = "TRACK";
            if (!olc->cfg.url_set) {
                error = olu_build_url(olc, "album", "lookup");
                if (error)
                    return error;
            }
            if (flags & 0x120)
                error = gn_GCSP_new_ALBUM_LOOKUP_XML_TUID_request(0, olc->requests, lookup_key, id, tag, detail);
            else if (flags & 0x40)
                error = gn_GCSP_new_ALBUM_LOOKUP_XML_FINGERPRINT_request(0, olc->requests, lookup_key, id, tag, detail);
            else if (flags & 0x10)
                error = gn_GCSP_new_ALBUM_LOOKUP_XML_TOC_request(0, olc->requests, lookup_key, id, detail);
        }
        if (error)
            return error;
    } else {
        link_id = id;
        link_tag = tag;
    }
    if (olc->pop_enabled == 1) {
        request_count++;
        gnmem_memset(pop_key, 0, sizeof(pop_key));
        gn_snprintf(pop_key, sizeof(pop_key) - 1, "%d", request_count);
        error = gn_GCSP_new_POPULARITY_XML_request(0, olc->requests, pop_key, link_id, link_tag, NULL, detail);
        if (error)
            return error;
    }
    if (olc->link_enabled == 1) {
        request_count++;
        gnmem_memset(link_key, 0, sizeof(link_key));
        gn_snprintf(link_key, sizeof(link_key) - 1, "%d", request_count);
        if (olc->selector & GN_OLU_DVD) {
            error = gn_GCSP_new_LINK_XML_request(0, olc->requests, link_key, link_id, link_tag, "DVDCASECONTENT",
                                                 olc->link_source, olc->link_data);
            if (!olc->cfg.url_set) {
                error = olu_build_url(olc, "dvd", "link");
                if (error)
                    return error;
            }
        } else if (olc->selector & GN_OLU_CD) {
            error = gn_GCSP_new_LINK_XML_request(0, olc->requests, link_key, link_id, link_tag, "ALBUMCONTENT",
                                                 olc->link_source, olc->link_data);
            if (!olc->cfg.url_set) {
                error = olu_build_url(olc, "album", "link");
                if (error)
                    return error;
            }
        }
        if (error)
            return error;
    }
    if (flags & 0x8000)
        olc->lists_enabled = 1;
    if (olc->lists_enabled == 1) {
        if (olc->selector & GN_OLU_DVD)
            lists = 0x5ffff;
        else if (olc->selector & GN_OLU_CD)
            lists = 0x83ffff;
        if (flags & 0x2000)
            list_mode = 1;
        else if (flags & 0x4000)
            list_mode = 0;
        error = gn_list_add_online_requests(lists, olc->requests, &request_count, list_mode);
        if (!error)
            olc->lists_enabled = 0;
    }
    error = gn_GCSP_HELLO_transact(olc->http_request, olc->response_headers, olc->response_validation, olc->requests,
                                   &olc->responses);
    if (error) {
        olc->error = olc->responses;
        return error;
    }
    if (has_lookup == 1) {
        error = gn_GCSP_get_XML_response(olc->responses, &olc->response, lookup_key, match_type);
        if (error)
            olc->error = olc->response;
    }
    if (match_type != NULL)
        *match_type = olu_match_type(*match_type);
    if (flags & 0x6000)
        gn_list_process_online_responses(olc->responses);
    if (olc->pop_enabled == 1)
        gn_GCSP_get_XML_response(olc->responses, &olc->pop, pop_key, NULL);
    if (olc->link_enabled == 1)
        gn_GCSP_get_XML_response(olc->responses, &olc->link, link_key, NULL);
    if (!error)
        error = olu_finish(olc);
    return error;
}

gn_error gnolu_get_match_count(void *handle, int *count)
{
    gnolu_handle *olc = handle;
    gn_error error;
    gn_uint8 type;

    if (olc == NULL || count == NULL)
        return OLUERR(GNERR_BADARG);
    error = gnolu_get_last_lookup_type(handle, &type);
    if (error)
        return error;
    if (type == GN_OLU_DVD) {
        *count = *olc->dvd_matches;
    } else {
        if (olc->response == NULL)
            return OLUERR(GNERR_NOTFOUND);
        error = gn_GCSP_get_album_match_count(olc->response, count);
        if (error)
            return error;
        if (olc->filter_id != NULL && *count != 0)
            *count = 1;
    }
    return error;
}

gn_error gnolu_get_last_lookup_type(void *handle, gn_uint8 *type)
{
    gnolu_handle *olc = handle;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    switch (olc->lookup_type) {
    case GN_OLU_CD:
        *type = GN_OLU_CD;
        break;
    case GN_OLU_DVD:
        *type = GN_OLU_DVD;
        break;
    default:
        return OLUERR(GNERR_BADARG);
    }
    return 0;
}

gn_error gnolu_convert_all_dvd_video_responses(void *handle)
{
    gn_error error = 0;
    gnolu_handle *olc = handle;
    gn_uint8 type = 0;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    error = gnolu_get_last_lookup_type(handle, &type);
    if (error || type != GN_OLU_DVD)
        return OLUERR(GNERR_BADARG);
    return gn_GCSP_convert_all_dvd_video_sets(olc->response, &olc->dvd_matches);
}

gn_error gnolu_get_dvd_video_match_by_index(void *handle, int index)
{
    return OLUERR(GNERR_NOTSUPPORTED);
}

gn_error gnolu_select_dvd_video_match_by_index(void *handle, int index)
{
    return OLUERR(GNERR_NOTSUPPORTED);
}

gn_error gnolu_convert_album_data(void *handle, int index, gn_album **album)
{
    gn_error error = 0;
    gnolu_handle *olc = handle;
    xml_tag *xml = NULL;

    if (handle == NULL || album == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->response == NULL)
        return OLUERR(GNERR_NOTFOUND);
    if (olc->filter_id != NULL) {
        error = gn_GCSP_get_album_match_by_tui(olc->response, olc->filter_id, olc->filter_tag, &xml);
        if (error)
            return error;
    } else {
        error = gn_GCSP_get_album_match(olc->response, index, &xml, NULL, NULL, NULL, NULL, NULL);
        if (error)
            return error;
    }
    error = gn_album_data_convert_album(1, xml, album);
    if (error)
        return error;
    error = gnolu_get_pop_data(handle, &xml);
    if (error && ERROR_CODE(error) != GNERR_NOTFOUND)
        return error;
    if (!error) {
        error = gn_album_data_convert_extend_album(1, xml, *album);
        if (error)
            return error;
    }
    error = gnolu_get_link_data(gnolu_get_handle(GN_SELECTOR_LINK), &xml);
    if (ERROR_CODE(error) == GNERR_NOTFOUND)
        return 0;
    if (error)
        return error;
    error = gn_album_data_convert_extend_album(1, xml, *album);
    if (error)
        return error;
    return 0;
}

gn_error gnolu_select_album_match(void *handle, int index, gn_char **id, gn_char **tag, gn_char **title)
{
    gn_error error = 0;
    gnolu_handle *olc = handle;
    gn_char *parent_id = NULL;
    gn_char *parent_tag = NULL;

    if (olc == NULL)
        return OLUERR(GNERR_BADARG);
    if (olc->response == NULL)
        return OLUERR(GNERR_NOTFOUND);
    if (olc->filter_id == NULL) {
        FREE(olc->match_id)
        FREE(olc->match_tag)
        FREE(olc->match_title)
        error = gn_GCSP_get_album_match(olc->response, index, &olc->album, &olc->match_id, &olc->match_tag, &olc->match_title,
                                        &parent_id, &parent_tag);
        if (error)
            return error;
    }
    if (title == NULL) {
        if (olc->match_id != NULL && parent_id != NULL) {
            _gnmem_free(olc->match_id);
            olc->match_id = gn_strdup(parent_id);
        }
        if (olc->match_tag != NULL && parent_tag != NULL) {
            _gnmem_free(olc->match_tag);
            olc->match_tag = gn_strdup(parent_tag);
        }
    }
    if (id != NULL && olc->match_id != NULL) {
        *id = gn_strdup(olc->match_id);
        if (*id == NULL)
            error = OLUERR(GNERR_NOMEM);
    }
    if (!error && tag != NULL && olc->match_tag != NULL) {
        *tag = gn_strdup(olc->match_tag);
        if (*tag == NULL)
            error = OLUERR(GNERR_NOMEM);
    }
    if (!error && title != NULL && olc->match_title != NULL) {
        *title = gn_strdup(olc->match_title);
        if (*title == NULL)
            error = OLUERR(GNERR_NOMEM);
    }
    if (error) {
        GN_SMART_FREE(id)
        GN_SMART_FREE(tag)
        GN_SMART_FREE(title)
        if (olc->filter_id == NULL) {
            FREE(olc->match_id)
            FREE(olc->match_tag)
            FREE(olc->match_title)
        }
    }
    FREE(parent_id)
    FREE(parent_tag)
    return error;
}

gn_error gnolu_fetch_list(void *handle, gn_uint32 list, gn_bool force)
{
    if (list == 0)
        return OLUERR(GNERR_BADARG);
    return gnolu_fetch_lists(handle, &list, 1, force);
}

gn_error gnolu_fetch_lists(void *handle, const gn_uint32 *lists, gn_uint32 count, gn_bool force)
{
    gn_error error = 0;
    int request_count = 0;
    gn_uint32 list_mode = force != 1;
    gnolu_handle *olc;
    gn_uint32 i;

    if (lists == NULL || count == 0 || handle == NULL)
        return OLUERR(GNERR_BADARG);
    olc = handle;
    olu_reset(handle);
    if (!olc->cfg.url_set) {
        error = olu_build_url(olc, NULL, "list");
        if (error)
            return error;
    }
    for (i = 0; i < count; i++) {
        error = gn_list_add_online_requests(lists[i], olc->requests, &request_count, list_mode);
        if (error)
            return error;
    }
    error = gn_GCSP_HELLO_transact(olc->http_request, olc->response_headers, olc->response_validation, olc->requests,
                                   &olc->responses);
    if (error) {
        olc->error = olc->responses;
        return error;
    }
    if (!error) {
        error = olu_finish(olc);
        if (error)
            return error;
        if (olc->responses != NULL)
            gn_list_process_online_responses(olc->responses);
    }
    return error;
}

gn_error gnolu_lookup_content_id_online(void *handle, const gn_char *id, const gn_char *tag, const gn_char *content,
                                        const gn_char *source, xml_tag **result, int *match_type)
{
    gn_error error = 0;
    gnolu_handle *olc = handle;
    int status = 0;

    if (result == NULL || match_type == NULL)
        return OLUERR(GNERR_BADARG);
    olu_reset(olc);
    if (!olc->cfg.url_set) {
        error = olu_build_url(olc, NULL, "link");
        if (error)
            return error;
    }
    error = gn_GCSP_DVD_LINK_LOOKUP(olc->http_request, olc->response_headers, olc->response_validation, id, tag, content, source,
                                    result, &status);
    if (!error)
        *match_type = olu_match_type(status);
    return error;
}

int olu_match_type(int status)
{
    switch (status) {
    case 1:
        return 1;
    case 4:
        return 0;
    case 3:
        return 2;
    case 2:
        return 3;
    case 5:
        return 4;
    default:
        return 5;
    }
}
