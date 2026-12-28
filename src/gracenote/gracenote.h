#ifndef GRACENOTE_H
#define GRACENOTE_H

#include <stddef.h>

typedef unsigned char gn_uint8;
typedef unsigned short gn_uint16;
typedef short gn_int16;
typedef unsigned int gn_uint32;
typedef int gn_int32;
typedef char gn_bool;
typedef char gn_char;
typedef unsigned int gn_size;
typedef int gn_error;
typedef int gn_handle;

#define GN_ERROR(pkg, code) ((gn_error)(0x90000000 | ((pkg) << 16) | (code)))

#define GNPKG_EDB 5
#define GNPKG_EDBIM 14
#define GNPKG_ALBUM 24
#define GNPKG_GCSP 36
#define GNPKG_CONVERT 4

#define GNERR_NOMEM 1
#define GNERR_NOTFOUND 2
#define GNERR_FAILED 3
#define GNERR_BADARG 4
#define GNERR_BUSY 5
#define GNERR_NOTREADY 6

#define GNERR_INVALID 9
#define GNERR_NOTSUPPORTED 15
#define GNERR_RANGE 17
#define GNERR_BADRESPONSE 0x281

#define GN_SMART_FREE(pp)             \
    if ((pp) != NULL && *(pp) != NULL) { \
        _gnmem_free(*(pp));           \
        *(pp) = NULL;                 \
    }

#define GN_INVALID_FD (-1)

void *_gnmem_malloc(gn_size size);
void _gnmem_free(void *p);
void *gnmem_memset(void *p, int c, gn_size n);
void *gnmem_memcpy(void *dst, const void *src, gn_size n);
int gnmem_memcmp(const void *a, const void *b, gn_size n);
gn_char *gn_strcpy(gn_char *dst, const gn_char *src);
gn_char *gn_strcat(gn_char *dst, const gn_char *src);
gn_size gn_strlen(const gn_char *s);
int gn_strcmp(const gn_char *a, const gn_char *b);
int gn_strncmp(const gn_char *a, const gn_char *b, gn_size n);
gn_char *gn_strdup(const gn_char *s);
int gn_sprintf(gn_char *buf, const gn_char *fmt, ...);

gn_error gnfs_get_error(void);
gn_handle _gnfs_open(const gn_char *path, int mode);
gn_handle _gnfs_create(const gn_char *path, int mode, int attr);
int _gnfs_close(gn_handle fd);
int _gnfs_exists(const gn_char *path);
gn_error _gnfs_set_attr(const gn_char *path, int attr);
int _gnfs_get_attr(const gn_char *path);
gn_error _gnfs_delete(const gn_char *path);
gn_error _gnfs_copy_file(const gn_char *from, const gn_char *to);
int _gnfs_get_eof(gn_handle fd);
int _gnfs_seek(gn_handle fd, int offset, int whence);
int _gnfs_tell(gn_handle fd);
int _gnfs_read(gn_handle fd, void *buf, gn_size n);
int _gnfs_write(gn_handle fd, const void *buf, gn_size n);
int _gnfs_commit(gn_handle fd);

const gn_char *gn_get_vendor(void);
const gn_char *gn_get_product(void);

typedef struct db_s *db_t;

gn_error db_configure(void *cache, int cache_size);
gn_error db_initialize(void);
gn_error db_get_cfg(void **cache, int *cache_size);
gn_error db_open(db_t *db, const gn_char *path, int mode);
gn_error db_close(db_t db);
gn_error db_get_userdata(db_t db, void **data, gn_uint32 *size);
gn_error db_set_userdata(db_t db, const void *data, gn_uint32 size);
gn_error db_get_userdata_offset(db_t db, gn_uint32 *offset);
gn_error db_commit(db_t db);

gn_error reset_index_crc(const gn_char *path);
gn_error crc32_file(const gn_char *path, gn_uint32 *crc, gn_uint32 offset);

typedef struct gn_edb_cfg {
    gn_char path[260];
    gn_bool path_set;
    gn_char backup_path[260];
    gn_bool backup_path_set;
    gn_bool no_backup;
    gn_bool no_backup_set;
    int query_cache_size;
    gn_bool query_cache_size_set;
    int update_cache_size;
    gn_bool update_cache_size_set;
} gn_edb_cfg;

typedef struct gn_edb_handle_cfg {
    gn_char path[261];
    gn_char backup_path[261];
    gn_bool no_backup;
} gn_edb_handle_cfg;

typedef struct gn_edbim_cfg {
    gn_bool no_backup;
    gn_char path[260];
    gn_char backup_path[260];
} gn_edbim_cfg;

typedef gn_error (*gn_edbim_create_fn)(void *handle, const gn_char *path);
typedef gn_error (*gn_edbim_open_fn)(void *handle, const gn_char *path, int readonly);

typedef struct gn_edbim_file {
    int type;
    const gn_char *name;
    const gn_char *backup_name;
    gn_uint32 flags;
    gn_edbim_create_fn create;
    gn_edbim_open_fn open;
    db_t db;
    gn_handle fd;
} gn_edbim_file;

typedef struct gn_edbim_group {
    int id;
    gn_edbim_file *files;
    gn_uint32 flags;
    gn_error status;
    gn_uint32 mode;
} gn_edbim_group;

#define GN_EDBIM_INDEX 1
#define GN_EDBIM_DATA 2
#define GN_EDBIM_HEADER 4
#define GN_EDBIM_UPDATE 8
#define GN_EDBIM_BACKUP 16
#define GN_EDBIM_OPTIONAL 32

typedef struct gn_edbim_state {
    int reserved;
    gn_uint32 selector;
    gn_uint16 update_state;
    gn_edbim_group *groups;
    gn_bool no_backup;
    gn_char path[260];
    gn_char backup_path[260];
    gn_char update_path[263];
} gn_edbim_state;

typedef struct gn_univ_header {
    gn_uint32 crc;
    gn_uint16 format;
    gn_uint16 version;
    gn_uint16 spare[2];
    gn_uint16 kind;
    gn_char vendor[32];
    gn_char product[32];
    gn_uint32 flags;
    int spare2;
    gn_uint16 spare3;
    gn_int16 revision;
    gn_uint16 package_count;
    gn_uint16 packages[201];
} gn_univ_header;

typedef struct gn_revision_level {
    gn_uint16 revision;
    gn_uint16 package_count;
    gn_uint16 packages[200];
} gn_revision_level;

typedef struct gn_recog_info {
    int count;
    int *offsets;
} gn_recog_info;

typedef struct gn_result {
    gn_uint32 rank;
    int source;
    gn_recog_info *recog;
    gn_uint32 id;
    void *info;
    gn_uint32 info_size;
    struct gn_edb_cookie *cookie;
    gn_uint32 track_number;
    double distance;
    gn_uint32 text_hint_score;
    struct xml_element *xml;
    void *dvd_data;
} gn_result;

typedef struct gn_result_mgr {
    gn_result **results;
    gn_uint32 count;
    gn_uint32 sort_spec;
} gn_result_mgr;

struct gn_edb_cookie;
typedef int (*gnedb_lookup_fn)(void *data, const void *stored, gn_uint32 id, struct gn_edb_cookie *cookie, gn_uint32 selector);

typedef struct gn_edb {
    struct gn_edb *next;
    gn_uint32 mode;
    gn_uint32 selector;
    gn_edbim_state *im;
    int cookie[2];
    gn_handle toc_fd;
    db_t toc_db;
    db_t toc_fuzzy_db;
    gn_handle dvd_fd;
    db_t dvd_db;
    db_t dvd_fuzzy_db;
    gnedb_lookup_fn callback;
    void *callback_data;
    void *update_handle;
    int match_index;
    struct db_record *last_record;
    gn_result_mgr results;
    int query_cache_size;
    int update_cache_size;
} gn_edb;

typedef struct gn_edb_cookie {
    gn_edb *edb;
    struct db_record *record;
    int spare;
    gn_handle fd;
} gn_edb_cookie;

gn_edb *_edb_search_open_dbs(gn_uint32 selector);
gn_error _edb_release_handle(gn_edb *edb);
gn_error gn_edb_im_create_state(gn_uint32 selector, gn_edb_cfg *cfg, gn_edbim_state **state);
gn_error gn_edb_im_configure(gn_edb_cfg *cfg, gn_edbim_state *state);
gn_error gn_edb_im_get_cfg(void *handle, gn_edbim_cfg *cfg);
gn_error gn_edb_im_load_revision_level(gn_revision_level *level, gn_edbim_state *state);
gn_error gn_edb_im_open_db(gn_uint32 mode, void *handle);
gn_error gn_edb_im_update_wrapup(gn_edbim_state *state);
void gn_edbim_set_filedb_handle(gn_edbim_state *state, int type, int handle);
db_t gn_edbim_get_db_handle(gn_edbim_state *state, int type);
gn_handle gn_edbim_get_file_handle(gn_edbim_state *state, int type);
gn_error gn_edbim_open_check(gn_uint32 mode, gn_edbim_state *state, gn_bool *all_missing);
gn_error gn_edbim_copy_file(const gn_char *from, const gn_char *to);
gn_char *gn_edb_im_get_file_path(int type, gn_edbim_state *state);
gn_error gn_edb_im_load_univ_header(const gn_char *path, gn_univ_header *header);
gn_error gn_edb_im_load_univ_header_fd(gn_handle fd, gn_univ_header *header);
gn_error gn_edb_im_load_index_univ_header_db(db_t db, gn_univ_header *header);
gn_error gn_edb_im_store_univ_header_fd(gn_handle fd, gn_univ_header *header);
gn_error gn_edb_im_store_index_univ_header_db(db_t db, gn_univ_header *header);

typedef struct gn_edbim_file_status {
    gn_bool missing;
    gn_error error;
    gn_bool backup_missing;
    gn_error backup_error;
} gn_edbim_file_status;

extern gn_edbim_group toc_groups[] __asm__("d_082283b0");
extern gn_edbim_group toc_groups_1[] __asm__("d_082284ac");
extern gn_edbim_group toc_groups_1_ext[] __asm__("d_082285e8");
extern gn_edbim_group toc_groups_2[] __asm__("d_08228684");
extern gn_edbim_group dvd_groups[] __asm__("d_0822876c");
extern gn_edbim_group toc_cache_groups[] __asm__("d_082287e8");
extern gn_edbim_group dvd_cache_groups[] __asm__("d_08228850");
extern gn_char edbim_path_buf[] __asm__("d_08228878");
extern gn_int16 edbim_compare_samples __asm__("d_0822897c");

gn_error edbim_update_attributes(gn_edbim_state *state, gn_uint16 what) __asm__("FUN_081220e0");
gn_error edbim_check_file(const gn_char *path, gn_edbim_file *file, gn_bool check_crc, gn_error *status, gn_bool *missing) __asm__("FUN_081221e0");
void edbim_init_status(gn_edbim_file_status *status) __asm__("FUN_08122880");
gn_error edbim_check_file_pair(gn_edbim_state *state, gn_edbim_file *file, gn_bool check_crc, gn_edbim_file_status *status) __asm__("FUN_081228a0");
gn_error edbim_process_files(gn_edbim_state *state, gn_int16 action) __asm__("FUN_08122a60");
gn_error edbim_check_groups(gn_edbim_state *state, gn_uint32 mode, gn_bool *all_missing) __asm__("FUN_08122c80");
gn_error edbim_repair_groups(gn_edbim_state *state) __asm__("FUN_08122fa0");
void edbim_reset_groups(gn_edbim_group *groups) __asm__("FUN_08123160");
gn_bool edbim_files_equal(gn_handle a, gn_handle b) __asm__("FUN_081233c0");
gn_error edbim_delete_file(const gn_char *path) __asm__("FUN_081236e0");

