/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi_index_private.h"

#define MAX_HASH 0xfffffffe

static void hash_words(const gn_uint32_t *words, gn_uint32_t count, gn_uint32_t *hash) __asm__("FUN_08159bc0");

static void hash_words(const gn_uint32_t *words, gn_uint32_t count, gn_uint32_t *hash)
{
    gn_uint32_t result = 0;
    gn_uint32_t high;
    gn_uint32_t word;
    gn_uint32_t i;

    for (i = 0; i < count; i++) {
        word = words[i];
        while (word != 0) {
            result = (result << 4) + (word & 0x7f);
            high = result & 0xf0000000;
            if (high != 0)
                result ^= high >> 24;
            result &= ~high;
            word >>= 7;
        }
    }
    if (result == 0)
        result = 1;
    else if (result == 0xffffffff)
        result = MAX_HASH;
    *hash = result;
}

gn_uint32_t hash_key(db_t *db, gn_uint32_t key, const gn_uchar_t *value, gn_uint32_t length)
{
    gn_uint32_t hash = 0;
    gn_uint32_t type = db->header->key[key].hash;
    const gn_uint32_t *words;
    gn_uint32_t bits;

    if (type & KEY_CUSTOM) {
        db_hash_helper_t *helper = NULL;

        _dbi_get_hash_info(db, key, &helper);
        if (helper != NULL && helper->hash != NULL) {
            if (helper->hash(&db->helpers, db, key, value, length, &hash) == GN_SUCCESS)
                return hash;
        }
    }
    switch (type) {
    case 1:
    case 11: {
        gn_uchar_t c;

        while (length-- > 0) {
            c = *value++;
            if (c != 0 && type == 11 && gn_islower(c))
                c = gn_toupper(c);
            hash = (hash << 4) + c;
            bits = hash & 0xf0000000;
            if (bits != 0)
                hash ^= bits >> 24;
            hash &= ~bits;
        }
        break;
    }
    case 14:
    case 16: {
        gn_int32_t shift = 24;
        gn_int32_t i = 0;
        gn_uchar_t c;

        while (length-- > 0) {
            c = *value++;
            if (c != 0 && type == 16 && gn_islower(c))
                c = gn_toupper(c);
            hash |= c << shift;
            shift -= 8;
            i++;
            if (i == 4)
                break;
        }
        break;
    }
    case 2:
        while (length-- > 0)
            hash += *value++;
        break;
    case 3:
        while (length-- > 0)
            hash += gn_toupper(*value++);
        break;
    case 4:
        hash = length;
        break;
    case 13:
        hash = ~*(const gn_uint32_t *)value;
        break;
    case 6:
        while (length > 3) {
            hash ^= *(const gn_uint32_t *)value;
            value += 4;
            length -= 4;
            if (length < 4) {
                bits = 0;
                while (length-- > 0) {
                    bits <<= 4;
                    bits |= *value++;
                }
                hash ^= bits;
                break;
            }
        }
        break;
    case 8:
        words = (const gn_uint32_t *)value;
        while (length > 4) {
            hash |= *words++;
            length -= 4;
            hash <<= 8;
        }
        if (length == 4)
            hash |= *words;
        break;
    case 9: {
        const gn_uint16_t *halves = (const gn_uint16_t *)value;

        while (length > 2) {
            hash |= *halves++;
            length -= 2;
            hash <<= 8;
        }
        if (length == 2)
            hash |= *halves;
        break;
    }
    case 7:
        bits = *(const gn_uint32_t *)value;
        words = (const gn_uint32_t *)value + 1;
        hash_words(words, bits, &hash);
        break;
    case 0:
    default:
        hash = *(const gn_uint32_t *)value;
        break;
    }
    return hash;
}

gn_uint32_t find_entry(db_index_t *index, gn_uint32_t hash)
{
    gn_uint32_t low;
    gn_uint32_t high;
    gn_uint32_t middle;
    db_index_entry_t *entry;

    if (index->count == 0)
        return 0;
    low = 0;
    high = index->count - 1;
    entry = index->entry;
    if (entry[0].hash >= hash)
        return 0;
    if (entry[high].hash <= hash)
        return high;
    while (1) {
        middle = (low + high) >> 1;
        if (entry[middle].hash == hash)
            return middle;
        if (high - low == 1) {
            if (entry[high].hash == hash)
                return high;
            return low;
        }
        if (entry[middle].hash > hash)
            high = middle;
        else
            low = middle;
    }
}

gn_error_t match_record_key(db_t *db, gn_int32_t offset, db_data_t **data, gn_uint32_t *size, gn_uint32_t key,
                                   const void *value, gn_uint32_t length)
{
    gn_error_t error;
    db_data_t *record = *data;
    gn_uint32_t have = *size;
    gn_uint32_t count;

    if (record->key[key].offset + record->key[key].size > have) {
        have = record->keys_size + record->data_size;
        record = _gnmem_malloc(have);
        if (record == NULL)
            return DBERR_NoMemory;
        error = _dbi_read(db, offset + *size, (gn_uchar_t *)record + *size, have - *size, &count);
        if (error != GN_SUCCESS || count != have - *size) {
            _gnmem_free(record);
            return error ? error : DBERR_IOError;
        }
        gnmem_memcpy(record, *data, *size);
        *data = record;
        *size = have;
    }
    return compare_key(record, db->header->key[key].type, key, value, length);
}

