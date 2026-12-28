/* cflags: -gcc=2.95 -qnx -O0 -fno-delayed-branch */
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include "gn_abs.h"

#define FS_ERROR(code) GN_ERROR(GNPKG_FileSystem, code)
#define COPY_BLOCK_SIZE 0x1000

static gn_bool_t gnfs_initialized __asm__("d_0822b8f4") = GN_FALSE;
static gn_error_t gnfs_last_error __asm__("d_0822b8f8") = GN_SUCCESS;

static gn_error_t gnfs_set_error(gn_error_t error) __asm__("FUN_08168b20");
static gn_error_t gnfs_map_errno(int error) __asm__("FUN_08168c00");
static gn_error_t gnfs_native_flags(gn_uint32_t flags, int *native) __asm__("FUN_08168da0");
static gn_error_t gnfs_native_mode(gn_uint32_t attr, int *native) __asm__("FUN_08168ec0");
static gn_error_t gnfs_native_origin(gn_uint32_t origin, int *native) __asm__("FUN_08168f60");

static gn_error_t gnfs_set_error(gn_error_t error)
{
    gn_error_t last;

    if (error == GN_SUCCESS) {
        last = gnfs_last_error;
        gnfs_last_error = GN_SUCCESS;
        return last;
    }
    return gnfs_last_error = error;
}

gn_error_t gnfs_get_error(void)
{
    return gnfs_set_error(gnfs_set_error(GN_SUCCESS));
}

static gn_error_t gnfs_map_errno(int error)
{
    switch (error) {
    case EACCES:
        return gnfs_set_error(FS_ERROR(GNERR_FileAccessInvalid));
    case EEXIST:
        return gnfs_set_error(FS_ERROR(GNERR_FileExists));
    case EINVAL:
        return gnfs_set_error(FS_ERROR(GNERR_InvalidArg));
    case EMFILE:
        return gnfs_set_error(FS_ERROR(GNERR_FileTooManyOpen));
    case ENOENT:
        return gnfs_set_error(FS_ERROR(GNERR_FileNotFound));
    case EBADF:
        return gnfs_set_error(FS_ERROR(GNERR_FileInvalidHandle));
    case ENOSPC:
        return gnfs_set_error(FS_ERROR(GNERR_FileNoSpace));
    default:
        return gnfs_set_error(FS_ERROR(9));
    }
}

static gn_error_t gnfs_native_flags(gn_uint32_t flags, int *native)
{
    if (native == NULL)
        return gnfs_set_error(FS_ERROR(GNERR_InvalidArg));
    if (flags & GNFS_READWRITE)
        *native = O_RDWR;
    else if (flags & GNFS_READ)
        *native = O_RDONLY;
    else if (flags & GNFS_WRITE)
        *native = O_WRONLY;
    if (flags & GNFS_APPEND)
        *native |= O_APPEND;
    if (flags & GNFS_CREATE)
        *native |= O_CREAT;
    if (flags & GNFS_TRUNCATE)
        *native |= O_TRUNC;
    if (flags & GNFS_EXCLUSIVE)
        *native |= O_EXCL;
    return GN_SUCCESS;
}

static gn_error_t gnfs_native_mode(gn_uint32_t attr, int *native)
{
    if (native == NULL)
        return gnfs_set_error(FS_ERROR(GNERR_InvalidArg));
    if (attr & GNFS_ATTR_READ)
        *native = S_IRUSR | S_IRGRP | S_IROTH;
    if (attr & GNFS_ATTR_WRITE)
        *native |= S_IWUSR | S_IWGRP | S_IWOTH;
    return GN_SUCCESS;
}

static gn_error_t gnfs_native_origin(gn_uint32_t origin, int *native)
{
    if (native == NULL)
        return gnfs_set_error(FS_ERROR(GNERR_InvalidArg));
    if (origin == GNFS_SEEK_SET)
        *native = SEEK_SET;
    else if (origin == GNFS_SEEK_CUR)
        *native = SEEK_CUR;
    else if (origin == GNFS_SEEK_END)
        *native = SEEK_END;
    else
        return FS_ERROR(GNERR_FileNotFound);
    return GN_SUCCESS;
}