int gn_stricmp(const gn_char *a, const gn_char *b);
gn_uint32 gn_atou32(const gn_char *s);
gn_uint32 gn_strtoul(const gn_char *s, gn_char **end, int base);

typedef struct xml_element xml_tag;
typedef struct xml_element xml_element;

typedef struct xml_attr {
    gn_char *name;
    gn_char *value;
    struct xml_attr *next;
} xml_attr;

struct xml_element {
    gn_char *name;
    gn_char *data;
    xml_attr *attrs;
    xml_element *children;
    xml_element *next;
};

typedef struct gn_xid {
    gn_char *id;
    gn_char *token;
    gn_char *data_source;
    gn_char *data_type;
} gn_xid;

typedef struct gn_phonetic {
    gn_char *string;
    gn_char *language;
    gn_uint16 kind;
} gn_phonetic;

typedef struct gn_title {
    gn_uint32 display_type;
    gn_bool primary;
    gn_char *display;
    gn_char *sort;
    gn_char *prefix;
    gn_uint32 phonetic_count;
    gn_phonetic **phonetics;
} gn_title;

typedef struct gn_title_array {
    gn_uint32 count;
    gn_title **items;
} gn_title_array;

typedef struct gn_name {
    gn_uint32 display_type;
    gn_bool primary;
    gn_char *display;
    gn_char *first;
    gn_char *last;
    gn_char *prefix;
    gn_uint32 phonetic_count;
    gn_phonetic **phonetics;
} gn_name;

typedef struct gn_name_array {
    gn_uint32 count;
    gn_name **items;
} gn_name_array;

typedef struct gn_genre {
    gn_char *name;
    gn_char *id;
    gn_bool primary;
} gn_genre;

typedef struct gn_artist_type {
    gn_char *name;
    gn_char *id;
} gn_artist_type;

typedef struct gn_artist_era {
    gn_char *name;
    gn_char *id;
    gn_bool primary;
} gn_artist_era;

typedef struct gn_artist_origin {
    gn_char *name;
    gn_char *id;
} gn_artist_origin;

typedef struct gn_role {
    gn_char *name;
    gn_char *id;
} gn_role;

typedef struct gn_role_array {
    gn_uint32 count;
    gn_role **items;
} gn_role_array;

typedef struct gn_credit {
    gn_name *name;
    gn_name_array *names;
    gn_char *role_name;
    gn_char *role_id;
    gn_bool featured;
    gn_role_array *roles;
} gn_credit;

typedef struct gn_credit_array {
    gn_uint32 count;
    gn_credit **items;
} gn_credit_array;

typedef struct gn_ext_data {
    gn_uint32 version;
    gn_uint32 global_id;
    gn_uint32 genre_version;
    gn_uint32 genre;
    gn_uint32 secondary_genre_version;
    gn_uint32 secondary_genre;
    gn_uint32 era_version;
    gn_uint32 era;
    gn_uint32 origin;
    gn_uint32 artist_type;
    gn_uint32 track_popularity;
    gn_uint32 album_popularity;
    gn_uint32 popularity;
} gn_ext_data;

typedef struct gn_track {
    gn_name *artist;
    gn_credit *artist_credit;
    gn_credit_array *credits;
    gn_genre **genres;
    gn_uint32 genre_count;
    gn_genre **genres_v2;
    gn_uint32 genre_v2_count;
    gn_artist_era **eras;
    gn_uint32 era_count;
    gn_artist_type *artist_type;
    gn_artist_origin *origin;
    gn_char *ordinal;
    gn_char *popularity;
    gn_char *popularity_v2;
    gn_title *title;
    gn_title_array *titles;
    gn_char *tuid;
    gn_char *tuid_tag;
    gn_xid **xids;
    gn_uint32 xid_count;
    gn_char *year;
    gn_ext_data *ext_data;
} gn_track;

typedef struct gn_album {
    gn_name *artist;
    gn_credit *artist_credit;
    gn_credit_array *credits;
    gn_uint32 genre_count;
    gn_genre **genres;
    gn_uint32 genre_v2_count;
    gn_genre **genres_v2;
    gn_artist_era **eras;
    gn_uint32 era_count;
    gn_artist_type *artist_type;
    gn_artist_origin *origin;
    gn_char *popularity;
    gn_char *popularity_v2;
    gn_char *language;
    gn_char *revision;
    gn_title *title;
    gn_title_array *titles;
    gn_track **tracks;
    gn_uint32 track_count;
    gn_char *track_total;
    gn_char *tuid;
    gn_char *tuid_tag;
    gn_xid **xids;
    gn_uint32 xid_count;
    gn_char *year;
    gn_char *label;
    gn_char *disc_in_set;
    gn_char *total_in_set;
    gn_ext_data *ext_data;
} gn_album;

gn_error gn_ext_data_init(gn_ext_data **ext_data);
gn_error gn_ext_data_smart_free(gn_ext_data **ext_data);

gn_error gn_album_data_get_primary_album_genre(void *handle, const gn_char *type, gn_genre **genre);
gn_error gn_album_data_get_primary_track_genre(void *handle, const gn_char *type, gn_genre **genre);
gn_error gn_album_data_get_primary_album_artist_era(gn_album *album, gn_artist_era **era);
gn_error gn_album_data_get_primary_track_artist_era(gn_track *track, gn_artist_era **era);

void gn_album_data_release_xid(gn_xid **xid);
void gn_album_data_release_xid_array(gn_xid ***xids, gn_uint32 *count);
void gn_album_data_release_phonetic(gn_phonetic **phonetic);
void gn_album_data_release_phonetic_array(gn_phonetic ***phonetics, gn_uint32 *count);
void gn_album_data_release_title(gn_title **title);
gn_error release_title_array(gn_title_array **titles) __asm__("FUN_08126560");
void gn_album_data_release_name(gn_name **name);
gn_error release_name_array(gn_name_array **names) __asm__("FUN_081266c0");
void gn_album_data_release_genre(gn_genre **genre);
void gn_album_data_release_genre_array(gn_genre ***genres, gn_uint32 *count);
void gn_album_data_release_artist_type(gn_artist_type **type);
void gn_album_data_release_artist_era(gn_artist_era **era);
void gn_album_data_release_artist_era_array(gn_artist_era ***eras, gn_uint32 *count);
void gn_album_data_release_artist_origin(gn_artist_origin **origin);
void gn_album_data_release_track(gn_track **track);
void gn_album_data_release_track_array(gn_track ***tracks, gn_uint32 *count);
void gn_album_data_release_album(gn_album **album);
void gn_album_data_release_credit(gn_credit **credit);
void gn_album_data_release_credit_array(gn_credit_array **credits);
void release_role(gn_role **role) __asm__("FUN_08127040");
void release_role_array(gn_role_array **roles) __asm__("FUN_081270c0");

gn_error gn_GCSP_convert_string(xml_element *element, const gn_char *name, gn_char **string);
gn_error gn_ECDDB_convert_string(xml_element *element, const gn_char *name, gn_char **string);
gn_error gn_GCSP_convert_title(xml_element *element, gn_title **title);
gn_error gn_ECDDB_convert_title(xml_element *element, gn_title **title);
gn_error gn_GCSP_convert_name(xml_element *element, gn_name **name);
gn_error gn_ECDDB_convert_name(xml_element *element, gn_name **name);
gn_error gn_GCSP_convert_genre(xml_element *element, gn_genre **genre);
gn_error gn_ECDDB_convert_genre(xml_element *element, gn_genre **genre);
gn_error gn_GCSP_convert_artist_type(xml_element *element, gn_artist_type **type);
gn_error gn_GCSP_convert_artist_era(xml_element *element, gn_artist_era **era);
gn_error gn_GCSP_convert_artist_origin(xml_element *element, gn_artist_origin **origin);
gn_error gn_GCSP_convert_genre_array(xml_element *element, gn_genre ***genres, gn_uint32 *count, const gn_char *version);
gn_error gn_GCSP_convert_artist_era_array(xml_element *element, gn_artist_era ***eras, gn_uint32 *count);
gn_error gn_GCSP_convert_track(xml_element *element, gn_uint32 version, gn_track **track);
gn_error gn_GCSP_convert_track_array(xml_element *element, gn_uint32 version, gn_track ***tracks, gn_uint32 *count);
gn_error gn_GCSP_convert_phonetic_title_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count);
gn_error gn_GCSP_convert_phonetic_name_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count);
gn_error gn_GCSP_convert_xid_array(xml_element *element, gn_xid ***xids, gn_uint32 *count);
gn_error gn_GCSP_convert_extend_track_array(xml_element *element, gn_track **tracks, gn_uint32 count);
gn_error gn_GCSP_convert_extend_track(xml_element *element, gn_track *track);
gn_error convert_ranking(xml_element *element, gn_char **popularity, gn_char **popularity_v2) __asm__("FUN_0812b3a0");
gn_error gn_GCSP_convert_album(xml_element *element, gn_album **album);
gn_error gn_ECDDB_convert_album(xml_element *element, gn_album **album);
gn_error gn_GCSP_convert_extend_album(xml_element *element, gn_album *album);

int gn_snprintf(gn_char *buf, gn_size size, const gn_char *fmt, ...);

xml_tag *CreateEmptyXMLTag(void);
xml_tag *CreateXMLTagFromStr(const gn_char *name, const gn_char *data);
void SmartDisposeXMLTag(xml_tag **tag);
gn_error SetXMLTagNameFromStr(xml_tag *tag, const gn_char *name);
gn_error SetXMLTagAttrFromInt(xml_tag *tag, const gn_char *name, int value);
void AddXMLSubTag(xml_tag *tag, xml_tag *sub);
xml_tag *GetXMLSubTag(xml_tag *tag, gn_uint32 index);
xml_tag *GetXMLSubTagFromStr(xml_tag *tag, const gn_char *name);
const gn_char *GetXMLTagName(xml_tag *tag);
const gn_char *GetXMLTagData(xml_tag *tag);
const gn_char *GetXMLSubTagData(xml_tag *tag, const gn_char *name);
const gn_char *GetXMLTagAttrFromStr(xml_tag *tag, const gn_char *name);
gn_error ParseStrToXMLTag(const gn_char *str, xml_tag **tag);
gn_char *RenderXMLTagToStrEx(xml_tag *tag, gn_bool a, gn_bool b, gn_bool c);

gn_uint32 uXMLGetSubElementCount(xml_element *element);
gn_uint32 uXMLGetNamedSubElementCount(xml_element *element, const gn_char *name);
xml_element *uXMLGetSubElement(xml_element *element, gn_uint32 index);
xml_element *uXMLGetSubElementFromStr(xml_element *element, const gn_char *name);
const gn_char *uXMLGetSubElementName(xml_element *element, gn_uint32 index);
const gn_char *uXMLGetName(xml_element *element);
const gn_char *uXMLGetAttrFromStr(xml_element *element, const gn_char *name);

typedef struct gn_list_element gn_list_element;
typedef struct gn_list gn_list;

gn_error gn_list_raw_get_element_by_id_str(gn_uint32 list, const gn_char *id, gn_list_element **element);
void gn_list_element_get_name(gn_list_element *element, const gn_char **name);
gn_error gn_list_free_element(gn_list *list, gn_list_element *element);