gn_error_t compare_key(db_data_t *data, gn_uint32_t type, gn_uint32_t key, const void *value, gn_uint32_t length)
{
    if (length != data->key[key].size)
        return DBERR_NotFound;
    switch (type) {
    case 0:
    case 4:
    case 5:
        if (gnmem_memcmp(value, (gn_uchar_t *)data + data->key[key].offset, length) == 0)
            return GN_SUCCESS;
        break;
    case KEY_STRING:
        if (gn_strncmp(value, (gn_char_t *)data + data->key[key].offset, length) == 0)
            return GN_SUCCESS;
        break;
    case KEY_STRING_NOCASE:
        if (gn_strnicmp(value, (gn_char_t *)data + data->key[key].offset, length) == 0)
            return GN_SUCCESS;
        break;
    case KEY_INT32:
        if (*(const gn_uint32_t *)value == *(gn_uint32_t *)((gn_uchar_t *)data + data->key[key].offset))
            return GN_SUCCESS;
        break;
    case KEY_CUSTOM:
    default:
        break;
    }
    return DBERR_NotFound;
}

gn_error_t insert_entry(db_index_t *index, gn_int32_t offset, gn_uint32_t hash)
{
    db_index_entry_t *entry = &index->entry[index->count - 1];

    if (entry->hash < hash)
        entry++;
    else {
        entry[1] = entry[0];
        while (entry != index->entry && entry[-1].hash >= hash) {
            entry--;
            entry[1] = entry[0];
        }
    }
    entry->hash = hash;
    entry->offset = offset;
    index->count++;
    return GN_SUCCESS;
}

gn_error_t split_index(db_t *db, gn_int32_t offset, db_index_t *index, gn_int32_t index_offset, gn_uint32_t hash,
                              gn_uint32_t *new_hash, gn_int32_t *new_offset)
{
    gn_error_t error;
    gn_int32_t right_offset;
    db_index_t *right;
    gn_uint32_t half;
    gn_uint32_t rest;
    gn_uint32_t size = db->header->index_size;

    error = _dbi_get_free_index(db, &right_offset);
    if (error != GN_SUCCESS)
        return error;
    right = _gnmem_malloc(size);
    if (right == NULL) {
        _dbi_free_index_block(db, right_offset);
        return DBERR_NoMemory;
    }
    gnmem_memset(right, 0, size);
    right->level = index->level;
    *new_offset = right_offset;
    half = db->index_entries >> 1;
    rest = index->count - half;
    if (index->level == 1) {
        right->left = index->left;
        index->left = right_offset;
        gnmem_memcpy(right->entry, &index->entry[half], half * sizeof(db_index_entry_t));
        index->count = rest;
        right->count = half;
        *new_hash = right->entry[0].hash;
        if (hash < *new_hash)
            insert_entry(index, offset, hash);
        else
            insert_entry(right, offset, hash);
    } else if (hash <= index->entry[rest - 1].hash) {
        right->left = index->entry[rest - 1].offset;
        *new_hash = index->entry[rest - 1].hash;
        gnmem_memcpy(right->entry, &index->entry[rest], half * sizeof(db_index_entry_t));
        right->count = half;
        index->count = rest - 1;
        insert_entry(index, offset, hash);
    } else if (hash < index->entry[half].hash) {
        right->left = offset;
        *new_hash = hash;
        gnmem_memcpy(right->entry, &index->entry[half], half * sizeof(db_index_entry_t));
        right->count = rest;
        index->count = half;
    } else {
        right->left = index->entry[rest].offset;
        *new_hash = index->entry[rest].hash;
        gnmem_memcpy(right->entry, &index->entry[rest + 1], (half - 1) * sizeof(db_index_entry_t));
        right->count = half - 1;
        index->count = rest;
        insert_entry(right, offset, hash);
    }
    error = _dbi_put_index(db, right_offset, right);
    if (error == GN_SUCCESS)
        error = _dbi_put_index(db, index_offset, index);
    _gnmem_free(right);
    return error;
}

gn_error_t insert_block_entry(db_t *db, db_index_t *index, db_hash_block_t *block, gn_uint32_t hash,
                                     gn_uint32_t key)
{
    gn_error_t error;
    gn_int32_t offset = 0;

    error = _dbi_hash_get_space(db, key, block, &offset);
    if (error == GN_SUCCESS)
        error = insert_entry(index, offset, hash);
    if (error == GN_SUCCESS)
        error = _dbi_put_hash_block(db, offset, block, key);
    return error;
}

gn_error_t split_index_for_block(db_t *db, db_hash_block_t *block, db_index_t *index, gn_int32_t index_offset,
                                        gn_uint32_t hash, gn_uint32_t *new_hash, gn_int32_t *new_offset,
                                        gn_uint32_t key)
{
    gn_error_t error;
    gn_int32_t offset = 0;

    error = _dbi_hash_get_space(db, key, block, &offset);
    if (error == GN_SUCCESS)
        error = split_index(db, offset, index, index_offset, hash, new_hash, new_offset);
    if (error == GN_SUCCESS)
        error = _dbi_put_hash_block(db, offset, block, key);
    return error;
}