gn_error_t gnfs_query_availability(void *info)
{
    if (gnfs_initialized == GN_TRUE)
        return FS_ERROR(GNERR_Busy);
    else
        return FS_ERROR(GNERR_NotInited);
}

gn_error_t gnfs_configure(void *config)
{
    return GN_SUCCESS;
}

gn_error_t gnfs_initialize(void)
{
    if (gnfs_initialized == GN_TRUE)
        return gnfs_set_error(FS_ERROR(GNERR_Busy));
    gnfs_set_error(GN_SUCCESS);
    gnfs_initialized = GN_TRUE;
    return GN_SUCCESS;
}

gn_error_t gnfs_shutdown(void)
{
    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    gnfs_initialized = GN_FALSE;
    return GN_SUCCESS;
}

gn_handle_t _gnfs_open(const gn_char_t *name, gn_uint32_t flags)
{
    gn_handle_t handle = -1;
    int native = 0;
    gn_error_t error = GN_SUCCESS;
    gn_uint32_t attr;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    if (((flags & GNFS_WRITE) || (flags & GNFS_READWRITE)) && _gnfs_exists(name)) {
        attr = _gnfs_get_attr(name);
        if (attr == -1) {
            gnfs_map_errno(errno);
            return handle;
        } else if (!(attr & GNFS_ATTR_WRITE))
            return handle;
    }
    error = gnfs_native_flags(flags, &native);
    if (error != GN_SUCCESS) {
        gnfs_set_error(error);
        return -1;
    }
    if (flags & GNFS_CREATE)
        handle = open(name, native, S_IRWXU);
    else
        handle = open(name, native);
    if (handle == -1)
        gnfs_map_errno(errno);
    return handle;
}

gn_handle_t _gnfs_create(const gn_char_t *name, gn_uint32_t flags, gn_uint32_t attr)
{
    gn_handle_t handle = -1;
    int native = 0;
    int mode = 0;
    gn_error_t error = GN_SUCCESS;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    error = gnfs_native_flags(flags, &native);
    if (error != GN_SUCCESS) {
        gnfs_set_error(error);
        return -1;
    }
    error = gnfs_native_mode(attr, &mode);
    if (error != GN_SUCCESS) {
        gnfs_set_error(error);
        return -1;
    }
    handle = open(name, native | O_CREAT, mode);
    if (handle == -1)
        gnfs_map_errno(errno);
    return handle;
}

gn_error_t _gnfs_delete(const gn_char_t *name)
{
    gn_uint32_t attr;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    attr = _gnfs_get_attr(name);
    if (attr == -1)
        return gnfs_map_errno(errno);
    else if (!(attr & GNFS_ATTR_WRITE))
        return FS_ERROR(GNERR_FileAccessInvalid);
    if (remove(name) != -1)
        return GN_SUCCESS;
    else
        return gnfs_map_errno(errno);
}

gn_bool_t _gnfs_exists(const gn_char_t *name)
{
    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return GN_FALSE;
    }
    if (access(name, F_OK) == -1) {
        gnfs_map_errno(errno);
        return GN_FALSE;
    } else
        return GN_TRUE;
}