gn_error ext_data_to_xml(gn_ext_data *ext_data, xml_tag **tag) __asm__("FUN_081275e0");
gn_error ext_data_render(xml_tag *tag, gn_char **xml) __asm__("FUN_08127a20");
gn_error ext_data_pack(const gn_char *xml, gn_char **packed) __asm__("FUN_08127a80");
gn_error ext_data_unpack(const gn_char *packed, gn_char **xml) __asm__("FUN_08127bc0");
gn_error ext_data_parse(const gn_char *xml, xml_tag **tag) __asm__("FUN_08127d00");
gn_error ext_data_from_xml(xml_tag *tag, gn_ext_data *ext_data) __asm__("FUN_08127d40");

gn_error find_primary_credit(xml_element *element, xml_element **credit) __asm__("FUN_08127fc0");
gn_error convert_credit(xml_element *element, gn_credit **credit) __asm__("FUN_081280c0");
gn_error convert_credits(xml_element *element, gn_credit_array **credits, gn_credit **primary, xml_element **primary_element) __asm__("FUN_081282e0");
gn_error convert_role(xml_element *element, gn_role **role) __asm__("FUN_08128500");
gn_error convert_role_array(xml_element *element, gn_role_array **roles) __asm__("FUN_081285e0");
gn_error convert_title_array(xml_element *element, gn_title_array **titles) __asm__("FUN_081287a0");
gn_error select_title(gn_title_array *titles, gn_title **title) __asm__("FUN_08128960");
gn_error convert_name_array(xml_element *element, gn_name_array **names) __asm__("FUN_081289e0");
gn_error select_name(gn_name_array *names, gn_name **name) __asm__("FUN_08128ba0");
gn_error get_bool_attr(xml_element *element, gn_bool *value, gn_bool *fallback, const gn_char *name) __asm__("FUN_08128c20");
gn_error get_primary_attr(xml_element *element, gn_bool *value) __asm__("FUN_08128ce0");
gn_error convert_phonetic_array(xml_element *element, gn_phonetic ***phonetics, gn_uint32 *count) __asm__("FUN_08129b80");
gn_bool is_primary(xml_element *element) __asm__("FUN_0812b580");

const gn_char *uXMLGetData(xml_element *element);
const gn_char *uXMLGetSubElementData(xml_element *element, const gn_char *name);
gn_bool EqualXMLElements(xml_element *a, xml_element *b);

gn_error gn_list_raw_get_element_by_id(gn_uint32 list, gn_uint32 id, gn_list_element **element);
gn_error gn_map_raw_get_mapped_id_by_id(gn_uint32 map, gn_uint32 id, gn_uint32 *mapped);
gn_error gn_GCSP_convert_xid(xml_element *element, gn_xid **xid);
gn_error gn_GCSP_convert_phonetic(xml_element *element, gn_phonetic **phonetic, gn_uint16 *index);

#define GNPKG_LIST 26
#define GNPKG_FS 17
#define GNERR_CORRUPT 11
#define GNERR_NOFILE 0x48
#define GNERR_UNAVAILABLE 0x702

typedef struct gn_lsdb gn_lsdb;
typedef struct gn_lsdb_iterator gn_lsdb_iterator;

typedef struct gn_lsdb_hdr {
    gn_uint32 count;
    gn_uint32 language;
    gn_uint32 level;
    gn_char tag[36];
} gn_lsdb_hdr;

typedef struct gn_list_rev_info {
    gn_uint32 language;
    gn_uint32 level;
    gn_uint32 count;
    gn_char tag[36];
} gn_list_rev_info;

typedef struct gn_list_cfg {
    gn_char path[260];
    gn_bool path_set;
    gn_char backup_path[260];
    gn_bool backup_path_set;
    gn_bool no_backup;
    gn_bool no_backup_set;
    gn_uint32 prefix;
    gn_bool prefix_set;
    gn_uint32 region;
    gn_bool region_set;
} gn_list_cfg;

typedef struct gn_list_db {
    gn_uint32 users;
    gn_char *name;
    gn_lsdb *lsdb;
    gn_bool readonly;
    gn_list_cfg *cfg;
    int spare[2];
} gn_list_db;

struct gn_list_element {
    gn_uint32 id;
    gn_uint32 list_id;
    gn_uint32 ordinal;
    gn_uint16 child_count;
    gn_uint32 *children;
    gn_uint16 parent_count;
    gn_uint32 *parents;
    gn_char *name;
    gn_char *description;
    gn_list_element *next;
    union {
        gn_uint32 value;
        gn_char *aspect;
        gn_uint16 range[2];
    } extra;
    gn_uint32 system_level;
};

typedef struct gn_list_ops {
    gn_error (*create)(gn_list *list, gn_list_element **element);
    void (*free)(gn_list *list, gn_list_element *element);
    gn_error (*from_xml)(gn_list *list, gn_list_element *element, xml_tag *tag);
    gn_error (*unpack)(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element);
    gn_error (*pack)(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size);
} gn_list_ops;

typedef struct gn_list_info {
    gn_uint32 id;
    const gn_char *name;
    gn_list_db *db;
    int spare;
    const gn_list_ops *ops;
    gn_uint32 request;
    gn_uint32 map_id;
    gn_bool map_only;
} gn_list_info;

struct gn_list {
    gn_uint32 id;
    gn_char *name;
    gn_uint32 level;
    gn_char *tag;
    gn_uint32 format_version;
    gn_uint32 language;
    gn_uint16 count;
    gn_list_element *elements;
    gn_list_info *info;
};

typedef struct gn_map gn_map;

typedef struct gn_map_ops {
    gn_error (*from_xml)(gn_map *map, xml_element *element);
    gn_error (*from_list)(gn_map *map, gn_list *list);
} gn_map_ops;

typedef struct gn_map_info {
    gn_uint32 id;
    const gn_char *name;
    gn_list_db *db;
    int spare;
    const gn_map_ops *ops;
    int spare2;
    gn_uint32 list_id;
} gn_map_info;

struct gn_map {
    gn_uint32 id;
    gn_uint32 list_id;
    gn_map_info *info;
};

extern gn_list_info list_infos[] __asm__("d_082289d8");
extern gn_map_info map_infos[] __asm__("d_08228d18");
extern gn_bool lists_initialized __asm__("d_08228d88");
extern gn_uint32 _gn_gen_list_ids[];
extern gn_uint32 _gn_musicid_list_ids[];
extern gn_uint32 _gn_dvd_list_ids[];
extern gn_uint32 _gn_playlist_list_ids[];

gn_uint32 gnencode_endian32(gn_uint32 value, int order);
gn_uint32 gnencode_endian32_at(const void *data, int order);
gn_uint16 gnencode_endian16(gn_uint16 value, int order);
gn_uint16 gnencode_endian16_at(const void *data, int order);
gn_char *gn_strncpy(gn_char *dst, const gn_char *src, gn_size n);

gn_error gn_lsdb_create(const gn_char *path, gn_lsdb **lsdb);
gn_error gn_lsdb_open(const gn_char *path, int readonly, gn_lsdb **lsdb);
gn_error gn_lsdb_close(gn_lsdb *lsdb);
gn_error gn_lsdb_get_hdr(gn_lsdb *lsdb, int kind, gn_uint32 key, gn_lsdb_hdr *hdr);
gn_error gn_lsdb_set_hdr(gn_lsdb *lsdb, int kind, gn_uint32 key, gn_lsdb_hdr *hdr);
gn_error gn_lsdb_get_elem_record(gn_lsdb *lsdb, int kind, gn_uint32 key, void **data, gn_uint32 *size);
gn_error gn_lsdb_add_update_record(gn_lsdb *lsdb, int kind, gn_uint32 key, const void *data, gn_uint32 size);
gn_error gn_lsdb_delete_records(gn_lsdb *lsdb, int kind, gn_uint32 key, gn_uint32 mask);
gn_error gn_lsdb_create_element_iterator(gn_lsdb *lsdb, int kind, gn_uint32 key, gn_lsdb_iterator **iterator);
gn_error gn_lsdb_iterate_next_element(gn_lsdb *lsdb, int kind, gn_uint32 mask, gn_uint32 key, gn_lsdb_iterator *iterator, gn_uint32 *id, void **data, gn_uint32 *size);
gn_error gn_lsdb_destroy_element_iterator(gn_lsdb *lsdb, int kind, gn_lsdb_iterator *iterator);

gn_error gn_GCSP_new_LIST_XML_request(int unused, xml_tag *request, const gn_char *key, const gn_char *name, const gn_char *revision, const gn_char *tag);
gn_error gn_GCSP_get_XML_response(xml_tag *responses, xml_tag **response, const gn_char *key, int *status);
void uXMLRemoveSubElement(xml_element *element, xml_element *sub, gn_bool dispose);

gn_error gn_lists_shutdown(int unused);
gn_error gn_list_available(gn_uint32 id, gn_bool *available);
gn_error gn_list_info_select(gn_uint32 id, gn_list_info *info);
gn_error gn_list_info_available(gn_list_info *info, gn_bool *available);
gn_error gn_list_info_get_rev_info(gn_list_info *info, gn_list_rev_info *rev);
gn_error gn_list_info_add_online_request(gn_list_info *info, xml_tag *request, gn_uint32 *key, gn_bool update);
gn_error gn_list_info_process_online_response(gn_list_info *info, xml_tag *responses);
gn_error gn_list_get_element_by_id(gn_list *list, gn_uint32 id, gn_list_element **element);
gn_error gn_list_create_element_iterator(gn_list *list, gn_lsdb_iterator **iterator);
gn_error gn_list_iterate_next_element(gn_list *list, gn_lsdb_iterator *iterator, gn_list_element **element);
gn_error gn_list_destroy_element_iterator(gn_list *list, gn_lsdb_iterator *iterator);
void gn_list_element_get_id(gn_list_element *element, gn_uint32 *id);
void gn_list_element_get_children_internal(gn_list_element *element, gn_uint16 *count, gn_uint32 **children);
gn_error gn_map_available(gn_uint32 id, gn_bool *available);
gn_error gn_map_get_rev_info(gn_uint32 id, gn_list_rev_info *rev);
gn_error gn_map_get_mapped_id_by_id(gn_map *map, gn_uint32 id, gn_uint32 *mapped);
gn_list_info *gn_get_list_info(gn_uint32 id);
gn_map_info *gn_get_map_info(gn_uint32 id);
gn_error gn_process_list_xml(gn_list_info *info, xml_tag *tag);

gn_error list_element_alloc(gn_list_element **element, gn_uint32 size) __asm__("FUN_0812d6c0");
void list_element_release(gn_list_element *element) __asm__("FUN_0812d720");
gn_error list_element_unpack(const gn_char *data, gn_uint32 *size, const gn_uint32 *offsets, gn_list_element *element) __asm__("FUN_0812d780");
gn_uint32 list_element_size(gn_list_element *element) __asm__("FUN_0812d920");
gn_error list_element_pack(gn_list_element *element, const gn_uint32 *offsets, gn_char *data, gn_uint32 *size) __asm__("FUN_0812d9c0");
gn_error list_create(gn_list **list) __asm__("FUN_0812f180");
void list_destroy(gn_list *list) __asm__("FUN_0812f1e0");
gn_error map_create(gn_map **map) __asm__("FUN_0812f2a0");
void map_destroy(gn_map *map) __asm__("FUN_0812f300");
gn_error list_from_xml(xml_tag *tag, gn_list *list) __asm__("FUN_0812f5c0");
gn_error list_store(gn_list_info *info, gn_list *list) __asm__("FUN_0812f8a0");
void list_delete(gn_list_info *info) __asm__("FUN_0812f9c0");
gn_error list_db_open(gn_list_db *db, gn_bool readonly) __asm__("FUN_0812fa00");
void list_db_close(gn_list_db *db, gn_bool readonly) __asm__("FUN_0812fb80");
gn_error list_db_make_name(gn_char *name, gn_uint32 size, gn_list_cfg *cfg) __asm__("FUN_0812fc80");
const gn_char *list_db_base_name(void) __asm__("FUN_0812fde0");
gn_error list_element_from_xml(gn_list *list, xml_tag *tag, gn_list_element **element) __asm__("FUN_0812fe00");
int list_xml_token(const gn_char *name, gn_bool scope) __asm__("FUN_081301c0");
void list_add_parent(gn_list *list, gn_uint32 child, gn_uint32 parent) __asm__("FUN_08130240");

