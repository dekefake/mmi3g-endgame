/* cflags: -gcc=nto2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "toc_storage.h"

#define TOC_MAX_TEXT 2048

gn_int32_t read_toc_stdin(void)
{
    return 4;
}

gn_int32_t read_toc_file(gn_handle_t handle, gn_uint32_t *toc)
{
    gn_char_t line[TOC_MAX_TEXT + 1];
    gn_int32_t result;

    if (handle == -1)
        return -1;
    if (toc == NULL)
        return -1;
    TOC_COUNT(toc) = 0;
    if (gnfs_readln(handle, line, sizeof(line)) != NULL)
        result = convert_toc_string_to_array(line, toc);
    else
        result = 1;
    return result;
}

gn_int32_t read_toc_file_name(const gn_char_t *name, gn_uint32_t *toc)
{
    gn_handle_t handle = -1;
    gn_int32_t result;

    if (toc == NULL)
        return handle;
    handle = _gnfs_open(name, GNFS_READ);
    if (handle == -1)
        return gnfs_get_error();
    result = read_toc_file(handle, toc);
    _gnfs_close(handle);
    return result;
}

gn_int32_t convert_toc_string_to_array(const gn_char_t *text, gn_uint32_t *toc)
{
    gn_char_t copy[TOC_MAX_TEXT + 1];
    gn_char_t *token;
    gn_uint32_t offset;

    if (text == NULL || *text == 0 || toc == NULL)
        return -1;
    TOC_COUNT(toc) = 0;
    gn_strncpy(copy, text, TOC_MAX_TEXT);
    copy[TOC_MAX_TEXT] = 0;
    token = gn_strtok(copy, " \t\r\n");
    while (token != NULL) {
        if (TOC_COUNT(toc) > TOC_MAX_OFFSETS - 1)
            return 2;
        offset = gn_atou32(token);
        TOC_OFFSET(toc, TOC_COUNT(toc)) = offset;
        if (offset == 0)
            return 4;
        TOC_COUNT(toc)++;
        token = gn_strtok(NULL, " \t\r\n");
    }
    if (TOC_COUNT(toc) < 2)
        return 3;
    return 0;
}

gn_int32_t convert_toc_array_to_string(gn_uint32_t *toc, gn_char_t *text, gn_uint32_t size)
{
    gn_char_t number[16] = "";
    gn_uint16_t length = 0;
    gn_uint32_t i;

    if (toc == NULL || text == NULL || size == 0)
        return -1;
    *text = 0;
    for (i = 0; i < TOC_COUNT(toc) - 1; i++) {
        length += gn_sprintf(number, "%ld ", TOC_OFFSET(toc, i));
        if (length > size - 1)
            return -1;
        gn_strcat(text, number);
    }
    length += gn_sprintf(number, "%ld", TOC_OFFSET(toc, i));
    if (length > size - 1)
        return -1;
    gn_strcat(text, number);
    return 0;
}
