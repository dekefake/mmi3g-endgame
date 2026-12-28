#include "gracenote.h"

#define LLUERR(code) GN_ERROR(GNPKG_LLU, code)
#define LLU_REPACK(error) (((error) & 0xffff) | GN_ERROR(GNPKG_LLU, 0))

#define LOOKUP_OFFSETS 0x10
#define LOOKUP_ID 0x20
#define LOOKUP_TEXT 0x40
#define LOOKUP_TOC 0x80
#define LOOKUP_TRACK 0x100

gn_error gnllu_create_data_file(gn_handle *fd, const gn_char *path)
{
    gn_univ_header header = {0};
    gn_error error;

    if (fd == NULL || path == NULL)
        return LLUERR(GNERR_BADARG);
    init_univ_header(&header);
    *fd = _gnfs_create(path, 4, 3);
    if (*fd == GN_INVALID_FD)
        return gnfs_get_error();
    header.format = 7;
    error = gn_edb_im_store_univ_header_fd(*fd, &header);
    if (error)
        return error;
    return 0;
}

gn_error create_index(db_t *db, const gn_char *path, const db_index_cfg *cfg)
{
    gn_univ_header header = {0};
    gn_error error;

    if (db == NULL || path == NULL)
        return LLUERR(GNERR_BADARG);
    init_univ_header(&header);
    error = db_create(db, path, 3, cfg);
    if (error)
        return error;
    header.format = 8;
    error = gn_edb_im_store_index_univ_header_db(*db, &header);
    if (error) {
        db_close(*db);
        return error;
    }
    return 0;
}

gn_error gnllu_create_cd_album_index(void *handle, const gn_char *path)
{
    return create_index(handle, path, &cd_album_index);
}

gn_error gnllu_create_cd_track_album_map(void *handle, const gn_char *path)
{
    return create_index(handle, path, &cd_track_album_map);
}

gn_error gnllu_create_dvd_index(void *handle, const gn_char *path)
{
    return create_index(handle, path, &dvd_index);
}

gn_error gnllu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    gn_error error = 0;
    gn_edb *edb = NULL;

    if (!gnllu_initialized)
        return LLUERR(GNERR_NOTREADY);
    if ((selector & GN_MODE_CD) == GN_MODE_CD) {
        error = gnedb_create(selector, cfg, &edb);
        if (error) {
            error = LLU_REPACK(error);
            goto done;
        }
    } else {
        error = gnedb_create(selector, cfg, &edb);
        if (error) {
            error = LLU_REPACK(error);
            goto done;
        }
    }
    if ((selector & GN_MODE_CD) == GN_MODE_CD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_cd_album_index);
        gn_edbim_set_create_call(edb->im, 0x10911, gnllu_create_cd_track_album_map);
    } else if ((selector & GN_MODE_DVD) == GN_MODE_DVD) {
        gn_edbim_set_create_call(edb->im, 0x914, (gn_edbim_create_fn)gnllu_create_data_file);
        gn_edbim_set_create_call(edb->im, 0x911, gnllu_create_dvd_index);
    }
    error = gnedb_open(1, edb);
    if (error)
        return LLU_REPACK(error);
    if (handle != NULL)
        *handle = edb;
done:
    return error;
}

gn_error gncdlu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle)
{
    if ((selector & 0xfff) != 1)
        return LLUERR(GNERR_BADARG);
    return gnllu_open_db(selector, cfg, handle);
}

gn_error gnllu_close_db(gn_edb *edb)
{
    if (edb == NULL)
        return LLUERR(GNERR_BADARG);
    clear_results(edb);
    gnedb_close(edb);
    return gnedb_destroy(edb);
}

gn_error gnllu_get_handle_cfg(void *handle, gn_edb_handle_cfg *cfg)
{
    return gn_edb_get_handle_cfg(handle, cfg);
}