#define LIST_XML_START 1
#define LIST_XML_NAME 2
#define LIST_XML_REVISION 3
#define LIST_XML_REV 4
#define LIST_XML_LEVEL 5
#define LIST_XML_TAG 6
#define LIST_XML_FORMAT_VERSION 7
#define LIST_XML_LANGUAGE_ID 8
#define LIST_XML_LANG 9
#define LIST_XML_ITEM 10
#define LIST_XML_ID 12
#define LIST_XML_ORDINAL 13
#define LIST_XML_ORD 14
#define LIST_XML_CHILD_ID 15
#define LIST_XML_PARENT_ID 16
#define LIST_XML_DISPLAY 17
#define LIST_XML_DESCRIPTION 18
#define LIST_XML_DESC 19
#define LIST_XML_GENRE_ID 20

extern const gn_char *gn_list_xml_enum_mapping[];
extern gn_uint32 element_offsets[] __asm__("d_08228d8c");
extern gn_uint32 descriptor_offsets[] __asm__("d_08228da0");
extern gn_uint32 genre_offsets[] __asm__("d_08228db4");
extern gn_uint32 era_offsets[] __asm__("d_08228dc8");
extern gn_uint32 popularity_offsets[] __asm__("d_08228ddc");

void *_gnmem_realloc(void *p, gn_size size);
gn_uint32 GetXMLSubTagCount(xml_tag *tag);
gn_uint32 GetXMLTagAttrCount(xml_tag *tag);
const gn_char *GetXMLTagAttrName(xml_tag *tag, gn_uint32 index);
const gn_char *GetXMLTagAttrValue(xml_tag *tag, gn_uint32 index);

gn_error list_element_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812db40");
void list_element_free(gn_list *list, gn_list_element *element) __asm__("FUN_0812dba0");
gn_error list_element_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812dbe0");
gn_error list_element_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812dc00");
gn_error list_element_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812dca0");
gn_error aspect_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812dd40");
void aspect_free(gn_list *list, gn_list_element *element) __asm__("FUN_0812dd60");
gn_error aspect_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812dda0");
gn_error aspect_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812de20");
gn_error aspect_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812dee0");
gn_error descriptor_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812dfe0");
gn_error descriptor_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812e000");
gn_error descriptor_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812e080");
gn_error descriptor_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812e140");
gn_error genre_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812e1e0");
gn_error genre_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812e200");
gn_error genre_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812e2c0");
gn_error genre_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812e380");
gn_error era_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812e440");
gn_error era_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812e460");
gn_error era_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812e5c0");
gn_error era_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812e680");
gn_error popularity_create(gn_list *list, gn_list_element **element) __asm__("FUN_0812e740");
gn_error popularity_from_tag(gn_list *list, gn_list_element *element, xml_tag *tag) __asm__("FUN_0812e760");
gn_error popularity_load(gn_list *list, const gn_char *data, gn_uint32 size, gn_list_element **element) __asm__("FUN_0812e8a0");
gn_error popularity_store(gn_list *list, gn_list_element *element, gn_char **data, gn_uint32 *size) __asm__("FUN_0812e960");
gn_error map_from_xml(gn_map *map, xml_element *element) __asm__("FUN_0812ea20");
gn_error map_from_unique_children(gn_map *map, gn_list *list) __asm__("FUN_0812ecc0");
gn_error map_from_children(gn_map *map, gn_list *list) __asm__("FUN_0812ef40");
gn_list_info *gn_get_list_info_by_name(const gn_char *name);
void gn_set_list_db_name(const gn_char *name);

#define GNPKG_LLU 6
#define GNPKG_UXML 3
#define GNERR_NOMATCH 0x502
#define GNERR_BADXML 0x243

#define GN_MODE_CD 0x1001
#define GN_MODE_DVD 0x1002

typedef struct gnllu_cfg {
    gn_char crypt_cfg[256];
    gn_bool crypt_cfg_set;
    int edb_cache_size;
    gn_bool edb_cache_size_set;
    gn_uint32 sort_spec;
    gn_bool sort_spec_set;
} gnllu_cfg;

typedef struct db_index_cfg db_index_cfg;

gn_error gnedb_configure(void *cache, int cache_size);
gn_error gnedb_initialize(void);
gn_error gnedb_shutdown(void);
gn_error gnedb_get_cfg(void **cache, int *cache_size);
gn_error gnedb_create(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle);
gn_error gnedb_destroy(gn_edb *edb);
gn_error gnedb_open(gn_uint32 mode, void *handle);
gn_error gnedb_close(gn_edb *edb);
gn_error gn_edb_get_handle_cfg(void *handle, gn_edb_handle_cfg *cfg);
gn_edb *gnedb_get_handle(gn_uint32 selector);
int gn_edbim_set_create_call(gn_edbim_state *state, int type, gn_edbim_create_fn create);
gn_error edb_im_recover(void *im);
gn_error edb_im_reset_db(gn_edbim_state *state);
gn_error db_create(db_t *db, const gn_char *path, int mode, const db_index_cfg *cfg);

gn_error gntlu_initialize(void);
gn_error gntlu_shutdown(void);
gn_error gn_crypt_shutdown(void);
gn_error crypt_init_record_crypto(gn_int16 *version);

extern gn_bool gnllu_initialized __asm__("d_08228df4");
extern const db_index_cfg cd_album_index __asm__("d_08228e10");
extern const db_index_cfg cd_track_album_map __asm__("d_08228e38");
extern const db_index_cfg dvd_index __asm__("d_08228e68");
extern gn_uint32 default_sort_spec __asm__("d_08228e8c");

gn_error gnllu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle);
gn_error gnllu_close_db(gn_edb *edb);
gn_error gnllu_create_data_file(gn_handle *fd, const gn_char *path);
gn_error gnllu_create_cd_album_index(void *handle, const gn_char *path);
gn_error gnllu_create_cd_track_album_map(void *handle, const gn_char *path);
gn_error gnllu_create_dvd_index(void *handle, const gn_char *path);
gn_error gnllu_get_match_count(void *handle, gn_uint32 *count);
gn_error gnllu_lookup(void *handle, void *toc, gn_uint32 track_id, gn_uint32 flags, gn_uint32 *found, gn_result ***results, gn_uint32 *count);
gn_error gnllu_clone_result(gn_result *result, gn_result **clone, gn_edb *edb);
gn_error gnllu_release_static_results(void);
gn_error gnllu_result_info_alloc(gn_result *result, void **data, gn_uint32 *size);
void release_result(gn_result *result);
gn_error gnedb_lookup_track_id(void *handle, gn_uint32 track_id, gn_uint32 *album_id, gn_uint32 *track_number);
gn_error gnsys_manipulate_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_uint16 action);

gn_error clear_results(void *handle) __asm__("FUN_081304a0");
gn_error init_univ_header(gn_univ_header *header) __asm__("FUN_081306e0");
gn_error create_index(db_t *db, const gn_char *path, const db_index_cfg *cfg) __asm__("FUN_08130860");
gn_error load_result_data(gn_edb *edb, gn_result **results, gn_uint32 count) __asm__("FUN_08130d40");
gn_error copy_album_xml(xml_tag *tag, xml_tag **out, gn_uint32 ordinal) __asm__("FUN_08130e40");
gn_error lookup_text(void *handle, const gn_char *text, gn_uint32 flags, gn_uint32 *found) __asm__("FUN_08131680");
gn_error lookup_toc(void *handle, gn_uint32 flags, gn_uint32 *found, void *toc, gn_uint32 track_id) __asm__("FUN_081316a0");
gn_error parse_offsets(const gn_char *str, gn_uint16 **offsets, gn_uint32 *count) __asm__("FUN_08131800");
gn_error alloc_zeroed(void **p, gn_size size) __asm__("FUN_081318e0");

gn_error gnResultMgr_init(gn_result_mgr *mgr, gn_uint32 count);
gn_error gnResultMgr_free(gn_result_mgr *mgr);
gn_error gnResultMgr_select_result(gn_result_mgr *mgr, gn_uint32 index);
gn_error gnResultMgr_get_result_ptr(gn_result_mgr *mgr, gn_uint32 index, gn_result **result);
gn_error gnResultMgr_set_result_ptr(gn_result_mgr *mgr, gn_uint32 index, gn_result *result);
gn_error gnResultMgr_sort(gn_result_mgr *mgr);

gn_error gn_album_data_convert_album(gn_uint16 format, struct xml_element *element, gn_album **album);
gn_error gn_album_data_convert_extend_album(gn_uint16 format, struct xml_element *element, gn_album *album);

xml_tag *CloneXMLTag(xml_tag *tag, gn_bool deep);
void DisposeXMLTag(xml_tag *tag);
gn_error SetXMLTagAttrFromStr(xml_tag *tag, const gn_char *name, const gn_char *value);
gn_error SetXMLTagDataFromStr(xml_tag *tag, const gn_char *data);
void RemoveXMLSubTag(xml_tag *tag, xml_tag *sub, gn_bool dispose);
xml_tag *GetXMLSiblingTag(xml_tag *tag);
gn_char *RenderXMLTagToStr(xml_tag *tag, gn_bool format);
gn_error ParseBufToXMLTag(const gn_char *data, gn_uint32 size, xml_tag **tag);
const gn_char *GetXMLTagAttrFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size);
xml_tag *GetXMLSubTagFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size);
gn_char *gn_strchr(const gn_char *s, int c);
int gn_bufcmp(const gn_char *a, gn_uint32 a_size, const gn_char *b, gn_uint32 b_size);
int gn_isalnum(int c);

typedef gn_bool (*uxml_resolve_fn)(xml_element *element, const gn_char *name, gn_uint32 size, void *context, const gn_char **key, gn_uint32 *kind);

#define UXML_ELEMENT 1
#define UXML_ATTRIBUTE 2

xml_element *uXMLCreateElementFromStr(const gn_char *name, const gn_char *data);
gn_error uXMLSetAttrFromStr(xml_element *element, const gn_char *name, const gn_char *value);
gn_error uXMLParseStrToElement(const gn_char *str, xml_element **element);
gn_char *uXMLRenderToStrEx(xml_element *element, gn_bool a, gn_bool b, gn_bool c);
void uXMLAddSubElement(xml_element *element, xml_element *sub);
gn_error uXMLSetDataFromStr(xml_element *element, const gn_char *data);
gn_uint32 uXMLGetAttrCount(xml_element *element);
const gn_char *uXMLGetAttrName(xml_element *element, gn_uint32 index);
const gn_char *uXMLGetAttrValue(xml_element *element, gn_uint32 index);
gn_error uXMLParseBuf(const gn_char *data, gn_uint32 size, xml_element **element);
gn_bool uXMLSetValueAtPath(xml_element *element, const gn_char *path, const gn_char *value, void *context, uxml_resolve_fn resolve);
gn_bool uXMLIsLegalNameChar(gn_char c);
gn_bool parse_path_step(const gn_char *path, const gn_char **name, gn_uint32 *size, const gn_char **rest, const gn_char **predicate, gn_bool *append) __asm__("FUN_08132420");

