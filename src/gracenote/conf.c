#include "gracenote.h"

gn_error gnconf_query_availability(int unused)
{
    if (gnconf_initialized == 1)
        return CONFERR(GNERR_BUSY);
    return GN_ERROR(0, GNERR_NOTREADY);
}

gn_error gnconf_initialize(void)
{
    if (gnconf_initialized == 1)
        return CONFERR(GNERR_BUSY);
    gnconf_loaded = 0;
    gnconf_modified = 0;
    gnconf_loading = 0;
    gnconf_initialized = 1;
    return 0;
}

gn_error gnconf_shutdown(void)
{
    int i = 0;

    if (gnconf_initialized) {
        while (gnconf_params[i].type != 0) {
            if (gnconf_params[i].owned == 1)
                _gnmem_free(gnconf_params[i].text);
            gnconf_params[i].set = 0;
            gnconf_params[i].text = NULL;
            i++;
        }
        gnconf_loaded = 0;
        gnconf_modified = 0;
        gnconf_loading = 0;
        gnconf_initialized = 0;
    }
}

gn_error gnconf_get(const gn_char *name, void *out)
{
    int i;

    if (name == NULL || *name == '\0')
        return CONFERR(GNERR_BADARG);
    for (i = 0; gnconf_params[i].type != 0; i++) {
        if (gn_stricmp(name, gnconf_params[i].name) == 0) {
            if (!gnconf_params[i].set)
                return CONFERR(GNERR_NOTFOUND);
            switch (gnconf_params[i].type) {
            case GNCONF_STRING:
                if (gnconf_params[i].text != NULL)
                    gn_strcpy(out, gnconf_params[i].text);
                else
                    gn_strcpy(out, "");
                return 0;
            case GNCONF_UINT16:
                if (gnconf_params[i].text == NULL) {
                    gnconf_params[i].text = _gnmem_malloc(16);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                }
                gnconf_params[i].value = (gn_uint16)gn_atou32(gnconf_params[i].text);
                *(gn_uint16 *)out = gnconf_params[i].value;
                return 0;
            case GNCONF_UINT32:
                *(gn_uint32 *)out = gnconf_params[i].value;
                return 0;
            case GNCONF_HEX:
                *(gn_uint32 *)out = gnconf_params[i].value;
                return 0;
            case GNCONF_BOOL:
                *(gn_bool *)out = gnconf_params[i].value;
                return 0;
            default:
                return CONFERR(GNERR_BADARG);
            }
        }
    }
    return CONFERR(GNERR_BADARG);
}

#define SET_VALUE(type)                                     \
    gnconf_params[i].value = *(type *)value;                \
    gnconf_params[i].set = 1;                               \
    if (gnconf_params[i].text != NULL) {                    \
        _gnmem_free(gnconf_params[i].text);                 \
        gnconf_params[i].text = NULL;                       \
    }                                                       \
    gnconf_params[i].owned = 0;
gn_error gnconf_set_ptr(const gn_char *name, void *value)
{
    int i;

    if (name == NULL || *name == '\0' || value == NULL)
        return CONFERR(GNERR_BADARG);
    if (!gnconf_initialized)
        gnconf_initialize();
    for (i = 0; gnconf_params[i].type != 0; i++) {
        if (gn_stricmp(name, gnconf_params[i].name) == 0) {
            switch (gnconf_params[i].type) {
            case GNCONF_STRING:
                if (gnconf_params[i].text != NULL) {
                    if (gnconf_params[i].owned == 1)
                        _gnmem_free(gnconf_params[i].text);
                    gnconf_params[i].text = NULL;
                }
                gnconf_params[i].text = value;
                gnconf_params[i].set = 1;
                gnconf_params[i].owned = 0;
                break;
            case GNCONF_UINT16:
                SET_VALUE(gn_uint16)
                break;
            case GNCONF_UINT32:
                SET_VALUE(gn_uint32)
                break;
            case GNCONF_HEX:
                SET_VALUE(gn_uint32)
                break;
            case GNCONF_BOOL:
                SET_VALUE(gn_bool)
                break;
            default:
                return CONFERR(GNERR_BADARG);
            }
            break;
        }
    }
    if (gnconf_params[i].type == 0)
        return CONFERR(GNERR_BADARG);
    gnconf_modified = 1;
    return 0;
}

