#ifndef GN_ODU_H
#define GN_ODU_H

#include "gn_abs.h"

#define ODU_ERROR(code) GN_ERROR(0x25, code)
#define ODUERR_InvalidCount ODU_ERROR(0x0243)
#define ODU_MAX_TOCS 30
#define ODU_BUFFER_SIZE 4096
#define ODU_PATH_SIZE 260
#define ONLINE_CONFIG_SIZE 0x368

#define ODU_FORMAT_CLEAR 0
#define ODU_FORMAT_CRYPT4 1

#define CACHE_ID 0x2001
#define LOCAL_LOOKUP_ID 0x401001
#define ONLINE_LOOKUP_ID 0x404001

typedef struct gn_odu_config {
    gn_uchar_t reserved[0xcc];
    const gn_char_t *file;
    gn_char_t valid;
} gn_odu_config_t;

typedef struct xml_tag xml_tag_t;

gn_error_t ParseStrToXMLTag(const gn_char_t *text, xml_tag_t **tag);
gn_char_t *RenderXMLTagToStrEx(xml_tag_t *tag, gn_int32_t indent, gn_int32_t newlines, gn_int32_t header);
xml_tag_t *CreateXMLTagFromStr(const gn_char_t *name, const gn_char_t *data);
xml_tag_t *CloneXMLTag(xml_tag_t *tag, gn_int32_t deep);
void SmartDisposeXMLTag(xml_tag_t **tag);
gn_error_t AddXMLSubTag(xml_tag_t *tag, xml_tag_t *child);
gn_error_t RemoveXMLSubTag(xml_tag_t *tag, xml_tag_t *child, gn_int32_t dispose);
xml_tag_t *GetXMLSubTag(xml_tag_t *tag, gn_uint32_t index);
gn_uint32_t GetXMLSubTagCount(xml_tag_t *tag);
xml_tag_t *GetXMLSubTagFromStr(xml_tag_t *tag, const gn_char_t *name);
xml_tag_t *GetXMLSubTagFromStrEx(xml_tag_t *tag, const gn_char_t *name, gn_int32_t *index);
gn_char_t *GetXMLTagName(xml_tag_t *tag);
gn_char_t *GetXMLTagData(xml_tag_t *tag);
gn_char_t *GetXMLTagAttrFromStr(xml_tag_t *tag, const gn_char_t *name);
gn_error_t SetXMLTagAttrFromStr(xml_tag_t *tag, const gn_char_t *name, const gn_char_t *value);
gn_error_t SetXMLTagDataFromStr(xml_tag_t *tag, const gn_char_t *data);
gn_error_t SetXMLSubTagDataFromStr(xml_tag_t *tag, const gn_char_t *path, const gn_char_t *data, gn_int32_t create);
gn_error_t gn_xml_import(xml_tag_t **tag, const gn_char_t *file);

gn_handle_t gnedb_get_handle(gn_uint32_t id);
gn_error_t gncachex_create_iterator(gn_handle_t cache, gn_handle_t *iterator, gn_uint32_t flags, void *arg);
gn_error_t gncachex_iterate_next(gn_handle_t cache, gn_handle_t iterator, gn_bool_t *found, gn_handle_t *data);
gn_error_t gncachex_destroy_iterator(gn_handle_t cache, gn_handle_t iterator);
gn_error_t gncachex_type(gn_handle_t data, gn_int16_t *type);
gn_error_t gncachex_data_key_ptr(gn_handle_t data, gn_uint32_t **key);
gn_error_t gncachex_release_data(gn_handle_t data);
gn_error_t gncachex_add(gn_handle_t cache, const gn_char_t *key, const gn_char_t *data, gn_uint32_t size,
                        gn_uint32_t flags);
gn_error_t gncachex_delete(gn_handle_t cache, const gn_char_t *key, gn_uint32_t flags);
gn_error_t gncachex_delete_record(gn_handle_t cache, gn_uint32_t type, gn_uint32_t flags, void *arg,
                                  const gn_uint32_t *key, gn_uint32_t size);
gn_error_t gnllu_local_lookup(gn_handle_t handle, const gn_char_t *toc, void *arg, gn_uint32_t flags,
                              gn_uint32_t *result);

gn_handle_t gnolu_get_handle(gn_uint32_t id);
gn_error_t gnolu_get_handle_cfg(gn_handle_t handle, void *config);
gn_error_t gnolu_close_olc(gn_handle_t handle);
gn_error_t gncdlu_open_olc(gn_uint32_t id, void *config, void *arg);
gn_error_t gnolu_online_lookup(gn_handle_t handle, const gn_char_t *toc, const gn_char_t *id, gn_uint32_t flags,
                               gn_uint32_t *match);
gn_error_t gnolu_get_match_count(gn_handle_t handle, gn_uint32_t *count);
gn_error_t gnolu_select_album_match(gn_handle_t handle, gn_uint32_t index, gn_char_t **toc, gn_char_t **id,
                                    void *arg);
gn_error_t gnolu_get_album_data(gn_handle_t handle, xml_tag_t **album);

const gn_char_t *gn_get_client_id(void);
const gn_char_t *gnsys_get_cid_tag(void);

gn_error_t gn_odu_query_availability(void);
gn_error_t gn_odu_initialize(const gn_odu_config_t *config);
gn_error_t gn_odu_shutdown(void);
gn_error_t gn_odu_update_needed(gn_bool_t *needed);
gn_error_t gn_odu_export_tocs(const gn_char_t *file);
gn_error_t gn_odu_export_toc_list(const gn_char_t *file, const gn_char_t **toc, gn_int32_t count, gn_bool_t append);
gn_error_t gn_odu_integrate_results(const gn_char_t *file);
gn_error_t gn_odu_prune_cache(void);
gn_error_t gn_odu_process_tocs_file(const gn_char_t *request_file, const gn_char_t *result_file);
gn_error_t gn_odu_process_tocs_buffer(const gn_char_t *request, gn_uint32_t size, gn_char_t **results,
                                      gn_uint32_t *results_size);
gn_error_t gn_odu_release_buffer(gn_char_t *results);

#endif