#define GN_SELECTOR_CD 0x401001
#define GN_SELECTOR_CD_UPDATE 0x201001
#define GN_SELECTOR_ONLINE 0x404001
#define GN_SELECTOR_CD_CACHE 0x2001
#define GN_SELECTOR_DVD_CACHE 0x2002

#define GN_MANIPULATE_RECOVER 1
#define GN_MANIPULATE_RESET 2
#define GN_MANIPULATE_REVERT 3
#define GN_MANIPULATE_BACKUP 4

typedef struct gn_param {
    gn_char *value;
    gn_bool set;
} gn_param;

typedef struct gn_mem_params {
    gn_char *limit;
    void *heap;
    gn_bool set;
} gn_mem_params;

typedef struct gn_edb_params {
    gn_param path;
    gn_param backup_path;
    gn_param no_backup;
    gn_param query_cache_size;
    gn_param update_cache_size;
} gn_edb_params;

typedef struct gn_init_cfg {
    gn_mem_params mem;
    gn_param lookup_cfg;
    gn_param lookup_sort_spec;
    gn_param no_local_lookups;
    gn_param no_local_db;
    gn_param no_update_db;
    gn_edb_params local_db;
    gn_edb_params update_db;
    gn_param no_lists;
    gn_param list_path;
    gn_param no_cache;
    gn_param no_cache_db;
    gn_edb_params cache_db;
    gn_param online[8];
} gn_init_cfg;

