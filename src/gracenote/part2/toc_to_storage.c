/* cflags: -gcc=nto2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "toc_storage.h"

gn_uint32_t is_gap_storage_okay(const gn_uint32_t *offset, gn_uint32_t count)
{
    gn_uint32_t i = 0;

    if (offset[0] > 0xffff)
        return 0;
    for (; i < count - 1; i++) {
        if (offset[i + 1] - offset[i] > 0xffff)
            return 0;
    }
    return 1;
}

gn_uint32_t convert_toc_for_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                    gn_uint32_t size, gn_uint32_t *written, gn_uint16_t *key)
{
    void *encrypted = NULL;
    gn_int32_t error = 0;
    gn_uint32_t encrypted_size = 0;
    gn_uint32_t data_size;
    gn_uint32_t kind;

    if (offset == NULL || storage == NULL)
        return 0;
    kind = is_gap_storage_okay(offset, count) ? TOC_STORAGE_GAPS : TOC_STORAGE_OFFSETS;
    if (kind == TOC_STORAGE_GAPS) {
        kind = convert_toc_for_gap_storage(offset, count, storage, size);
        if (written != NULL)
            *written = gap_storage_size(count);
    } else if (kind == TOC_STORAGE_OFFSETS) {
        kind = convert_toc_for_offset_storage(offset, count, storage, size);
        if (written != NULL)
            *written = offset_storage_size(count);
    } else
        return 0;
    if (!(STORAGE_FLAGS(storage) & TOC_STORAGE_ENCRYPTED) || key == NULL) {
        if (data_size == 0)
            error = 0;
        return STORAGE_FLAGS(storage);
    }
    if (kind == TOC_STORAGE_GAPS) {
        data_size = count << 1;
        encrypted_size = crypt_get_encrypted_size(data_size, *key);
        encrypted = _gnmem_malloc(encrypted_size);
        if (encrypted == NULL)
            goto done;
        error = crypt_sym_encrypt(key, STORAGE_DATA(storage), data_size, encrypted, &encrypted_size);
    } else if (kind == TOC_STORAGE_OFFSETS) {
        data_size = count << 2;
        encrypted_size = crypt_get_encrypted_size(data_size, *key);
        encrypted = _gnmem_malloc(encrypted_size);
        if (encrypted == NULL)
            goto done;
        error = crypt_sym_encrypt(key, STORAGE_DATA(storage), data_size, encrypted, &encrypted_size);
    }
    if (error != 0)
        _gnmem_free(encrypted);
    else {
        gnmem_memcpy(STORAGE_DATA(storage), encrypted, encrypted_size);
        _gnmem_free(encrypted);
        if (written != NULL)
            *written = encrypted_size + 4;
    }
done:
    return kind;
}

gn_uint32_t convert_toc_for_gap_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                        gn_uint32_t size)
{
    gn_uint32_t kind = TOC_STORAGE_GAPS;
    gn_uint32_t gap;
    gn_uint32_t i;

    if (size >= gap_storage_size(count)) {
        STORAGE_FLAGS(storage) |= kind;
        STORAGE_COUNT(storage) = count - 1;
        if (offset[0] > 0xffff)
            return 0;
        STORAGE_FIRST(storage) = offset[0];
        for (i = 0; i < STORAGE_COUNT(storage); i++) {
            gap = offset[i + 1] - offset[i];
            if (gap > 0xffff)
                return 0;
            STORAGE_GAP(storage, i) = gap;
        }
    } else
        kind = 0;
    return kind;
}

gn_uint32_t convert_toc_for_offset_storage(const gn_uint32_t *offset, gn_uint32_t count, gn_uint16_t *storage,
                                           gn_uint32_t size)
{
    gn_uint32_t kind = TOC_STORAGE_OFFSETS;

    if (size >= offset_storage_size(count)) {
        STORAGE_FLAGS(storage) |= kind;
        STORAGE_COUNT(storage) = count;
        gnmem_memcpy(STORAGE_DATA(storage), offset, count * sizeof(gn_uint32_t));
    } else
        kind = 0;
    return kind;
}
