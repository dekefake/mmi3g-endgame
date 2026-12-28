#include "gracenote.h"

void _dbio_nuke_cache(void)
{
    cached_db = NULL;
    cached_offset = 1;
}

gn_bool32 dbio_is_cached(db_t db, gn_uint32 offset, int invalidate)
{
    gn_bool32 cached = 0;

    if (db == cached_db)
        cached = offset == cached_offset;
    if (cached && invalidate)
        _dbio_nuke_cache();
    return cached;
}

int _db2fs_mode(int mode, int create)
{
    int fs_mode = 0;

    if ((mode & 3) == 3)
        fs_mode = 4;
    else if (mode & 1)
        fs_mode |= 1;
    else if (mode & 2)
        fs_mode |= 2;
    else if (mode & 0x40)
        fs_mode |= 12;
    if (create)
        fs_mode |= 0x300;
    return fs_mode;
}

gn_error _fs2db_error(gn_error error)
{
    return error;
}

gn_error _dbi_create(db_t db, const gn_char *path, int mode)
{
    int file = _gnfs_create(path, _db2fs_mode(mode, 1), 3);

    if (file == -1)
        return _fs2db_error(gnfs_get_error());
    db->file = file;
    return 0;
}

gn_error _dbi_open(db_t db, const gn_char *path, int mode)
{
    int file = _gnfs_open(path, _db2fs_mode(mode, 0));

    if (file == -1)
        return _fs2db_error(gnfs_get_error());
    db->file = file;
    return 0;
}

gn_error _dbi_close(db_t db)
{
    gn_error error;

    if (db == cached_db)
        _dbio_nuke_cache();
    error = _gnfs_close(db->file);
    if (error)
        return _fs2db_error(error);
    db->file = -1;
    return 0;
}

gn_error _dbi_delete(const gn_char *path)
{
    gn_error error = _gnfs_delete(path);

    if (error)
        return _fs2db_error(error);
    return 0;
}

gn_error _dbi_get_eof(db_t db, int *eof)
{
    *eof = _gnfs_seek(db->file, 0, 2);
    if (*eof == -1) {
        *eof = 0;
        return DBERR(GNERR_FAILED);
    }
    return 0;
}

gn_error _dbi_set_eof(db_t db, int eof)
{
    if (_gnfs_set_eof(db->file, eof) != eof)
        return DBERR(GNERR_FAILED);
    return 0;
}

gn_error _dbi_read(db_t db, gn_uint32 offset, void *buffer, gn_uint32 size, gn_uint32 *got)
{
    int count;

    if (size == DB_HEADER_BLOCK && dbio_is_cached(db, offset, 0)) {
        *got = size;
        gnmem_memcpy(buffer, cached_block, size);
        return 0;
    }
    *got = 0;
    count = _gnfs_read_at(db->file, offset, buffer, size);
    if (count != 0) {
        if (count != -1) {
            *got = count;
            if (size == DB_HEADER_BLOCK) {
                gnmem_memcpy(cached_block, buffer, size);
                cached_offset = offset;
                cached_db = db;
            }
            return 0;
        }
    }
    return DBERR(DBERR_READ);

}

gn_error _dbi_write(db_t db, gn_uint32 offset, const void *buffer, gn_uint32 size, gn_uint32 *written)
{
    gn_uint32 count;

    *written = 0;
    dbio_is_cached(db, offset, 1);
    count = _gnfs_write_at(db->file, offset, buffer, size);
    if (count == size) {
        *written = count;
        return 0;
    }
    return _fs2db_error(gnfs_get_error());
}

gn_error _dbi_write_index(db_t db, gn_uint32 offset, const void *node)
{
    if (_gnfs_write_at(db->file, offset, node, db->header->node_size) == db->header->node_size)
        return 0;
    return _fs2db_error(gnfs_get_error());
}

void _dbi_commit(db_t db)
{
    _gnfs_commit(db->file);
}