int gn_atoi32(const gn_char *s);
gn_error gnmem_query_availability(int unused);
gn_error gnmem_initialize(void *heap, int limit);
gn_error gnmem_shutdown(void);
gn_error gnlog_shutdown(void);
gn_error gnfs_query_availability(int unused);
gn_error gnfs_initialize(void);
gn_error gnfs_shutdown(void);
gn_error gnconf_query_availability(int unused);
gn_error gnconf_initialize(void);
gn_error gnconf_shutdown(void);
gn_error gnconf_load_params(const gn_char *path);
gn_error gncomm_query_availability(int unused);
gn_error gncomm_initialize(int count);
gn_error gncomm_shutdown(void);
gn_error gnllu_query_availability(int unused);
gn_error gnllu_shutdown(void);
gn_error gncdlu_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle);
gn_error gnsys_recover_db(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_reset_db(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_revert_db(gn_uint32 selector, gn_edb_cfg *cfg);
struct gnolu_handle *gnolu_get_handle(gn_uint32 selector);
gn_error gnolu_close_olc(void *handle);
void gnolu_shutdown(void);
gn_error gncachex_query_availability(gn_uint32 *features);
gn_error gncachex_initialize(void);
gn_error gncachex_shutdown(void);
gn_error gn_cd_cache_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle);
gn_error gn_cd_cache_close_db(gn_edb *edb);
gn_error gnsys_recover_cache(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_reset_cache(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_revert_cache(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_backup_cache(gn_uint32 selector, gn_edb_cfg *cfg);
gn_error gnsys_check_index_crc(gn_uint32 selector);
gn_error gn_odu_initialize(gn_init_cfg *cfg);
gn_error gn_odu_shutdown(void);

gn_error gn_lists_query_availability(int unused);
gn_error gn_lists_initialize(int unused, gn_list_cfg *cfg, int flags);
gn_error gnsys_initialize(gn_init_cfg *cfg);
gn_error gnsys_shutdown(void);
gn_error gnsys_init_base(void);
void gnsys_shutdown_base(void);
gn_error gnsys_init_local_lookups(gn_init_cfg *cfg);
void gnsys_shutdown_local_lookups(void);
gn_error gnsys_init_lists(gn_init_cfg *cfg);
void gnsys_shutdown_lists(void);
gn_error gnsys_init_online_lookups(gn_init_cfg *cfg);
void gnsys_shutdown_online_lookups(void);
gn_error gnsys_init_cache(gn_init_cfg *cfg);
void gnsys_shutdown_cache(void);
gn_error gnsys_init_ondemand_updates(gn_init_cfg *cfg);
void gnsys_shutdown_ondemand_updates(void);

gn_error param_get_string(const gn_char *value, gn_char *out, gn_uint32 size, gn_bool *set) __asm__("FUN_081329a0");
gn_error param_get_bool(const gn_char *value, gn_bool *out, gn_bool *set) __asm__("FUN_08132a20");
gn_error param_get_uint(const gn_char *value, gn_uint32 *out, gn_bool *set) __asm__("FUN_08132ac0");
void edb_params_clear(gn_edb_params *params) __asm__("FUN_08132b20");
gn_error edb_params_apply(gn_edb_params *params, gn_edb_cfg *cfg) __asm__("FUN_08132b40");
gn_error init_mem_and_fs(gn_mem_params *params, gn_bool *mem, gn_bool *fs) __asm__("FUN_08132c40");
gn_error shutdown_mem_and_fs(gn_bool mem, gn_bool fs) __asm__("FUN_08132d20");
gn_error manipulate_local_db(gn_uint16 action, gn_init_cfg *cfg) __asm__("FUN_08133c00");
gn_error manipulate_update_db(gn_uint16 action, gn_init_cfg *cfg) __asm__("FUN_08133d00");
gn_error manipulate_db(gn_uint32 selector, gn_uint16 action, gn_edb_cfg *cfg) __asm__("FUN_08133de0");
gn_error manipulate_cache(gn_uint32 selector, gn_uint16 action, gn_init_cfg *cfg) __asm__("FUN_081340a0");

typedef const gn_char *(*xml_map_name_fn)(const gn_char *name);
typedef const gn_char *(*xml_map_attr_fn)(const gn_char *tag, const gn_char *name);
typedef const gn_char *(*xml_map_value_fn)(const gn_char *tag, const gn_char *name, const gn_char *value);

extern xml_map_name_fn map_tag_name __asm__("d_08228e90");
extern xml_map_attr_fn map_attr_name __asm__("d_08228e94");
extern xml_map_value_fn map_attr_value __asm__("d_08228e98");

gn_char *gn_strstr(const gn_char *s, const gn_char *find);
gn_char *gn_makestr(const gn_char *buf, gn_uint32 size);
xml_tag *CreateXMLTagFromBuf(const gn_char *name, gn_uint32 name_size, const gn_char *data, gn_uint32 data_size);
gn_error SetXMLTagAttrFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 name_size, const gn_char *value, gn_uint32 value_size);
gn_error SetXMLTagDataFromBuf(xml_tag *tag, const gn_char *data, gn_uint32 size);
gn_error SetXMLTagNameFromBuf(xml_tag *tag, const gn_char *name, gn_uint32 size);
gn_error SetXMLSubTagDataFromStr(xml_tag *tag, const gn_char *path, const gn_char *data, gn_bool create);

xml_attr *attr_create(const gn_char *name, gn_uint32 name_size, const gn_char *value, gn_uint32 value_size) __asm__("FUN_08135360");
void attr_dispose(xml_attr *attr) __asm__("FUN_08135440");
gn_error attr_add(xml_tag *tag, xml_attr *attr) __asm__("FUN_08135480");
void attr_remove(xml_tag *tag, const gn_char *name, gn_uint32 size) __asm__("FUN_08135500");
const gn_char *keep_tag_name(const gn_char *name) __asm__("FUN_08135620");
const gn_char *keep_attr_name(const gn_char *tag, const gn_char *name) __asm__("FUN_08135640");
const gn_char *keep_attr_value(const gn_char *tag, const gn_char *name, const gn_char *value) __asm__("FUN_08135660");

#define GNERR_XML_SYNTAX 0x361
#define GNERR_XML_CHAR 0x362
#define GNERR_XML_EOF 0x363

#define XML_TOKEN_NONE 0
#define XML_TOKEN_OPEN 2
#define XML_TOKEN_CLOSE 3
#define XML_TOKEN_END_OPEN 4
#define XML_TOKEN_EQUALS 5
#define XML_TOKEN_TEXT 6
#define XML_TOKEN_SLASH 7
#define XML_TOKEN_EMPTY_CLOSE 8

typedef struct xml_token {
    gn_int16 type;
    const gn_char *text;
    int size;
} xml_token;

typedef struct xml_scanner {
    const gn_char *text;
    int size;
    int pos;
    gn_int16 state;
} xml_scanner;

typedef struct gn_dyn_buf gn_dyn_buf;

int gn_isspace(int c);
int gn_isdigit(int c);
int gn_isxdigit(int c);
int gnencode_write_UTF8(gn_uint32 code, gn_char *buf);
gn_dyn_buf *gn_dyn_buf_create(gn_uint32 size, gn_uint32 grow);
gn_error gn_dyn_buf_append_str(gn_dyn_buf *buf, const gn_char *str);
gn_error gn_dyn_buf_append_buf(gn_dyn_buf *buf, const gn_char *data, gn_uint32 size);
void gn_dyn_buf_dispose(gn_dyn_buf *buf);
gn_char *gn_dyn_buf_dispose_and_return_buffer(gn_dyn_buf *buf);

gn_error scanner_init(xml_scanner *scanner, const gn_char *text, int size) __asm__("FUN_08138b20");
gn_error scanner_skip_header(xml_scanner *scanner) __asm__("FUN_08138b60");
gn_bool is_name_char(gn_char c) __asm__("FUN_08138c80");
gn_error scanner_next(xml_scanner *scanner, xml_token *token) __asm__("FUN_08138cc0");
gn_error parse_tag(xml_tag *tag, xml_scanner *scanner) __asm__("FUN_08139000");
gn_bool decode_entity(const gn_char *entity, gn_char c, const gn_char *text, int *pos, int size, gn_char *out, int *out_pos) __asm__("FUN_08139340");
gn_bool decode_char_ref(const gn_char *text, int *pos, int size, gn_char *out, int *out_pos) __asm__("FUN_081393c0");
gn_error decode_text(const gn_char *text, int size, gn_char **out, int *out_size) __asm__("FUN_08139520");
gn_error render_text(gn_dyn_buf *buf, const gn_char *text) __asm__("FUN_081397e0");
gn_error render_attrs(gn_dyn_buf *buf, xml_tag *tag) __asm__("FUN_08139900");
gn_error render_indent(gn_dyn_buf *buf, gn_int16 level) __asm__("FUN_081399e0");
gn_error render_children(gn_dyn_buf *buf, xml_tag *tag, gn_int16 level, gn_bool indent, gn_bool newline) __asm__("FUN_08139a40");
gn_error render_tag(gn_dyn_buf *buf, xml_tag *tag, gn_int16 level, gn_bool indent, gn_bool newline) __asm__("FUN_08139ae0");

#define GN_MAX_RESULTS 10

typedef struct gn_toc {
    int count;
    int offsets[100];
} gn_toc;

typedef struct gn_toc_deviation {
    int average;
    int maximum;
} gn_toc_deviation;

extern gn_bool gntlu_initialized __asm__("d_08228ec4");
extern gn_uint32 match_count __asm__("d_08228ec8");
extern gn_toc *lookup_toc_data __asm__("d_08228ecc");
extern gn_result *matches[GN_MAX_RESULTS] __asm__("d_0822d8c0");
extern gn_toc stored_toc __asm__("d_0822d8e8");
extern int max_track_dev;
extern int avg_track_dev;

void *gnmem_memmove(void *dst, const void *src, gn_size n);
int convert_toc_from_storage(const void *stored, gn_toc *toc);
int fuzzy_cmp(const int *a, const int *b, int count, gn_toc_deviation *deviation);
gn_result *alloc_result(int count);
gn_error gnllu_release(gn_result **results, gn_uint32 count);
int gnedb_cookies_match(gn_edb_cookie *a, gn_edb_cookie *b);
gn_error gnedb_release_data(gn_edb_cookie *cookie);

int match_cd(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie) __asm__("FUN_08139f00");
int match_dvd(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie) __asm__("FUN_0813a1c0");
void store_toc(gn_toc *toc, gn_result *result) __asm__("FUN_0813acc0");

#define GNPKG_DB 2
#define DBERR(code) GN_ERROR(GNPKG_DB, code)
#define DBERR_LOCKED 0x401
#define DBERR_READONLY 0x402
#define DBERR_READ 0x403
#define DBERR_VERSION 0x405
#define DBERR_NOTDB 0x406
#define DBERR_EXISTS 0x407
#define DBERR_BADBLOCK 0x408
#define DBERR_KEYSPACE 0x40a
#define DBERR_CORRUPT 0x40b
#define DBERR_BADRECORD 0x40d
#define DBERR_MISMATCH 0x414
#define DBERR_PARTIAL 0x415
#define DBERR_ENDIAN 0x416
#define DBERR_NOITERATOR 0x418
#define DBERR_BADHEADER 0x419

#define DB_VERSION 1
#define DB_VERSION_SWAPPED 0x1000000
#define DB_MAX_INDICES 16
#define DB_HEADER_BLOCK 512
#define DB_BIG_ENDIAN 1
#define DB_LITTLE_ENDIAN 2
#define DB_SWAP_ALWAYS 0x400

#define DB_DIRTY 2
#define DB_NODE_ROOT 0x20
#define DB_LOCKED 0x100
#define DB_ITERATING 0x200

#define DB_COMMIT_ALWAYS 0x10
#define DB_CHECK 0xf000

#define DB_XFORM_READ 0x10
#define DB_XFORM_WRITE 0x20
#define DB_XFORM_IN_PLACE 0x100
#define DB_XFORM_INTO 0x200

#define DB_ALIGN(n) (((n) & 3) ? (gn_uint32)((gn_char *)(n) - (((n) & 3) - 4)) : (n))
#define DB_HEADER_SIZE(count) (((count) - 1) * sizeof(db_index_info) + sizeof(db_header))
#define DB_SIZE(count) (((count) - 1) * sizeof(db_index) + sizeof(struct db_s))
#define DB_RECORD_HEADER_SIZE(count) ((count) * sizeof(db_key) + 12)

struct db_index_cfg {
    gn_uint32 flags;
    int index_count;
    const int *key_types;
    const int *key_lengths;
    int node_size;
    int alignment;
    int hash_size;
    gn_uint32 userdata_size;
};

typedef struct db_index_info {
    int key_type;
    int key_length;
    int root;
} db_index_info;

typedef struct db_header {
    gn_char magic[4];
    int version;
    gn_uint32 flags;
    gn_uint32 index_count;
    int node_size;
    int alignment;
    int hash_size;
    gn_uint32 userdata_size;
    int free_list;
    int free_index_list;
    int userdata_offset;
    db_index_info indices[1];
} db_header;

typedef struct db_key {
    gn_uint32 offset;
    gn_uint32 size;
} db_key;

typedef struct db_record_block {
    gn_uint32 reserved;
    gn_uint32 data_offset;
    gn_uint32 data_size;
    db_key keys[1];
} db_record_block;

typedef struct db_record {
    int unused;
    gn_uint32 offset;
    gn_uint32 size;
    db_record_block *block;
} db_record;

typedef struct db_node_entry {
    gn_uint32 hash;
    int offset;
} db_node_entry;

typedef struct db_node {
    int type;
    gn_uint32 count;
    int next;
    db_node_entry entries[1];
} db_node;

typedef struct db_hash_block {
    int type;
    int next;
    gn_uint32 count;
    int format;
    int size;
} db_hash_block;

typedef struct db_wide_entry {
    int offset;
    gn_uint8 key[8];
} db_wide_entry;

typedef struct db_wide_block {
    int type;
    int next;
    gn_uint32 count;
    db_wide_entry entries[1];
} db_wide_block;

typedef struct db_ref_block {
    int type;
    int next;
    gn_uint32 count;
    int offsets[1];
} db_ref_block;

typedef struct db_free_entry {
    int next;
    gn_uint32 size;
} db_free_entry;

typedef struct db_node_ref {
    gn_uint32 flags;
    int spare[2];
    int offset;
    int spare2;
    void *data;
    int spare3;
    void *swapped;
    int spare4;
} db_node_ref;

typedef struct db_index {
    db_node_ref node;
    db_node_ref hash;
} db_index;

typedef struct db_free_list {
    int spare[3];
} db_free_list;

typedef struct db_fetch {
    int spare[6];
} db_fetch;

typedef struct db_iterator {
    struct db_iterator *next;
    gn_uint32 flags;
    gn_uint32 index;
    void *key;
    gn_uint32 key_size;
    int spare[6];
} db_iterator;

typedef struct db_swap_hooks {
    int flags;
    gn_error (*data)(db_t db, gn_uint32 flags, gn_uint32 keys, void *from, gn_uint32 size, void **to, gn_uint32 *to_size);
    gn_error (*key)(db_t db, gn_uint32 flags, gn_uint32 index, void *from, gn_uint32 size, void **to, gn_uint32 *to_size);
    gn_error (*block)(db_t db, gn_uint32 flags, gn_uint32 index, db_hash_block *from, gn_uint32 size, db_hash_block **to,
                      gn_uint32 *to_size);
} db_swap_hooks;

typedef struct db_hash_helpers {
    void *(*malloc)(gn_size size);
    void *(*realloc)(void *p, gn_size size);
    void (*free)(void *p);
    gn_uint32 (*adjust_size)(db_t db, gn_uint32 size);
    gn_error (*get_free_block)(db_t db, gn_uint32 *offset, gn_uint32 size);
    gn_error (*free_block)(db_t db, gn_uint32 offset, gn_uint32 size);
    gn_error (*read)(db_t db, gn_uint32 offset, void *buffer, gn_uint32 size, gn_uint32 *got);
    gn_error (*new_record)(db_t db, const void *data, gn_uint32 size);
    gn_error (*record_offset)(db_t db, db_record *record, gn_uint32 *offset);
    gn_error (*free_record_block)(db_t db, db_record *record);
} db_hash_helpers;

typedef struct db_hash_type {
    int id;
    int spare;
    void (*init)(db_hash_helpers *helpers, db_t db, int id);
    void (*deinit)(db_hash_helpers *helpers, db_t db, int id);
    int spare2[9];
} db_hash_type;

typedef struct db_hooks {
    int spare;
    db_swap_hooks *swap;
    gn_uint32 hash_type_count;
    db_hash_type *hash_types;
} db_hooks;

struct db_s {
    gn_uint32 flags;
    int mode;
    int file;
    db_header *header;
    gn_char *path;
    int spare;
    int eof;
    db_free_list free_blocks;
    db_free_list free_indices;
    int node_size;
    db_swap_hooks swap;
    int endianness;
    int swapped;
    void *user_info;
    gn_uint32 hash_type_count;
    db_hash_type *hash_types;
    db_hash_helpers helpers;
    void *cache;
    int spare2;
    gn_uint32 cache_count;
    gn_uint32 max_keys;
    db_fetch *fetch;
    db_iterator *iterators;
    db_index indices[1];
};

typedef struct db_copy_cookie {
    db_t db;
    int index;
} db_copy_cookie;

typedef int (*db_fetch_fn)(db_t db, db_record *record, void *cookie);
typedef int gn_bool32;

extern void *db_shared_cache __asm__("d_0822da80");
extern int db_cache_size __asm__("d_082293e4");
extern int db_cache_in_use __asm__("d_082293e8");
extern const int default_key_type __asm__("d_082293ec");
extern const int default_key_length __asm__("d_082293f0");
extern int param_key_types[DB_MAX_INDICES] __asm__("d_0822da84");
extern int param_key_lengths[DB_MAX_INDICES] __asm__("d_0822dac4");
extern db_t cached_db __asm__("d_082293f4");
extern gn_uint32 cached_offset __asm__("d_082293f8");
extern gn_uint8 cached_block[DB_HEADER_BLOCK] __asm__("d_0822db04");

int _gnfs_set_eof(gn_handle fd, int eof);
int _gnfs_read_at(gn_handle fd, int offset, void *buf, gn_size n);
int _gnfs_write_at(gn_handle fd, int offset, const void *buf, gn_size n);

gn_error db_create_ex(db_t *db, const gn_char *path, int mode, const db_index_cfg *cfg, db_hooks *hooks, void *user_info);
gn_error db_open_ex(db_t *db, const gn_char *path, int mode, db_hooks *hooks, void *user_info);
gn_error db_check_ex(const gn_char *path, int mode, db_hooks *hooks);
gn_error db_get_params(db_t db, db_index_cfg *cfg);
gn_error db_free_userdata(db_t db, void *data);
gn_error db_copy_record(db_t from, db_t to, db_record *record) __asm__("FUN_0813de00");
int db_copy_callback(db_t from, db_record *record, void *cookie) __asm__("FUN_0813df00");
int db_copy_unkeyed_callback(db_t from, db_record *record, void *cookie) __asm__("FUN_0813df40");
int db_system_endianness(void);
gn_error db_create_record(db_t db, db_record **record, const void *data, gn_uint32 size, gn_uint32 key_size);
gn_error db_add_key(db_t db, db_record *record, gn_uint32 index, const void *key, gn_uint32 size);
gn_error db_add_record(db_t db, db_record *record);
gn_error db_delete_record(db_t db, db_record *record);
gn_error db_free_record(db_t db, db_record *record);
gn_error db_find_record(db_t db, db_record **record, gn_uint32 index, const void *key, gn_uint32 size);
gn_error db_fetch_records(db_t db, db_fetch_fn callback, void *cookie, gn_uint32 index, const void *key, gn_uint32 size);
gn_uint32 db_record_data_length(db_record *record);
void *db_record_data(db_record *record);
gn_uint32 db_record_key_length(db_record *record, gn_uint32 index);
void *db_record_key(db_record *record, gn_uint32 index);
gn_uint32 db_swap32(gn_uint32 value);
gn_uint16 db_swap16(gn_uint16 value);
void db_set_path(db_t db, const gn_char *path) __asm__("FUN_0813f220");

void _dbio_nuke_cache(void);
gn_bool32 dbio_is_cached(db_t db, gn_uint32 offset, int invalidate) __asm__("FUN_0813f2a0");
gn_error _dbi_create(db_t db, const gn_char *path, int mode);
gn_error _dbi_open(db_t db, const gn_char *path, int mode);
gn_error _dbi_close(db_t db);
gn_error _dbi_get_eof(db_t db, int *eof);
gn_error _dbi_set_eof(db_t db, int eof);
gn_error _dbi_read(db_t db, gn_uint32 offset, void *buffer, gn_uint32 size, gn_uint32 *got);
gn_error _dbi_write(db_t db, gn_uint32 offset, const void *buffer, gn_uint32 size, gn_uint32 *written);
gn_error _dbi_write_index(db_t db, gn_uint32 offset, const void *node);
void _dbi_commit(db_t db);

gn_error _dbi_new_database(db_t *db, db_index_cfg *cfg, void *cache, int cache_size, db_hooks *hooks, void *user_info);
gn_error _dbi_old_database(db_t *db, db_t file, db_header *stored, gn_uint32 stored_size, void *cache, int cache_size,
                           db_hooks *hooks, void *user_info, int swapped, gn_uint8 check);
gn_error _dbi_free_database(db_t db, void *cache, int cache_size);
gn_error _dbi_write_header(db_t db);
gn_error _dbi_write_record(db_t db, db_record *record);
gn_error _dbi_xform_header(db_t db, gn_uint32 flags, db_header *from, gn_uint32 size, db_header **result, gn_uint32 *result_size,
                           gn_uint8 check);
gn_error _dbi_xform_data(db_t db, gn_uint32 flags, db_record_block *from, gn_uint32 size, db_record_block **result,
                         gn_uint32 *result_size, gn_uint8 check);
gn_error _dbi_xform_key(db_t db, gn_uint32 flags, gn_uint32 index, void *from, gn_uint32 size, void **result,
                        gn_uint32 *result_size, gn_uint8 check);
gn_error _dbi_check_header(db_t db, db_header *header);
void _dbi_init_hash_helpers(db_t db);
void _dbi_deinit_hash_helpers(db_t db);
gn_uint32 hash_adjust_size(db_t db, gn_uint32 size) __asm__("FUN_08140ca0");
gn_error hash_read(db_t db, gn_uint32 offset, void *buffer, gn_uint32 size, gn_uint32 *got) __asm__("FUN_08140ce0");
gn_error hash_new_record(db_t db, const void *data, gn_uint32 size) __asm__("FUN_08140d00");
gn_error hash_record_offset(db_t db, db_record *record, gn_uint32 *offset) __asm__("FUN_08140d40");
gn_error hash_free_record_block(db_t db, db_record *record) __asm__("FUN_08140d60");
gn_error hash_get_free_block(db_t db, gn_uint32 *offset, gn_uint32 size) __asm__("FUN_08140dc0");
gn_error hash_free_block(db_t db, gn_uint32 offset, gn_uint32 size) __asm__("FUN_08140de0");

void _dbi_setup_cache(db_t db, int size);
gn_error _dbi_init_free_list(db_t db);
gn_error _dbi_check_free_list(db_t db, int offset);
void _dbi_cleanup_free_list(db_t db);
gn_error _dbi_write_free_list(db_t db);
gn_error _dbi_get_free_space(db_free_list *list, gn_uint32 *count, gn_uint32 *size);
gn_error _dbi_get_free_block(db_t db, gn_uint32 *offset, gn_uint32 size);
gn_error _dbi_free_block(db_t db, gn_uint32 offset, gn_uint32 size);
gn_error _dbi_free_indices(db_t db, gn_uint32 offset, gn_uint32 size);
int _dbi_is_free(db_t db, int offset, gn_uint32 size);
gn_uint32 _dbi_adjust_size(db_t db, gn_uint32 size);
gn_error _dbi_new_index(db_t db, gn_uint32 index, int root);
gn_error _dbi_check_index(db_t db, gn_uint32 index);
int _dbi_is_hash_block(int type);
gn_error _dbi_write_from_cache(db_t db, db_node_ref *node);
gn_error _dbi_add_record_to_index(db_t db, db_record *record, gn_uint32 index);
gn_error _dbi_delete_record_from_index(db_t db, db_record *record, gn_uint32 index);
gn_error _dbi_add_block_to_index(db_t db, db_record *record, gn_uint32 index, const void *block);
gn_error _dbi_find_record_in_index(db_t db, db_record **record, gn_uint32 index, const void *key, gn_uint32 size);
gn_error _dbi_fetch_records_in_index(db_t db, db_fetch_fn callback, void *cookie, gn_uint32 index, const void *key, gn_uint32 size);
gn_error _dbi_iterate_records_in_index(db_t db, db_record **record, db_iterator *iterator);
gn_error _dbi_new_record_from_data(db_t db, int unused, int unused2, const void *data, gn_uint32 size);
void _dbi_free_record(db_t db, db_record *record);

#define GNPKG_CACHE 15
#define GNPKG_OLU 7
#define CACHEERR_TOOSMALL 10
#define CACHEERR_BADKEY 16
#define CACHEERR_NODATA 0x81
#define CACHEERR_NODB 0x84
#define CACHEERR_EXISTS 0x407
#define GN_PACKAGE_LOCAL 0x1000
#define GN_PACKAGE_CACHE 0x2000
#define GN_PACKAGE_ONLINE 0x4000
#define CACHE_KEY_TOC 0x10

typedef struct cachex_entry {
    gn_uint16 type;
    gn_edb *cache;
    gn_uint32 size;
    gn_char data[4];
} cachex_entry;

typedef int (*cachex_fetch_fn)(db_record *record);

extern gn_bool gncachex_initialized __asm__("d_082293fc");
extern gn_bool cd_cache_open __asm__("d_082293fd");
extern gn_bool cd_cache_cfg_saved __asm__("d_082293fe");
extern gn_edb_cfg cd_cache_cfg __asm__("d_08229400");
extern const db_index_cfg cd_cache_index __asm__("d_08229634");
extern const db_index_cfg dvd_cache_index __asm__("d_0822966c");
extern cachex_fetch_fn fetch_callback __asm__("d_0822968c");
extern gn_edb *fetch_cache __asm__("d_08229690");

void *memset(void *p, int c, gn_size n);
gn_error convert_toc_string_to_array(const gn_char *text, gn_toc *toc);
gn_error edb_im_revert_db(gn_edbim_state *state);
gn_error edb_im_backup_db(gn_edbim_state *state);
gn_error gnllu_get_album_data(void *handle, xml_tag **xml);
gn_error gnolu_get_album_data(void *handle, xml_tag **xml);
gn_error gnolu_get_pop_data(void *handle, xml_tag **xml);
gn_error gnolu_get_link_data(void *handle, xml_tag **xml);
void edb_im_set_update_state(gn_edbim_state *state, gn_uint16 update_state);
gn_error db_free_iterator(db_t db, db_iterator *iterator);
gn_error db_iterate_next(db_t db, db_iterator *iterator, db_record **record);
gn_error db_create_iterator(db_t db, db_iterator **iterator, gn_uint32 index, const void *key, gn_uint32 size, gn_uint8 flags);

gn_error cachex_db_error(gn_error error) __asm__("FUN_08140f20");
int cachex_fetch_callback(db_t db, db_record *record, void *cookie) __asm__("FUN_08140f60");
gn_error gnsys_manipulate_cache(gn_uint32 selector, gn_edb_cfg *cfg, gn_uint16 action);
gn_error cachex_create(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle) __asm__("FUN_081413a0");
gn_error cachex_destroy(gn_edb *cache) __asm__("FUN_08141400");
gn_error cachex_open(gn_edb *cache, int access) __asm__("FUN_08141440");
gn_error cachex_create_cd_db(db_t *db, const gn_char *path) __asm__("FUN_081414c0");
gn_error cachex_create_dvd_db(db_t *db, const gn_char *path) __asm__("FUN_081414e0");
gn_error cachex_create_db(db_t *db, const gn_char *path, const db_index_cfg *cfg) __asm__("FUN_08141500");
gn_error cachex_close(gn_edb *cache) __asm__("FUN_08141620");
gn_error cachex_key_index(gn_edb *cache, gn_uint16 key, gn_uint32 *index) __asm__("FUN_081417a0");
gn_error cachex_find(void *handle, gn_uint16 key_type, const void *key, gn_uint32 size, db_record **result) __asm__("FUN_081418e0");
gn_error cachex_fetch(void *handle, gn_uint16 key_type, const void *key, gn_uint32 size, cachex_fetch_fn callback) __asm__("FUN_081419c0");
gn_error cachex_field(db_record *record, gn_uint16 field, void *out, gn_uint32 *size) __asm__("FUN_08141a80");
gn_error cachex_open_for_update(void *handle) __asm__("FUN_08142420");
gn_error cachex_new_record(db_record **record, void *handle, gn_uint32 gnid, gn_uint32 xid, const void *key, gn_uint32 key_size,
                           const void *data, gn_uint32 data_size) __asm__("FUN_08142a00");
gn_error gncachex_open_db(gn_uint32 selector, gn_edb_cfg *cfg, gn_edb **handle);
gn_error gncachex_close_db(gn_edb *cache);
gn_error gncachex_lookup_key(void *handle, const void *toc, gn_uint32 toc_size, db_record **result);
gn_error gncachex_type(db_record *record, gn_uint16 *type);
gn_error gncachex_release_data(db_record *record);
gn_error gncachex_add_entry_data(void *handle, gn_uint32 gnid, gn_uint32 xid, const void *toc, gn_uint32 toc_size,
                                 const void *data, gn_uint32 data_size);
gn_error gncachex_update(void *handle, gn_uint32 gnid, gn_uint32 xid, const void *data, gn_uint32 size);
gn_error gncachex_delete_record(void *handle, db_record *known, gn_uint32 gnid, gn_uint32 xid, const void *toc, gn_uint32 toc_size);

typedef struct edb_index_entry {
    gn_uint32 flags;
    gn_uint32 id;
    int offset;
    gn_uint32 size;
    gn_uint32 crc;
    gn_uint32 spare[2];
    gn_uint32 toc[1];
} edb_index_entry;

typedef struct edb_track_entry {
    gn_uint32 type;
    gn_uint32 album_id;
    gn_uint32 count;
    gn_uint32 tracks[1];
} edb_track_entry;

typedef struct edb_data_header {
    gn_uint32 flags;
    gn_uint32 spare;
    gn_uint32 size;
} edb_data_header;

typedef struct gn_fuzzy_value {
    int count;
    int values[3];
} gn_fuzzy_value;

typedef struct gn_fuzzy_key {
    gn_int16 count;
    gn_int16 values[3];
} gn_fuzzy_key;

extern int avg_track_diff_dev;

int OurCallBackFunc(void *handle, const void *stored, gn_uint32 id, gn_edb_cookie *cookie, gn_uint32 selector);
gn_error gn_dvd_video_data_release_dvd(void **dvd);
gn_error gnedb_data_size(gn_edb_cookie *cookie, gn_uint32 *size);
gn_error gnedb_retrieve_data(gn_edb_cookie *cookie, void *data, gn_uint32 size);
gn_error gnedb_retrieve_data_alloc(gn_edb_cookie *cookie, void **data, gn_uint32 *size);
void fuzzy_val(const int *offsets, int track_count, int expand, gn_fuzzy_value *out, int *out_count);
gn_error gnedb_lookup_fuzzy(void *handle, const gn_fuzzy_value *value, void *data, gnedb_lookup_fn callback);
gn_error lookup_fuzzy(void *handle) __asm__("FUN_0813a8e0");
gn_error _edb_check_status_handle(gn_edb *edb, gn_edb **out, gn_uint32 mode);
gn_error _edb_check_status_cookie(gn_edb_cookie *cookie, gn_edb_cookie **out, gn_uint32 mode);
gn_error check_index_crc_db(gn_uint32 selector);
gn_uint32 gnencode_crc32_buf(const void *buf, gn_uint32 size);
gn_error crypt_decrypt_record(const void *data, gn_uint32 size, void *plain, gn_uint32 *plain_size);
gn_error zip_uncompress(const void *data, gn_uint32 size, void **out, gn_uint32 *out_size);
int edb_fetch_callback(db_t db, db_record *record, void *cookie) __asm__("FUN_08143820");
gn_error edb_load_data(gn_edb_cookie *cookie, void **data, gn_uint32 *size) __asm__("FUN_08143960");
void fuzzy_expand(int level, gn_fuzzy_value *value, int *adjustments, int *current, gn_fuzzy_value *out, int *count) __asm__("FUN_08143f00");
int fuzzy_adjustment(int count, int total, int deviation) __asm__("FUN_08143fe0");
void asc2fval(const gn_char *text, gn_fuzzy_value *value);
void fval2fvals(const gn_fuzzy_value *value, gn_fuzzy_key *key);

typedef int (*gncomm_callback)(int id, int event, int value, int total, void *data);

typedef struct gncomm_socket {
    int id;
    int fd;
    int used;
    gncomm_callback callback;
    void *callback_data;
} gncomm_socket;

typedef struct gncomm_state {
    int count;
    int spare;
    gncomm_socket *sockets;
    int connect_timeout;
    int transfer_timeout;
} gncomm_state;

#define GNPKG_COMM 8
#define COMMERR(code) GN_ERROR(GNPKG_COMM, code)
#define COMMERR_NOSOCKET 0x123
#define COMMERR_BADHOST 0x124
#define COMMERR_BADSOCKET 0x125
#define COMM_MAX_SOCKETS 0x40
#define COMM_BLOCK_SIZE 0x400

extern gncomm_state comm __asm__("d_082296a0");
extern gn_bool comm_initialized __asm__("d_082296b4");

void comm_reset(gncomm_socket *sock) __asm__("FUN_081446e0");
void comm_release(gncomm_socket *sock) __asm__("FUN_08144700");
gncomm_socket *comm_find(int id) __asm__("FUN_08144740");
gncomm_socket *comm_alloc(void) __asm__("FUN_08144780");
int comm_notify(gncomm_socket *sock, int event, int value, int total) __asm__("FUN_08144800");
gn_error gncomm_native_initialize(void);
gn_error gncomm_native_shutdown(void);
gn_error gncomm_native_connect(const gn_char *host, int port, gncomm_socket *sock);
gn_error gncomm_native_disconnect(gncomm_socket *sock);
gn_error gncomm_native_send(const gn_char *data, int size, int *sent, gncomm_socket *sock);
gn_error gncomm_native_receive(gn_char *data, int size, int *received, gncomm_socket *sock);

#define GNPKG_CONF 1
#define GNPKG_MEM 16
#define CONFERR(code) GN_ERROR(GNPKG_CONF, code)
#define CONFERR_NOVALUE 0x51

enum {
    GNCONF_STRING = 1,
    GNCONF_BOOL = 2,
    GNCONF_UINT16 = 3,
    GNCONF_UINT32 = 4,
    GNCONF_HEX = 5
};

typedef struct gnconf_param {
    gn_char name[64];
    gn_uint16 type;
    gn_bool set;
    gn_uint32 value;
    gn_char *text;
    gn_bool owned;
} gnconf_param;

extern gn_bool gnconf_initialized __asm__("d_082296b8");
extern gn_bool gnconf_loaded __asm__("d_082296b9");
extern gn_bool gnconf_modified __asm__("d_082296ba");
extern gn_bool gnconf_loading __asm__("d_082296bb");
extern gnconf_param gnconf_params[] __asm__("d_082296bc");

gn_error gnconf_set_str(const gn_char *name, const gn_char *value);
gn_char *gnfs_readln(gn_handle fd, gn_char *buf, int size);

typedef struct gn_olu_cfg {
    gn_char url[255];
    gn_bool url_set;
    gn_char user[32];
    gn_bool user_set;
    gn_char password[32];
    gn_bool password_set;
    void *callback;
    gn_bool callback_set;
    void *callback_data;
    gn_bool callback_data_set;
    int connect_timeout;
    gn_bool connect_timeout_set;
    int transfer_timeout;
    gn_bool transfer_timeout_set;
    gn_char registration_path[260];
    gn_bool registration_path_set;
    gn_char proxy[255];
    gn_bool proxy_set;
} gn_olu_cfg;

typedef struct gn_gcsp_headers {
    gn_char *protocol;
    gn_char *version;
    gn_char *compression;
    gn_char *spare[2];
    gn_char *encryption;
    gn_char *spare2[3];
    gn_char *response_encryption;
    gn_char *spare3[4];
} gn_gcsp_headers;

typedef struct gn_http_request {
    gn_char *method;
    gn_char *spare[2];
    gn_char *proxy;
    gn_uint16 proxy_port;
    gn_char *user_agent;
    gn_char *content_type;
    gn_char *spare2;
    gn_char *url;
} gn_http_request;

typedef struct gnolu_handle {
    struct gnolu_handle *next;
    gn_uint32 selector;
    gn_olu_cfg cfg;
    gn_gcsp_headers *headers;
    struct gn_validation *validation;
    gn_char *registration_path;
    int spare;
    gn_bool lists_enabled;
    xml_tag *responses;
    xml_tag *requests;
    gn_uint8 lookup_type;
    int *dvd_matches;
    xml_tag *response;
    xml_tag *album;
    void *spare2;
    gn_bool link_enabled;
    gn_char *link_source;
    gn_char *link_data;
    xml_tag *link;
    gn_bool pop_enabled;
    xml_tag *pop;
    gn_char *filter_id;
    gn_char *filter_tag;
    gn_char *match_id;
    gn_char *match_tag;
    gn_char *match_title;
    gn_char *spare3[2];
    gn_http_request *http_request;
    gn_gcsp_headers *response_headers;
    struct gn_validation *response_validation;
    xml_tag *error;
} gnolu_handle;

typedef struct gn_olu_error_info {
    gn_char *code;
    gn_char *message;
    gn_char *retry;
} gn_olu_error_info;

#define GN_OLU_CD 1
#define GN_OLU_DVD 2
#define GN_SELECTOR_LINK 0x404001

extern gn_bool gnolu_initialized __asm__("d_08228ea0");
extern gnolu_handle *open_olcs __asm__("d_08228ea4");
extern gn_bool override_set __asm__("d_08228ea8");
extern gn_bool override_unstored __asm__("d_08228ea9");
extern gn_char *override_client_id __asm__("d_08228eac");
extern gn_char *override_client_tag __asm__("d_08228eb0");
extern gn_char *override_user_id __asm__("d_08228eb4");
extern gn_char *override_user_tag __asm__("d_08228eb8");
extern gn_char *override_version __asm__("d_08228ebc");
extern gn_uint32 last_olc_selector __asm__("d_08228ec0");

int gn_strcmp(const gn_char *a, const gn_char *b);
gnolu_handle *_search_open_olcs(gn_uint32 selector);
gn_error _release_olc_handle(gnolu_handle *olc);
gn_error olu_register(void *handle) __asm__("FUN_08135f20");
gn_error olu_init_http_request(void *handle) __asm__("FUN_08136400");
gn_error olu_init_headers(void *handle) __asm__("FUN_08136560");
gn_error olu_set_cfg(void *handle, const gn_olu_cfg *cfg) __asm__("FUN_081368e0");
gn_error olu_build_url(void *handle, const gn_char *service, const gn_char *command) __asm__("FUN_08136ce0");
int olu_match_type(int status) __asm__("FUN_08138480");
gn_error olu_reset(void *handle) __asm__("FUN_08138680");
gn_error olu_finish(void *handle) __asm__("FUN_08138800");
gn_error olu_free_validation(struct gn_validation **validation) __asm__("FUN_08138980");
gn_error gnolu_open_olc(gn_uint32 selector, const gn_olu_cfg *cfg, gnolu_handle **handle);
gn_error gnolu_get_last_lookup_type(void *handle, gn_uint8 *type);
gn_error gnolu_fetch_lists(void *handle, const gn_uint32 *lists, gn_uint32 count, gn_bool force);
void uXMLSmartDisposeElement(xml_element **element);
gn_error gn_GCSP_destroy_headers(gn_gcsp_headers *headers);
gn_error gn_GCSP_destroy_HTTP_req(gn_http_request *request);
gn_error gn_GCSP_destroy_validation(struct gn_validation *validation);
gn_error gn_GCSP_destroy_dvd_video_matches(int **matches);
gn_error gn_GCSP_copy_GCSP_header(gn_gcsp_headers **copy, gn_gcsp_headers *headers);
gn_error gn_GCSP_copy_validation(struct gn_validation **copy, struct gn_validation *validation);
gn_error gn_GCSP_new_XML_requests(xml_tag **requests);
gn_error gn_GCSP_HELLO_transact(gn_http_request *request, gn_gcsp_headers *headers, struct gn_validation *validation,
                                xml_tag *requests, xml_tag **responses);
gn_error gn_GCSP_new_ALBUM_LOOKUP_XML_TOC_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *toc,
                                                  const gn_char *detail);
gn_error gn_GCSP_new_ALBUM_LOOKUP_XML_FINGERPRINT_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id,
                                                          const gn_char *tag, const gn_char *detail);
gn_error gn_GCSP_new_ALBUM_LOOKUP_XML_TUID_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id,
                                                   const gn_char *tag, const gn_char *detail);