gn_error_t _gnfs_copy_file(const gn_char_t *from, const gn_char_t *to)
{
    gn_error_t error = GN_SUCCESS;
    gn_handle_t in = -1;
    gn_handle_t out = -1;
    gn_uchar_t block[COPY_BLOCK_SIZE] = "";
    gn_uint32_t size = 0;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    if (!_gnfs_exists(from))
        return gnfs_get_error();
    if (_gnfs_exists(to) == GN_TRUE)
        return gnfs_set_error(FS_ERROR(GNERR_FileExists));
    out = _gnfs_create(to, GNFS_WRITE, GNFS_ATTR_READ | GNFS_ATTR_WRITE);
    if (out == -1)
        error = gnfs_get_error();
    else {
        in = _gnfs_open(from, GNFS_READ);
        if (in == -1)
            error = gnfs_get_error();
        else {
            while (1) {
                size = _gnfs_read(in, block, COPY_BLOCK_SIZE);
                if (size == -1) {
                    error = gnfs_get_error();
                    goto copied;
                }
                if (size == 0)
                    break;
                if (_gnfs_write(out, block, size) != size) {
                    error = gnfs_get_error();
                    goto copied;
                }
                if (size < COPY_BLOCK_SIZE)
                    break;
            }
        copied:
        }
    }
    if (in != -1)
        _gnfs_close(in);
    if (out != -1) {
        if (error == GN_SUCCESS) {
            _gnfs_commit(out);
            _gnfs_close(out);
        } else {
            _gnfs_close(out);
            _gnfs_delete(to);
        }
    }
    if (error == GN_SUCCESS)
        error = _gnfs_set_attr(to, _gnfs_get_attr(from));
    return error;
}

gn_error_t _gnfs_rename_file(const gn_char_t *from, const gn_char_t *to)
{
    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    if (rename(from, to) == 0)
        return GN_SUCCESS;
    else
        return gnfs_map_errno(errno);
}

gn_uint32_t _gnfs_get_attr(const gn_char_t *name)
{
    struct stat info;
    gn_uint32_t attr = -1;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    if (stat(name, &info) == 0) {
        attr = 0;
        if (info.st_mode & S_IRUSR)
            attr |= GNFS_ATTR_READ;
        if (info.st_mode & S_IWUSR)
            attr |= GNFS_ATTR_WRITE;
    } else
        gnfs_map_errno(errno);
    return attr;
}

gn_error_t _gnfs_set_attr(const gn_char_t *name, gn_uint32_t attr)
{
    gn_error_t error = GN_SUCCESS;
    int mode = 0;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    error = gnfs_native_mode(attr, &mode);
    if (error != GN_SUCCESS)
        return error;
    if (chmod(name, mode) == 0)
        return GN_SUCCESS;
    else
        return gnfs_map_errno(errno);
}

gn_uint32_t _gnfs_read(gn_handle_t handle, void *buffer, gn_uint32_t size)
{
    gn_int32_t count = 0;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    count = read(handle, buffer, size);
    if (count == -1)
        gnfs_map_errno(errno);
    return count;
}

gn_uint32_t _gnfs_write(gn_handle_t handle, const void *buffer, gn_uint32_t size)
{
    gn_int32_t count = 0;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    count = write(handle, buffer, size);
    if (count == -1)
        gnfs_map_errno(errno);
    return count;
}

gn_int32_t _gnfs_read_at(gn_handle_t handle, gn_int32_t offset, void *buffer, gn_uint32_t size)
{
    gn_int32_t position = -1;
    gn_int32_t count = 0;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    position = _gnfs_seek(handle, offset, GNFS_SEEK_SET);
    if (offset != position) {
        gnfs_map_errno(errno);
        return -1;
    }
    count = read(handle, buffer, size);
    if (count == -1)
        gnfs_map_errno(errno);
    return count;
}

gn_int32_t _gnfs_write_at(gn_handle_t handle, gn_int32_t offset, const void *buffer, gn_uint32_t size)
{
    gn_int32_t position = -1;
    gn_int32_t count = 0;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    position = _gnfs_seek(handle, offset, GNFS_SEEK_SET);
    if (offset != position) {
        gnfs_map_errno(errno);
        return -1;
    }
    count = write(handle, buffer, size);
    if (count == -1)
        gnfs_map_errno(errno);
    return count;
}

gn_int32_t _gnfs_tell(gn_handle_t handle)
{
    gn_int32_t position = -1;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    position = _gnfs_seek(handle, 0, GNFS_SEEK_CUR);
    if (position == -1)
        gnfs_map_errno(errno);
    return position;
}

gn_int32_t _gnfs_seek(gn_handle_t handle, gn_int32_t offset, gn_uint32_t origin)
{
    gn_int32_t position = -1;
    gn_error_t error = GN_SUCCESS;
    int whence = 0;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    error = gnfs_native_origin(origin, &whence);
    if (error != GN_SUCCESS) {
        gnfs_set_error(error);
        return -1;
    }
    position = lseek(handle, offset, whence);
    if (position == -1)
        gnfs_map_errno(errno);
    return position;
}

