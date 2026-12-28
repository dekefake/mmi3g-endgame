#ifndef GN_ABS_H
#define GN_ABS_H

#include <stddef.h>
#include <stdarg.h>

typedef char gn_char_t;
typedef unsigned char gn_uchar_t;
typedef char gn_bool_t;
typedef short gn_int16_t;
typedef unsigned short gn_uint16_t;
typedef int gn_int32_t;
typedef unsigned int gn_uint32_t;
typedef unsigned int gn_error_t;
typedef int gn_handle_t;

#define GN_TRUE 1
#define GN_FALSE 0

#define GN_SUCCESS 0
#define GNERR_NoMemory 0x0001
#define GNERR_NotFound 0x0002
#define GNERR_IOError 0x0003
#define GNERR_InvalidArg 0x0004
#define GNERR_Busy 0x0005
#define GNERR_NotInited 0x0006
#define GNERR_InsufficientInputBuffer 0x000a
#define GNERR_InvalidFormat 0x000b
#define GNERR_FileAccessInvalid 0x0047
#define GNERR_FileNotFound 0x0048
#define GNERR_FileExists 0x0049
#define GNERR_FileNoSpace 0x004a
#define GNERR_FileTooManyOpen 0x004b
#define GNERR_FileInvalidHandle 0x004c

#define GNPKG_EDB 0x05
#define GNPKG_Comm 0x08
#define GNPKG_Memory 0x10
#define GNPKG_FileSystem 0x11

#define GN_ERROR(pkg, code) (0x90000000 | ((pkg) << 16) | (code))
#define GNERR_CODE(err) ((gn_uint16_t)(err))
#define GNERR_PKG(err) ((gn_uint16_t)((((err) & 0xff0000) >> 16) & 0x1ff))

gn_error_t gnerr_log_error(gn_error_t error, int line, const gn_char_t *file);
gn_error_t gnerr_log_error_cntxt(gn_error_t error, const gn_char_t *context, int line, const gn_char_t *file);
gn_char_t *gnerr_get_error_message(gn_error_t error);
const gn_char_t *gnerr_get_code_desc(gn_uint16_t code);
const gn_char_t *gnerr_get_package_desc(gn_uint16_t package);

gn_int32_t gn_isalnum(gn_int16_t c);
gn_int32_t gn_isalpha(gn_int16_t c);
gn_int32_t gn_isdigit(gn_int16_t c);
gn_int32_t gn_isxdigit(gn_int16_t c);
gn_int32_t gn_islower(gn_int16_t c);
gn_int32_t gn_isspace(gn_int16_t c);
gn_int32_t gn_isupper(gn_int16_t c);
gn_int16_t gn_tolower(gn_int16_t c);
gn_int16_t gn_toupper(gn_int16_t c);

const gn_char_t *gn_get_software_version(void);
const gn_char_t *gn_get_hardware_version(void);

#define GNFS_READ 0x001
#define GNFS_WRITE 0x002
#define GNFS_READWRITE 0x004
#define GNFS_APPEND 0x008
#define GNFS_CREATE 0x100
#define GNFS_TRUNCATE 0x200
#define GNFS_EXCLUSIVE 0x400

#define GNFS_ATTR_READ 1
#define GNFS_ATTR_WRITE 2

#define GNFS_SEEK_SET 0
#define GNFS_SEEK_CUR 1
#define GNFS_SEEK_END 2

gn_error_t gnfs_get_error(void);
gn_error_t gnfs_query_availability(void *info);
gn_error_t gnfs_configure(void *config);
gn_error_t gnfs_initialize(void);
gn_error_t gnfs_shutdown(void);
gn_handle_t _gnfs_open(const gn_char_t *name, gn_uint32_t flags);
gn_handle_t _gnfs_create(const gn_char_t *name, gn_uint32_t flags, gn_uint32_t attr);
gn_error_t _gnfs_delete(const gn_char_t *name);
gn_bool_t _gnfs_exists(const gn_char_t *name);
gn_error_t _gnfs_copy_file(const gn_char_t *from, const gn_char_t *to);
gn_error_t _gnfs_rename_file(const gn_char_t *from, const gn_char_t *to);
gn_uint32_t _gnfs_get_attr(const gn_char_t *name);
gn_error_t _gnfs_set_attr(const gn_char_t *name, gn_uint32_t attr);
gn_uint32_t _gnfs_read(gn_handle_t handle, void *buffer, gn_uint32_t size);
gn_uint32_t _gnfs_write(gn_handle_t handle, const void *buffer, gn_uint32_t size);
gn_int32_t _gnfs_read_at(gn_handle_t handle, gn_int32_t offset, void *buffer, gn_uint32_t size);
gn_int32_t _gnfs_write_at(gn_handle_t handle, gn_int32_t offset, const void *buffer, gn_uint32_t size);
gn_int32_t _gnfs_tell(gn_handle_t handle);
gn_int32_t _gnfs_seek(gn_handle_t handle, gn_int32_t offset, gn_uint32_t origin);
gn_int32_t _gnfs_get_eof(gn_handle_t handle);
gn_int32_t _gnfs_set_eof(gn_handle_t handle, gn_int32_t size);
gn_error_t _gnfs_commit(gn_handle_t handle);
gn_error_t _gnfs_close(gn_handle_t handle);
gn_error_t _gnfs_block_copy_file(const gn_char_t *from, const gn_char_t *to, gn_int32_t offset, gn_uint32_t size);
gn_char_t *gn_fgets(gn_char_t *buffer, gn_uint32_t size, gn_handle_t handle);
gn_char_t *gnfs_readln(gn_handle_t handle, gn_char_t *buffer, gn_uint32_t size);

