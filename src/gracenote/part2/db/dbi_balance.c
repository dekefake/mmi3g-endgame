/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "dbi_index_private.h"

static gn_error_t check_fruit(db_t *db, gn_uint32_t key, gn_int32_t offset, gn_uint32_t check_records)
    __asm__("FUN_0815bf80");

gn_uint32_t difference(gn_uint32_t a, gn_uint32_t b)
{
    if (a == b)
        return 0;
    if (a > b)
        return a - b;
    return b - a;
}

gn_error_t rebalance(db_t *db, db_index_t *parent, gn_int32_t parent_offset, gn_uint32_t entry,
                            db_index_t *left, gn_int32_t left_offset)
{
    gn_error_t error;
    gn_uint32_t separator = 0;
    db_index_t *right;
    db_index_t *sibling;
    gn_int32_t right_offset;
    gn_uint32_t total;
    gn_uint32_t count;
    gn_int32_t i;

    if (left_offset == parent->left) {
        right_offset = parent->entry[0].offset;
        error = _dbi_get_index(db, right_offset, &right);
        sibling = right;
    } else if (left_offset == parent->entry[0].offset) {
        right_offset = left_offset;
        left_offset = parent->left;
        right = left;
        error = _dbi_get_index(db, left_offset, &left);
        sibling = left;
    } else {
        right_offset = left_offset;
        left_offset = parent->entry[entry - 1].offset;
        separator = entry;
        right = left;
        error = _dbi_get_index(db, left_offset, &left);
        sibling = left;
    }
    if (error != GN_SUCCESS)
        return error;
    total = left->count + right->count;
    if (left->level > 1)
        total++;
    if (total <= db->index_entries) {
        if (left->level == 1)
            left->left = right->left;
        else {
            left->entry[left->count].hash = parent->entry[separator].hash;
            left->entry[left->count].offset = right->left;
            left->count++;
        }
        gnmem_memcpy(&left->entry[left->count], right->entry, right->count * sizeof(db_index_entry_t));
        left->count += right->count;
        gnmem_memmove(&parent->entry[separator], &parent->entry[separator + 1],
                      (parent->count - separator) * sizeof(db_index_entry_t));
        parent->count--;
        _dbi_free_index_block(db, right_offset);
        error = _dbi_put_index(db, left_offset, left);
        if (error == GN_SUCCESS)
            _dbi_put_index(db, parent_offset, parent);
    } else if (difference(left->count, right->count) > 1) {
        if (left->count < right->count) {
            if (left->level != 1) {
                left->entry[left->count].offset = right->left;
                left->entry[left->count].hash = parent->entry[separator].hash;
                left->count++;
                right->count--;
            }
            count = 0;
            while (left->count < right->count) {
                left->entry[left->count++] = right->entry[count++];
                right->count--;
            }
            parent->entry[separator].hash = right->entry[count].hash;
            if (left->level != 1) {
                right->left = right->entry[count].offset;
                count++;
            }
            gnmem_memmove(right->entry, &right->entry[count], right->count * sizeof(db_index_entry_t));
        } else {
            count = (left->count - right->count) >> 1;
            for (i = right->count - 1; i > -1; i--)
                right->entry[count + i] = right->entry[i];
            right->count += count;
            if (right->level != 1) {
                count--;
                right->entry[count].offset = right->left;
                right->entry[count].hash = parent->entry[separator].hash;
            }
            gnmem_memcpy(right->entry, &left->entry[left->count - count], count * sizeof(db_index_entry_t));
            left->count -= count;
            if (right->level != 1) {
                left->count--;
                right->left = left->entry[left->count].offset;
                parent->entry[separator].hash = left->entry[left->count].hash;
            } else
                parent->entry[separator].hash = right->entry[0].hash;
        }
        error = _dbi_put_index(db, left_offset, left);
        if (error == GN_SUCCESS) {
            error = _dbi_put_index(db, right_offset, right);
            if (error == GN_SUCCESS)
                error = _dbi_put_index(db, parent_offset, parent);
        }
    }
    _gnmem_free(sibling);
    return error;
}

gn_error_t check_index(db_t *db, gn_uint32_t key, gn_int32_t index_offset, gn_uint32_t check_records)
{
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t count;
    db_index_t *native = NULL;
    gn_uint32_t native_size;
    db_index_t *index;
    gn_uint32_t i;

    if (index_offset > db->eof)
        return DBERR_IndexPastEOF;
    if (_dbi_is_free(db, index_offset, db->header->index_size))
        return DBERR_IndexFree;
    index = _gnmem_malloc(db->header->index_size);
    if (index == NULL)
        return DBERR_NoMemory;
    error = _dbi_read(db, index_offset, index, db->header->index_size, &count);
    if (error != GN_SUCCESS || count != db->header->index_size) {
        _gnmem_free(index);
        return error ? error : DBERR_IOError;
    }
    if (db->swapped) {
        error = _dbi_xform_node(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, index, count, &native,
                                &native_size, 0);
        if (error != GN_SUCCESS) {
            _gnmem_free(index);
            return error;
        }
        if (native != index) {
            _gnmem_free(index);
            index = native;
        }
    }
    if (index->level == 1) {
        for (i = 0; i < index->count && error == GN_SUCCESS; i++) {
            if (index->entry[i].offset > db->eof)
                error = DBERR_RecordPastEOF;
            if (check_records)
                error = check_fruit(db, key, index->entry[i].offset, check_records);
            else if (_dbi_is_free(db, index->entry[i].offset, 32))
                error = DBERR_RecordFree;
        }
    }
    if (error == GN_SUCCESS && check_records && index->level > 1) {
        if (index->left != 0)
            error = check_index(db, key, index->left, check_records);
        for (i = 0; i < index->count && error == GN_SUCCESS; i++)
            error = check_index(db, key, index->entry[i].offset, check_records);
    }
    _gnmem_free(index);
    return error;
}