gn_int32_t _gnfs_get_eof(gn_handle_t handle)
{
    gn_int32_t end = -1;
    gn_int32_t position = -1;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    position = _gnfs_seek(handle, 0, GNFS_SEEK_CUR);
    end = _gnfs_seek(handle, 0, GNFS_SEEK_END);
    _gnfs_seek(handle, position, GNFS_SEEK_SET);
    if (end == -1)
        gnfs_map_errno(errno);
    return end;
}

gn_int32_t _gnfs_set_eof(gn_handle_t handle, gn_int32_t size)
{
    int result = 0;
    gn_int32_t end = -1;

    if (!gnfs_initialized) {
        gnfs_set_error(FS_ERROR(GNERR_NotInited));
        return -1;
    }
    result = ftruncate(handle, size);
    if (result == -1)
        gnfs_map_errno(errno);
    if (result == 0)
        end = _gnfs_seek(handle, 0, GNFS_SEEK_END);
    return end;
}

gn_error_t _gnfs_commit(gn_handle_t handle)
{
    int result = 0;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    result = fsync(handle);
    if (result == -1)
        return gnfs_map_errno(errno);
    else
        return GN_SUCCESS;
}

gn_error_t _gnfs_close(gn_handle_t handle)
{
    int result = 0;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    result = close(handle);
    if (result == -1)
        return gnfs_map_errno(errno);
    else
        return GN_SUCCESS;
}

gn_error_t _gnfs_block_copy_file(const gn_char_t *from, const gn_char_t *to, gn_int32_t offset, gn_uint32_t size)
{
    gn_error_t error = GN_SUCCESS;
    gn_handle_t in = -1;
    gn_handle_t out = -1;
    gn_uchar_t block[COPY_BLOCK_SIZE] = "";
    gn_int32_t end;

    if (!gnfs_initialized)
        return gnfs_set_error(FS_ERROR(GNERR_NotInited));
    if (offset < 0 || from == NULL || to == NULL)
        return FS_ERROR(GNERR_InvalidArg);
    if (!_gnfs_exists(from))
        return gnfs_get_error();
    if (_gnfs_exists(to) == GN_TRUE)
        return gnfs_set_error(FS_ERROR(GNERR_FileExists));
    out = _gnfs_create(to, GNFS_WRITE, GNFS_ATTR_READ | GNFS_ATTR_WRITE);
    if (out == -1) {
        error = gnfs_get_error();
        goto copied;
    }
    in = _gnfs_open(from, GNFS_READ);
    if (in == -1) {
        error = gnfs_get_error();
        goto copied;
    }
    if (_gnfs_seek(in, offset, GNFS_SEEK_SET) == -1) {
        error = gnfs_get_error();
        goto copied;
    }
    end = _gnfs_get_eof(in);
    if (end == -1) {
        error = gnfs_get_error();
        goto copied;
    }
    if (end < offset) {
        error = FS_ERROR(GNERR_InvalidArg);
        goto copied;
    }
    if (size == 0 || size > end - offset)
        size = end - offset;
    {
        gn_uint32_t count;

        while (size != 0) {
            count = size > COPY_BLOCK_SIZE ? COPY_BLOCK_SIZE : size;
            if (_gnfs_read(in, block, count) != count) {
                error = gnfs_get_error();
                goto copied;
            }
            if (_gnfs_write(out, block, count) != count) {
                error = gnfs_get_error();
                goto copied;
            }
            size -= count;
        }
    copied:
    }
    if (in != -1)
        _gnfs_close(in);
    if (out != -1) {
        if (error == GN_SUCCESS) {
            _gnfs_commit(out);
            _gnfs_close(out);
        } else {
            _gnfs_close(out);
            _gnfs_delete(to);
        }
    }
    if (error == GN_SUCCESS)
        error = _gnfs_set_attr(to, _gnfs_get_attr(from));
    return error;
}