gn_error gnllu_local_lookup(void *handle, const gn_char *toc, gn_uint32 number, gn_uint32 flags, gn_uint32 *found)
{
    gn_error error = 0;
    void *key = NULL;
    gn_uint32 track_id = 0;
    gn_uint32 *offsets = NULL;
    gn_uint32 count = 0;
    gn_char *p = NULL;
    gn_char *end = NULL;
    gn_uint32 i;

    if (toc == NULL || *toc == '\0')
        return LLUERR(GNERR_BADARG);
    if (handle == NULL)
        return LLUERR(GNERR_BADARG);
    if (flags & LOOKUP_OFFSETS) {
        for (p = (gn_char *)toc; p != NULL && *p != '\0'; p = end) {
            gn_strtoul(p, &end, 10);
            if (p == end)
                break;
            count++;
        }
        offsets = _gnmem_malloc((count + 1) * sizeof(*offsets));
        if (offsets == NULL)
            return LLUERR(GNERR_NOMEM);
        gnmem_memset(offsets, 0, (count + 1) * sizeof(*offsets));
        offsets[0] = count;
        p = (gn_char *)toc;
        for (i = 0; i < count; i++) {
            offsets[i + 1] = gn_strtoul(p, &p, 10);
            p++;
        }
        key = offsets;
    } else if (flags & (LOOKUP_TRACK | LOOKUP_ID)) {
        track_id = gn_atou32(toc);
        if (track_id == 0)
            return LLUERR(GNERR_BADARG);
    } else if (flags & LOOKUP_TOC) {
        key = (void *)toc;
        track_id = number;
    } else if (!(flags & LOOKUP_TEXT)) {
        return LLUERR(GNERR_BADARG);
    }
    clear_results(handle);
    if (flags & LOOKUP_TEXT)
        error = lookup_text(handle, toc, flags, found);
    else
        error = lookup_toc(handle, flags, found, key, track_id);
    if ((flags & LOOKUP_OFFSETS) && offsets != NULL)
        _gnmem_free(offsets);
    return error;
}

gn_error load_result_data(gn_edb *edb, gn_result **results, gn_uint32 count)
{
    gn_result **result = NULL;
    xml_tag *tag = NULL;
    void *data = NULL;
    gn_uint32 size = 0;
    gn_error error = 0;
    gn_uint32 i;

    if (edb == NULL || results == NULL || count == 0)
        return LLUERR(GNERR_BADARG);
    edb->match_index = -1;
    result = results;
    for (i = 0; i < count; i++) {
        if ((*result)->xml == NULL) {
            error = gnllu_result_info_alloc(*result, &data, &size);
            if (error == 0) {
                error = ParseBufToXMLTag(data, size, &tag);
                if (error == 0) {
                    if (count > 1) {
                        error = copy_album_xml(tag, &(*result)->xml, 0);
                        if (error == 0) {
                            SmartDisposeXMLTag(&tag);
                        } else {
                            return error;
                        }
                    } else {
                        (*result)->xml = tag;
                    }
                }
                _gnmem_free(data);
            }
        }
        result++;
    }
    return error;
}

gn_error copy_album_xml(xml_tag *tag, xml_tag **out, gn_uint32 ordinal)
{
    xml_tag *child_copy = NULL;
    xml_tag *copy = NULL;
    gn_uint32 count;
    int is_album = 0;
    const gn_char *name;
    xml_tag *album;
    xml_tag *album_copy;
    xml_tag *sub;
    gn_uint32 i;

    if (tag == NULL)
        return LLUERR(GNERR_BADARG);
    if (out == NULL)
        return LLUERR(GNERR_BADARG);
    name = GetXMLTagName(tag);
    if (name == NULL)
        return LLUERR(GNERR_BADXML);
    if (gn_strcmp(name, "ALB") == 0)
        is_album = 1;
    copy = CloneXMLTag(tag, 0);
    if (copy == NULL)
        return LLUERR(GNERR_NOMEM);
    if (is_album == 1) {
        album = tag;
        album_copy = copy;
    } else {
        album = GetXMLSubTagFromStr(tag, "ALBUM");
        if (album == NULL) {
            SmartDisposeXMLTag(&copy);
            return LLUERR(GNERR_BADXML);
        }
        album_copy = CloneXMLTag(album, 0);
        if (album_copy == NULL) {
            SmartDisposeXMLTag(&copy);
            return LLUERR(GNERR_NOMEM);
        }
        AddXMLSubTag(copy, album_copy);
    }
    count = GetXMLSubTagCount(album);
    for (i = 0; i < count; i++) {
        xml_tag *child = GetXMLSubTag(album, i);

        name = GetXMLTagName(child);
        if (is_album == 0) {
            if (gn_strcmp(name, "TRACK") == 0) {
                if (ordinal != 0) {
                    sub = GetXMLSubTagFromStr(child, "ORD");
                    if (sub != NULL) {
                        name = GetXMLTagData(sub);
                        if (name != NULL) {
                            if (gn_strtoul(name, NULL, 10) == ordinal) {
                                child_copy = CloneXMLTag(child, 1);
                                if (child_copy != NULL)
                                    AddXMLSubTag(album_copy, child_copy);
                            }
                        }
                    }
                }
            } else {
                child_copy = CloneXMLTag(child, 1);
                if (child_copy != NULL)
                    AddXMLSubTag(album_copy, child_copy);
            }
        } else if (is_album == 1) {
            if (gn_strcmp(name, "TRKS") != 0) {
                child_copy = CloneXMLTag(child, 1);
                if (child_copy != NULL)
                    AddXMLSubTag(album_copy, child_copy);
            } else {
                child_copy = CloneXMLTag(child, 0);
                if (child_copy != NULL)
                    AddXMLSubTag(album_copy, child_copy);
            }
        }
    }
    *out = copy;
    return 0;
}

