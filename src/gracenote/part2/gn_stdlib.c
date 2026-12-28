/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include "gn_abs.h"

gn_char_t *gn_fgets(gn_char_t *buffer, gn_uint32_t size, gn_handle_t handle)
{
    gn_char_t *end = NULL;

    if (handle == -1)
        return NULL;
    if (buffer == NULL)
        return NULL;
    if (size == 0)
        return NULL;
    size = _gnfs_read(handle, buffer, size - 1);
    if (size == -1)
        return NULL;
    if (size == 0)
        return NULL;
    buffer[size] = '\0';
    end = gn_strchr(buffer, '\n');
    if (end != NULL) {
        end++;
        *end = '\0';
        _gnfs_seek(handle, end - buffer - size, GNFS_SEEK_CUR);
    }
    return buffer;
}

gn_int16_t gn_sprintf(gn_char_t *buffer, const gn_char_t *format, ...)
{
    gn_int16_t count = 0;
    va_list args;

    va_start(args, format);
    count = vsprintf(buffer, format, args);
    va_end(args);
    return count;
}

gn_char_t *gnfs_readln(gn_handle_t handle, gn_char_t *buffer, gn_uint32_t size)
{
    gn_char_t *end = NULL;

    end = gn_fgets(buffer, size, handle);
    if (end == NULL)
        return NULL;
    end = gn_strchr(buffer, '\n');
    if (end != NULL) {
        if (*end == '\n' && end[-1] == '\r')
            end[-1] = '\0';
        else
            *end = '\0';
    }
    return buffer;
}

gn_int32_t gn_snprintf(gn_char_t *buffer, gn_uint32_t size, const gn_char_t *format, ...)
{
    gn_int32_t count = 0;
    va_list args;

    va_start(args, format);
    count = vsnprintf(buffer, size, format, args);
    va_end(args);
    return count;
}

gn_int32_t gn_atoi32(const gn_char_t *s)
{
    return gn_strtol(s, NULL, 10);
}

gn_uint32_t gn_atou32(const gn_char_t *s)
{
    return gn_strtoul(s, NULL, 10);
}

gn_int32_t gn_strtol(const gn_char_t *s, gn_char_t **end, gn_int16_t base)
{
    return strtol(s, end, base);
}

gn_uint32_t gn_strtoul(const gn_char_t *s, gn_char_t **end, gn_int16_t base)
{
    return strtoul(s, end, base);
}

gn_int32_t gn_rand(void)
{
    return rand();
}

void gn_srand(gn_uint32_t seed)
{
    srand(seed);
}

gn_int16_t gnmem_memcmp(const void *a, const void *b, size_t size)
{
    int result = memcmp(a, b, size);

    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    return 0;
}

void *gnmem_memcpy(void *to, const void *from, size_t size)
{
    return memcpy(to, from, size);
}

void *gnmem_memmove(void *to, const void *from, size_t size)
{
    return memmove(to, from, size);
}

void *gnmem_memset(void *to, gn_int16_t c, size_t size)
{
    return memset(to, c, size);
}

gn_char_t *gn_strcat(gn_char_t *to, const gn_char_t *from)
{
    return strcat(to, from);
}

gn_char_t *gn_strncat(gn_char_t *to, const gn_char_t *from, size_t size)
{
    return strncat(to, from, size);
}

gn_char_t *gn_strchr(const gn_char_t *s, gn_int16_t c)
{
    return strchr(s, c);
}

gn_int16_t gn_strcmp(const gn_char_t *a, const gn_char_t *b)
{
    int result = strcmp(a, b);

    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    return 0;
}

gn_char_t *gn_strcpy(gn_char_t *to, const gn_char_t *from)
{
    return strcpy(to, from);
}

size_t gn_strlen(const gn_char_t *s)
{
    return strlen(s);
}

gn_int16_t gn_strncmp(const gn_char_t *a, const gn_char_t *b, size_t size)
{
    int result = strncmp(a, b, size);

    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    return 0;
}

gn_char_t *gn_strncpy(gn_char_t *to, const gn_char_t *from, size_t size)
{
    return strncpy(to, from, size);
}

gn_char_t *gn_strrchr(const gn_char_t *s, gn_int16_t c)
{
    return strrchr(s, c);
}

gn_char_t *gn_strstr(const gn_char_t *s, const gn_char_t *find)
{
    return strstr(s, find);
}

gn_char_t *gn_strtok(gn_char_t *s, const gn_char_t *delimiters)
{
    return strtok(s, delimiters);
}

gn_int16_t gn_stricmp(const gn_char_t *a, const gn_char_t *b)
{
    int result = strcasecmp(a, b);

    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    return 0;
}

gn_int16_t gn_strnicmp(const gn_char_t *a, const gn_char_t *b, size_t size)
{
    int result = strncasecmp(a, b, size);

    if (result < 0)
        return -1;
    else if (result > 0)
        return 1;
    return 0;
}

gn_char_t *gn_strdup(const gn_char_t *s)
{
    gn_char_t *copy = NULL;

    if (s == NULL)
        return NULL;
    copy = _gnmem_malloc(gn_strlen(s) + 1);
    if (copy == NULL)
        return copy;
    gn_strcpy(copy, s);
    return copy;
}

gn_char_t *gn_strlwr(gn_char_t *s)
{
    size_t i;

    for (i = 0; i < gn_strlen(s); i++)
        s[i] = gn_tolower(s[i]);
    return s;
}