static gn_error_t check_fruit(db_t *db, gn_uint32_t key, gn_int32_t offset, gn_uint32_t check_records)
{
    gn_error_t error;
    gn_uchar_t buffer[DB_READ_SIZE];
    gn_uint32_t count;
    db_data_t *fruit;
    gn_uint32_t native_size;
    db_data_t *native;
    db_data_t *converted;
    db_hash_block_t *block;
    void *partial;
    gn_uint32_t size;
    gn_uint32_t i;
    gn_int32_t entry_offset;

    error = _dbi_read(db, offset, buffer, sizeof(buffer), &count);
    if (error != GN_SUCCESS)
        return error;
    if (db->swapped) {
        error = _dbi_xform_fruit(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, buffer, count, &fruit,
                                 &native_size, 1);
        if (error != GN_SUCCESS)
            return error;
    } else
        fruit = (db_data_t *)buffer;
    if (fruit->type == FRUIT_RECORD) {
        native = fruit;
        size = native->keys_size + native->data_size;
        if (size < db->header->keys * sizeof(db_key_pos_t) + 12)
            return DBERR_CorruptRecord;
        if ((gn_int32_t)(offset + size) > db->eof)
            return DBERR_RecordPastEOF;
        if (_dbi_is_free(db, offset, size)) {
            error = DBERR_RecordFree;
            if (fruit != (db_data_t *)buffer)
                _gnmem_free(fruit);
        } else {
            if (native->keys_size > DB_READ_SIZE || db->swapped) {
                if (fruit != (db_data_t *)buffer)
                    _gnmem_free(fruit);
                native = _gnmem_malloc(size);
                if (native == NULL)
                    return error;
                error = _dbi_read(db, offset, native, size, &count);
                if (error == GN_SUCCESS && db->swapped) {
                    error = _dbi_xform_data(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, native, count,
                                            &converted, &native_size, 1);
                    if (error != GN_SUCCESS) {
                        _gnmem_free(native);
                        return error;
                    }
                    if (native != converted) {
                        _gnmem_free(native);
                        native = converted;
                    }
                }
            }
            if (error == GN_SUCCESS) {
                for (i = 0; i < db->header->keys && error == GN_SUCCESS; i++) {
                    if (native->key[i].size != 0 &&
                        (native->key[i].size >= native->keys_size || native->key[i].offset >= native->keys_size))
                        error = DBERR_CorruptRecord;
                }
            }
            if (native != (db_data_t *)buffer)
                _gnmem_free(native);
        }
    } else if (_dbi_is_hash_block(fruit->type)) {
        block = (db_hash_block_t *)fruit;
        size = _dbi_get_hash_block_valid_size(block);
        if ((gn_int32_t)(offset + size) > db->eof)
            return DBERR_RecordPastEOF;
        if (_dbi_is_free(db, offset, size)) {
            error = DBERR_HashBlockFree;
            if (fruit != (db_data_t *)buffer)
                _gnmem_free(fruit);
        } else {
            if (size > DB_READ_SIZE || db->swapped) {
                if (fruit != (db_data_t *)buffer)
                    _gnmem_free(fruit);
                block = _gnmem_malloc(size);
                if (block == NULL)
                    return error;
                error = _dbi_read(db, offset, block, size, &count);
                if (error == GN_SUCCESS && db->swapped) {
                    error = _dbi_xform_block(db, db_system_endianness() | XFORM_IN_PLACE | XFORM_NODE, key, block,
                                             count, &partial, &native_size, (void *)1);
                    if (error != GN_SUCCESS) {
                        _gnmem_free(block);
                        return error;
                    }
                }
            }
            if (error == GN_SUCCESS) {
                for (i = 0; i < _dbi_get_hash_block_valid(block) && error == GN_SUCCESS; i++) {
                    entry_offset = _dbi_get_hash_entry_offset(block, i);
                    if (entry_offset != 0)
                        error = check_fruit(db, key, entry_offset, check_records);
                }
            }
            if (block != (db_hash_block_t *)buffer)
                _gnmem_free(block);
        }
    } else
        error = DBERR_CorruptRecord;
    return error;
}