gn_error gnllu_select_album_match(void *handle, gn_uint32 index, gn_char **id, gn_char **tag, gn_char **track)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_result *result = NULL;
    gn_char buf[64] = "";
    xml_tag *element;
    const gn_char *data;

    if (edb == NULL)
        return LLUERR(GNERR_BADARG);
    edb->match_index = -1;
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    edb->match_index = index;
    if (result->xml != NULL && id != NULL && tag != NULL) {
        element = GetXMLSubTagFromStr(result->xml, "ALBUM");
        if (element != NULL) {
            element = GetXMLSubTagFromStr(element, "TUI");
            if (element != NULL) {
                data = GetXMLSubTagData(element, "ID");
                if (data != NULL) {
                    *id = gn_strdup(data);
                    if (*id == NULL)
                        return LLUERR(GNERR_NOMEM);
                }
                data = GetXMLSubTagData(element, "TAG");
                if (data != NULL) {
                    *tag = gn_strdup(data);
                    if (*tag == NULL)
                        return LLUERR(GNERR_NOMEM);
                }
            }
        } else {
            *id = _gnmem_malloc(gn_sprintf(buf, "%ld", result->id) + 1);
            if (*id == NULL)
                return LLUERR(GNERR_NOMEM);
            gn_strcpy(*id, buf);
        }
    }
    if (track != NULL) {
        if (result->track_number != 0) {
            gn_sprintf(buf, "%d", result->track_number);
            *track = gn_strdup(buf);
            if (*track == NULL)
                return LLUERR(GNERR_NOMEM);
        } else {
            *track = NULL;
        }
    }
    return error;
}

gn_error gnllu_get_album_data(void *handle, xml_tag **xml)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_result *result = NULL;

    if (edb == NULL || xml == NULL)
        return LLUERR(GNERR_BADARG);
    if (edb->match_index == -1)
        return LLUERR(GNERR_NOMATCH);
    error = gnResultMgr_get_result_ptr(mgr, edb->match_index, &result);
    if (error == 0)
        *xml = result->xml;
    return error;
}

gn_error gnllu_has_album_match(gn_edb *edb, gn_bool *selected)
{
    if (edb->match_index == -1)
        *selected = 0;
    else
        *selected = 1;
    return 0;
}

gn_error gnllu_get_album_match_index(gn_edb *edb, gn_bool *selected, int *index)
{
    if (edb->match_index == -1)
        *selected = 0;
    else
        *selected = 1;
    *index = edb->match_index;
    return 0;
}

gn_error gnllu_get_match_count(void *handle, gn_uint32 *count)
{
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;

    if (edb != NULL && count != NULL) {
        *count = mgr->count;
        return 0;
    }
    return LLUERR(GNERR_BADARG);
}

gn_error gnllu_get_distance(void *handle, gn_uint32 index, double *distance)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_result *result = NULL;

    if (edb == NULL || distance == NULL)
        return LLUERR(GNERR_BADARG);
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    *distance = result->distance;
    return 0;
}

gn_error gnllu_get_rank(void *handle, gn_uint32 index, gn_uint32 *rank)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_result *result = NULL;

    if (edb == NULL || rank == NULL)
        return LLUERR(GNERR_BADARG);
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    *rank = result->rank;
    return 0;
}

gn_error gnllu_get_text_hint_score(void *handle, gn_uint32 index, gn_uint32 *score)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_result *result = NULL;

    if (edb == NULL || score == NULL)
        return LLUERR(GNERR_BADARG);
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    *score = result->text_hint_score;
    return 0;
}

