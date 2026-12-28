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

gn_error db_configure(int unused, void *cfg);
gn_error db_initialize(void);
void *db_get_cfg(void);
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
    void *query_cfg;
    gn_bool query_cfg_set;
    void *update_cfg;
    gn_bool update_cfg_set;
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
    gn_uint16 pad;
    gn_uint16 version;
    gn_uint16 format[2];
    gn_uint16 kind;
    gn_char vendor[32];
    gn_char product[32];
    gn_char unused[12];
    gn_int16 revision;
    gn_uint16 package_count;
    gn_uint16 packages[201];
} gn_univ_header;

typedef struct gn_revision_level {
    gn_uint16 revision;
    gn_uint16 package_count;
    gn_uint16 packages[200];
} gn_revision_level;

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
    int spare[2];
    void *update_handle;
    int upd_fd;
    int spare2[4];
    void *query_cfg;
    void *update_cfg;
} gn_edb;

typedef struct gn_edb_cookie {
    gn_edb *edb;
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
gn_error AddXMLSubTag(xml_tag *tag, xml_tag *sub);
xml_tag *GetXMLSubTag(xml_tag *tag, gn_uint32 index);
xml_tag *GetXMLSubTagFromStr(xml_tag *tag, const gn_char *name);
const gn_char *GetXMLTagName(xml_tag *tag);
const gn_char *GetXMLTagData(xml_tag *tag);
const gn_char *GetXMLSubTagData(xml_tag *tag, const gn_char *name);
const gn_char *GetXMLTagAttrFromStr(xml_tag *tag, const gn_char *name);
gn_error ParseStrToXMLTag(const gn_char *str, xml_tag **tag);
gn_char *RenderXMLTagToStrEx(xml_tag *tag, int a, int b, int c);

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
gn_error uXMLRemoveSubElement(xml_element *element, xml_element *sub, gn_bool dispose);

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

#endif