gn_error_t gnlog_query_availability(void *info);
gn_error_t gnlog_init(const gn_char_t *name);
void gnlog_shutdown(void);
gn_error_t gnlog_enable(gn_uint16_t package, gn_uint32_t mask);
gn_error_t gnlog_disable(gn_uint16_t package, gn_uint32_t mask);
gn_bool_t gnlog_filter(gn_uint16_t package, gn_uint32_t mask);
void gnlog_header(gn_uint16_t package, gn_uint32_t mask, int line, const gn_char_t *file);
void gnlog_write(const gn_char_t *text);
gn_char_t *gnlog_logf(const gn_char_t *format, ...);
gn_bool_t gnlog_is_verbose(gn_uint16_t package, gn_uint32_t mask);
gn_uint32_t gnlog_get_pkg_mask(gn_uint32_t package, gn_uint32_t kind);
const gn_char_t *gnlog_stripf(const gn_char_t *file);

gn_error_t gnmem_query_availability(void *info);
gn_error_t gnmem_initialize(void *heap, size_t size);
gn_error_t gnmem_shutdown(void);
void *_gnmem_calloc(size_t count, size_t size);
void *_gnmem_malloc(size_t size);
void *_gnmem_realloc(void *block, size_t size);
gn_error_t _gnmem_free(void *block);

gn_int16_t gn_sprintf(gn_char_t *buffer, const gn_char_t *format, ...);
gn_int32_t gn_snprintf(gn_char_t *buffer, gn_uint32_t size, const gn_char_t *format, ...);
gn_int32_t gn_atoi32(const gn_char_t *s);
gn_uint32_t gn_atou32(const gn_char_t *s);
gn_int32_t gn_strtol(const gn_char_t *s, gn_char_t **end, gn_int16_t base);
gn_uint32_t gn_strtoul(const gn_char_t *s, gn_char_t **end, gn_int16_t base);
gn_int32_t gn_rand(void);
void gn_srand(gn_uint32_t seed);
gn_int16_t gnmem_memcmp(const void *a, const void *b, size_t size);
void *gnmem_memcpy(void *to, const void *from, size_t size);
void *gnmem_memmove(void *to, const void *from, size_t size);
void *gnmem_memset(void *to, gn_int16_t c, size_t size);
gn_char_t *gn_strcat(gn_char_t *to, const gn_char_t *from);
gn_char_t *gn_strncat(gn_char_t *to, const gn_char_t *from, size_t size);
gn_char_t *gn_strchr(const gn_char_t *s, gn_int16_t c);
gn_int16_t gn_strcmp(const gn_char_t *a, const gn_char_t *b);
gn_char_t *gn_strcpy(gn_char_t *to, const gn_char_t *from);
size_t gn_strlen(const gn_char_t *s);
gn_int16_t gn_strncmp(const gn_char_t *a, const gn_char_t *b, size_t size);
gn_char_t *gn_strncpy(gn_char_t *to, const gn_char_t *from, size_t size);
gn_char_t *gn_strrchr(const gn_char_t *s, gn_int16_t c);
gn_char_t *gn_strstr(const gn_char_t *s, const gn_char_t *find);
gn_char_t *gn_strtok(gn_char_t *s, const gn_char_t *delimiters);
gn_int16_t gn_stricmp(const gn_char_t *a, const gn_char_t *b);
gn_int16_t gn_strnicmp(const gn_char_t *a, const gn_char_t *b, size_t size);
gn_char_t *gn_strdup(const gn_char_t *s);
gn_char_t *gn_strlwr(gn_char_t *s);
gn_char_t *gn_strncpy_term(gn_char_t *to, const gn_char_t *from, size_t size);

#endif