gn_error gn_GCSP_new_DVD_LOOKUP_XML_TUID_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id,
                                                 const gn_char *tag, const gn_char *detail);
gn_error gn_GCSP_new_DVD_LOOKUP_XML_MEDIAID_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id,
                                                    const gn_char *type, const gn_char *group, const gn_char *spare,
                                                    const gn_char *detail);
gn_error gn_GCSP_new_POPULARITY_XML_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id,
                                            const gn_char *tag, const gn_char *spare, const gn_char *detail);
gn_error gn_GCSP_new_LINK_XML_request(int unused, xml_tag *requests, const gn_char *key, const gn_char *id, const gn_char *tag,
                                      const gn_char *content, const gn_char *source, const gn_char *data);
gn_error gn_GCSP_get_album_match_count(xml_element *response, gn_int32 *count);
gn_error gn_GCSP_get_album_match(xml_tag *response, int index, xml_tag **album, gn_char **id, gn_char **tag, gn_char **track_ordinal,
                                 gn_char **track_id, gn_char **track_tag);
gn_error gn_GCSP_get_album_match_by_tui(xml_tag *response, const gn_char *id, const gn_char *tag, xml_tag **album);
gn_error gn_GCSP_convert_all_dvd_video_sets(xml_tag *response, int **matches);
gn_error gn_GCSP_DVD_LINK_LOOKUP(gn_http_request *request, gn_gcsp_headers *headers, struct gn_validation *validation,
                                 const gn_char *id, const gn_char *tag, const gn_char *content, const gn_char *source,
                                 xml_tag **result, int *status);