gn_error gnconf_set(const gn_char *name, const void *value)
{
    int i;

    if (name == NULL || *name == '\0' || value == NULL)
        return CONFERR(GNERR_BADARG);
    if (!gnconf_initialized)
        gnconf_initialize();
    for (i = 0; gnconf_params[i].type != 0; i++) {
        if (gn_stricmp(name, gnconf_params[i].name) == 0) {
            switch (gnconf_params[i].type) {
            case GNCONF_STRING:
                if (gnconf_params[i].text != NULL) {
                    _gnmem_free(gnconf_params[i].text);
                    gnconf_params[i].text = NULL;
                }
                gnconf_params[i].text = _gnmem_malloc(gn_strlen(value) + 1);
                if (gnconf_params[i].text == NULL)
                    return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                gn_strcpy(gnconf_params[i].text, value);
                gnconf_params[i].set = 1;
                break;
            case GNCONF_UINT16:
                gnconf_params[i].value = *(gn_uint16 *)value;
                gnconf_params[i].set = 1;
                if (gnconf_params[i].text == NULL) {
                    gnconf_params[i].text = _gnmem_malloc(16);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                }
                gn_sprintf(gnconf_params[i].text, "%d", (gn_uint16)gnconf_params[i].value);
                break;
            case GNCONF_UINT32:
                gnconf_params[i].value = *(gn_uint32 *)value;
                gnconf_params[i].set = 1;
                if (gnconf_params[i].text == NULL) {
                    gnconf_params[i].text = _gnmem_malloc(32);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                }
                gn_sprintf(gnconf_params[i].text, "%ld", gnconf_params[i].value);
                break;
            case GNCONF_HEX:
                gnconf_params[i].value = *(gn_uint32 *)value;
                gnconf_params[i].set = 1;
                if (gnconf_params[i].text == NULL) {
                    gnconf_params[i].text = _gnmem_malloc(32);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                }
                gn_sprintf(gnconf_params[i].text, "%X", gnconf_params[i].value);
                break;
            case GNCONF_BOOL:
                gnconf_params[i].value = *(gn_bool *)value;
                gnconf_params[i].set = 1;
                if (gnconf_params[i].text != NULL) {
                    _gnmem_free(gnconf_params[i].text);
                    gnconf_params[i].text = NULL;
                }
                if ((gn_bool)gnconf_params[i].value == 1) {
                    gnconf_params[i].text = _gnmem_malloc(gn_strlen("TRUE") + 1);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                    gn_strcpy(gnconf_params[i].text, "TRUE");
                } else {
                    gnconf_params[i].text = _gnmem_malloc(gn_strlen("FALSE") + 1);
                    if (gnconf_params[i].text == NULL)
                        return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
                    gn_strcpy(gnconf_params[i].text, "FALSE");
                }
                break;
            default:
                return CONFERR(GNERR_BADARG);
            }
            break;
        }
    }
    if (gnconf_params[i].type == 0)
        return CONFERR(GNERR_BADARG);
    gnconf_modified = 1;
    return 0;
}

gn_error gnconf_set_str(const gn_char *name, const gn_char *value)
{
    int i;

    if (name == NULL || *name == '\0')
        return CONFERR(GNERR_BADARG);
    if (value == NULL)
        return CONFERR(CONFERR_NOVALUE);
    if (!gnconf_initialized)
        gnconf_initialize();
    for (i = 0; gnconf_params[i].type != 0; i++) {
        if (gn_stricmp(name, gnconf_params[i].name) == 0) {
            if (gnconf_loading == 1 && gnconf_params[i].set == 1)
                return 0;
            if (gnconf_params[i].text != NULL) {
                _gnmem_free(gnconf_params[i].text);
                gnconf_params[i].text = NULL;
            }
            gnconf_params[i].text = _gnmem_malloc(gn_strlen(value) + 1);
            if (gnconf_params[i].text == NULL)
                return GN_ERROR(GNPKG_MEM, GNERR_NOMEM);
            gnconf_params[i].owned = 1;
            gn_strcpy(gnconf_params[i].text, value);
            switch (gnconf_params[i].type) {
            case GNCONF_STRING:
                gnconf_params[i].set = 1;
                break;
            case GNCONF_UINT16:
                gnconf_params[i].value = (gn_uint16)gn_atou32(value);
                gnconf_params[i].set = 1;
                break;
            case GNCONF_UINT32:
                gnconf_params[i].value = gn_atou32(value);
                gnconf_params[i].set = 1;
                break;
            case GNCONF_HEX:
                gnconf_params[i].value = gn_strtoul(value, NULL, 16);
                gnconf_params[i].set = 1;
                break;
            case GNCONF_BOOL:
                if (gn_stricmp(value, "TRUE") == 0 || gn_stricmp(value, "1") == 0) {
                    gnconf_params[i].value = 1;
                    gnconf_params[i].set = 1;
                } else if (gn_stricmp(value, "FALSE") == 0 || gn_stricmp(value, "0") == 0) {
                    gnconf_params[i].value = 0;
                    gnconf_params[i].set = 1;
                } else {
                    gnconf_params[i].set = 0;
                }
                break;
            }
            break;
        }
    }
    if (gnconf_params[i].type == 0)
        return CONFERR(GNERR_BADARG);
    gnconf_modified = 1;
    return 0;
}