gn_error gnllu_convert_album_data(gn_edb *handle, gn_uint32 index, gn_album **album, gn_bool basic)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr;
    gn_result *result = NULL;
    gn_uint32 count = 0;
    xml_tag *tag;

    if (album == NULL || handle == NULL || (handle != gnedb_get_handle(0x401001) && handle != gnedb_get_handle(0x201001)))
        return LLUERR(GNERR_BADARG);
    mgr = &edb->results;
    error = gnllu_get_match_count(handle, &count);
    if (error)
        return error;
    if (index >= count)
        return LLUERR(GNERR_NOTFOUND);
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    tag = GetXMLSubTagFromStr(result->xml, "ALBUM");
    if (tag != NULL) {
        error = gn_album_data_convert_album(1, tag, album);
        if (error)
            return error;
        if (basic != 1) {
            tag = GetXMLSubTagFromStr(result->xml, "POPULARITY");
            if (tag != NULL) {
                error = gn_album_data_convert_extend_album(1, tag, *album);
                if (error)
                    return error;
            }
            tag = GetXMLSubTagFromStr(result->xml, "ALBUM_CONTENT");
            if (tag != NULL) {
                error = gn_album_data_convert_extend_album(1, tag, *album);
                if (error)
                    return error;
            }
        }
    } else {
        error = gn_album_data_convert_album(2, result->xml, album);
    }
    return error;
}

gn_error gnllu_get_dvd_video_data(void *handle, gn_uint32 index, void **data)
{
    gn_error error = 0;
    gn_edb *edb = handle;
    gn_result_mgr *mgr;
    gn_result *result = NULL;
    gn_uint32 count = 0;

    if (handle == NULL || data == NULL)
        return LLUERR(GNERR_BADARG);
    mgr = &edb->results;
    gnllu_get_match_count(handle, &count);
    if (index >= count)
        return LLUERR(GNERR_NOTFOUND);
    error = gnResultMgr_get_result_ptr(mgr, index, &result);
    if (error)
        return error;
    *data = result->dvd_data;
    return 0;
}

gn_error gnllu_select_dvd_match(void *handle, gn_uint32 index)
{
    gn_edb *edb = handle;

    if (edb == NULL)
        return LLUERR(GNERR_BADARG);
    return gnResultMgr_select_result(&edb->results, index);
}

gn_error lookup_text(void *handle, const gn_char *text, gn_uint32 flags, gn_uint32 *found)
{
    return LLUERR(GNERR_NOTSUPPORTED);
}

gn_error lookup_toc(void *handle, gn_uint32 flags, gn_uint32 *found, void *toc, gn_uint32 track_id)
{
    gn_error error = 0;
    gn_uint32 count = 0;
    gn_result **results = NULL;
    gn_result *result = NULL;
    gn_edb *edb = handle;
    gn_result_mgr *mgr = &edb->results;
    gn_uint32 album_id = 0;
    gn_uint32 track_number = 0;
    gn_uint32 i;

    if (edb == NULL || found == NULL)
        return LLUERR(GNERR_BADARG);
    if (flags & LOOKUP_TRACK) {
        error = gnedb_lookup_track_id(handle, track_id, &album_id, &track_number);
        if (error)
            return error;
        track_id = album_id;
    }
    error = gnllu_lookup(handle, toc, track_id, flags, found, &results, &count);
    if (error)
        return error;
    if (*found != 0) {
        error = gnResultMgr_init(mgr, count);
        if (error)
            return error;
        for (i = 0; i < count; i++) {
            error = gnllu_clone_result(results[i], &result, handle);
            if (error)
                return error;
            if ((flags & LOOKUP_TRACK) && i == 0)
                result->track_number = track_number;
            error = gnResultMgr_set_result_ptr(mgr, i, result);
            if (error)
                return error;
        }
        gnResultMgr_sort(mgr);
        if (edb->selector & 2)
            error = LLUERR(GNERR_NOTSUPPORTED);
        else
            error = load_result_data(edb, mgr->results, mgr->count);
        if (error)
            return error;
        gnllu_release_static_results();
    }
    return 0;
}

gn_error parse_offsets(const gn_char *str, gn_uint16 **offsets, gn_uint32 *count)
{
    gn_char *p = NULL;
    gn_uint32 n = 0;
    gn_uint32 i;
    gn_error error;

    if (str == NULL || offsets == NULL || count == NULL)
        return LLUERR(GNERR_BADARG);
    for (p = (gn_char *)str; p != NULL && *p != '\0'; p++) {
        gn_strtoul(p, &p, 10);
        n++;
        if (*p == '\0')
            break;
    }
    error = alloc_zeroed((void **)offsets, n * sizeof(**offsets));
    if (error)
        return error;
    *count = n;
    p = (gn_char *)str;
    for (i = 0; i < n; i++) {
        (*offsets)[i] = gn_strtoul(p, &p, 10);
        p++;
    }
    return 0;
}

gn_error alloc_zeroed(void **p, gn_size size)
{
    if (p == NULL || size == 0)
        return LLUERR(GNERR_BADARG);
    *p = _gnmem_malloc(size);
    if (*p == NULL)
        return LLUERR(GNERR_NOMEM);
    gnmem_memset(*p, 0, size);
    return 0;
}