#define CRYPTERR(code) GN_ERROR(7, code)

typedef struct gn_envelope_header {
    gn_uint16 header_size;
    gn_uint16 version;
    gn_uint16 key_algorithm;
    gn_uint16 data_algorithm;
    gn_uint32 key_size;
    gn_uint32 data_offset;
    gn_uint32 data_size;
} gn_envelope_header;

extern gn_uint16 key_area_version __asm__("d_082293de");

gn_uint32 tea128_unencrypted_size(const void *data, gn_uint32 size);
gn_uint32 tea128_encrypted_size(gn_uint32 size);
gn_uint32 crypt_get_free_form_padding(gn_uint32 size, gn_uint16 public_algorithm, gn_uint16 private_algorithm);
gn_error crypt_map_TEA128_error(gn_uint16 error);
gn_error gn_crypt_online_init(void);
gn_uint32 crypt_get_key_size(gn_uint16 algorithm);
gn_uint32 crypt_get_private_key_size(gn_uint16 algorithm);
gn_uint32 crypt_get_decrypted_size(const void *data, gn_uint32 size, gn_uint16 algorithm);
gn_uint32 crypt_get_decrypted_envelope_size(const gn_uint8 *envelope);
gn_error crypt_get_envelope_header(const void *envelope, gn_envelope_header *header);
gn_error crypt_store_envelope_header(gn_envelope_header *header, void *envelope);
gn_uint32 crypt_get_encrypted_size(gn_uint32 size, gn_uint16 algorithm);

#endif