gn_error gnconf_load_params(const gn_char *path)
{
    gn_char line[256] = "";
    int modified = gnconf_modified;
    gn_handle fd;
    gn_char *name;
    gn_char *value;
    gn_char *end;

    if (path == NULL)
        path = "config.gn";
    if (!_gnfs_exists(path))
        return gnfs_get_error();
    fd = _gnfs_open(path, 1);
    if (fd == GN_INVALID_FD)
        return gnfs_get_error();
    while ((name = gnfs_readln(fd, line, sizeof(line))) != NULL) {
        while (gn_isspace((unsigned char)*name))
            name++;
        if (*name == '\0')
            continue;
        value = gn_strchr(name, '=');
        if (value == NULL)
            continue;
        end = value;
        while (end > name && gn_isspace((unsigned char)end[-1]))
            end--;
        *end = '\0';
        value++;
        while (gn_isspace((unsigned char)*value))
            value++;
        gnconf_loading = 1;
        gnconf_set_str(name, value);
        gnconf_loading = 0;
    }
    _gnfs_close(fd);
    gnconf_loaded = 1;
    gnconf_modified = modified;
    return 0;
}

gn_error gnconf_get_str_element(gn_uint32 index, gn_char **name, gn_char **text)
{
    if (name == NULL || text == NULL || index > 6)
        return CONFERR(GNERR_BADARG);
    if (gnconf_params[index].type == 0)
        return CONFERR(GNERR_NOTFOUND);
    *name = gnconf_params[index].name;
    *text = gnconf_params[index].text;
    return 0;
}

void gnconf_store_params(const gn_char *file)
{
    int i = 0;
    const gn_char *path = file;
    gn_handle fd = GN_INVALID_FD;
    int written;

    if (!gnconf_loaded || !gnconf_modified)
        return;
    for (; gnconf_params[i].type != 0; i++) {
        if (!gnconf_params[i].set)
            continue;
        if (gnconf_params[i].type != GNCONF_STRING) {
            if (gnconf_params[i].text != NULL) {
                _gnmem_free(gnconf_params[i].text);
                gnconf_params[i].text = NULL;
            }
            switch (gnconf_params[i].type) {
            case GNCONF_BOOL:
                if ((gn_bool)gnconf_params[i].value == 1) {
                    gnconf_params[i].text = _gnmem_malloc(gn_strlen("TRUE") + 1);
                    if (gnconf_params[i].text != NULL)
                        gn_strcpy(gnconf_params[i].text, "TRUE");
                } else {
                    gnconf_params[i].text = _gnmem_malloc(gn_strlen("FALSE") + 1);
                    if (gnconf_params[i].text != NULL)
                        gn_strcpy(gnconf_params[i].text, "FALSE");
                }
                break;
            case GNCONF_UINT16:
                gnconf_params[i].text = _gnmem_malloc(16);
                if (gnconf_params[i].text != NULL)
                    gn_sprintf(gnconf_params[i].text, "%d", (gn_uint16)gnconf_params[i].value);
                break;
            case GNCONF_UINT32:
                gnconf_params[i].text = _gnmem_malloc(32);
                if (gnconf_params[i].text != NULL)
                    gn_sprintf(gnconf_params[i].text, "%ld", gnconf_params[i].value);
                break;
            case GNCONF_HEX:
                gnconf_params[i].text = _gnmem_malloc(32);
                if (gnconf_params[i].text != NULL)
                    gn_sprintf(gnconf_params[i].text, "%X", gnconf_params[i].value);
                break;
            default:
                continue;
            }
        }
        if (gnconf_params[i].text != NULL) {
            if (fd == GN_INVALID_FD) {
                if (path == NULL)
                    path = "config.gn";
                fd = _gnfs_create(path, 4, 3);
                if (fd == GN_INVALID_FD) {
                    gnfs_get_error();
                    goto done;
                }
            }
            written = _gnfs_write(fd, gnconf_params[i].name, gn_strlen(gnconf_params[i].name));
            if (written != gn_strlen(gnconf_params[i].name)) {
                gnfs_get_error();
                goto done;
            }
            written = _gnfs_write(fd, "=", 1);
            if (written != 1) {
                gnfs_get_error();
                goto done;
            }
            written = _gnfs_write(fd, gnconf_params[i].text, gn_strlen(gnconf_params[i].text));
            if (written != gn_strlen(gnconf_params[i].text)) {
                gnfs_get_error();
                goto done;
            }
            written = _gnfs_write(fd, "\n", 1);
            if (written != 1) {
                gnfs_get_error();
                goto done;
            }
        }
    }
    gnconf_modified = 0;
done:
    if (fd != GN_INVALID_FD)
        _gnfs_close(fd);
}
