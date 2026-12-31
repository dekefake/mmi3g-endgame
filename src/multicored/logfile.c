#include <arpa/inet.h>
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/statvfs.h>
#include <unistd.h>
#include "logfile.h"
#include "mc_log.h"
#include "conn.h"

char log_marks[] = "0ac";

int log_toggle_open(logfile_t *log);
int log_toggle_rename(logfile_t *log);
int log_toggle(logfile_t *log);
unsigned int log_find_end(logfile_t *log);
int log_check_wrap(logfile_t *log);

int log_block_reset(log_block_t *block)
{
    memset(block->data, 0, block->data_size);
    block->used = 0;
    return 0;
}

unsigned int log_block_number(log_block_t *block, unsigned int number)
{
    snprintf(block->data + block->data_size, block->reserved + 1, "%c4%06d", 0xe6, number);
    return number;
}

log_block_t *log_block_create(int size)
{
    log_block_t *block = NULL;

    if (size != 0) {
        block = malloc(sizeof(*block));
        if (block != NULL) {
            block->data = malloc(size + 1);
            if (block->data == NULL) {
                free(block);
                return NULL;
            }
            block->size = size;
            block->reserved = 8;
            block->data_size = size - 8;
            block->used = 0;
            log_block_reset(block);
            log_block_number(block, 0);
        }
    }
    return block;
}

int log_index_open(logfile_t *log)
{
    unsigned int index[3] = { 0, 0, 0 };
    char path[0x100];
    unsigned int offset;
    unsigned int block;
    unsigned int *p;

    snprintf(path, sizeof(path), "%sLOGFILE.INDEX", log->dir);
    MC_DEBUG(2, 0x20000, "opening index file %s\n", path);
    log->index_fd = open(path, O_RDWR | O_CREAT | O_EXCL | 0x20, 0644);
    if (log->index_fd >= 0) {
        mc_print(0, "Logfile index created\n");
        log->last_offset = 0;
        log->last_block = 0;
    } else if (errno == EEXIST) {
        log->index_fd = open(path, O_RDWR | 0x20, 0644);
        if (log->index_fd < 0) {
            mc_print(0, "Can't open existing logfile index: %s\n", strerror(errno));
            return -1;
        }
        if (read(log->index_fd, index, 8) != 8) {
            mc_print(0, "Reading logfile index FAILED: %s\n", strerror(errno));
            return -1;
        }
        p = index;
        offset = *p++;
        block = *p;
        log->last_offset = ntohl(offset);
        log->last_block = ntohl(block);
        MC_DEBUG(0, 0x20000,
                 "got from index file :%02x %02x %02x %02x-%02x %02x %02x %02x (off==%08x,block=0x%08x)\n",
                 ((unsigned char *)index)[0], ((unsigned char *)index)[1], ((unsigned char *)index)[2], ((unsigned char *)index)[3], ((unsigned char *)index)[4], ((unsigned char *)index)[5], ((unsigned char *)index)[6], ((unsigned char *)index)[7], log->last_offset, log->last_block);
    } else {
        MC_DEBUG(0, 0x20000, "Can't open logfile index:%s\n", strerror(errno));
        if (log->flags & 0x2000000)
            log->flags ^= 0x2000000;
        return -1;
    }
    return 0;
}

int log_index_write(logfile_t *log)
{
    unsigned int index[3];
    int offset = 0;
    int block = 0;
    unsigned int a;
    unsigned int b;

    if (log->index_fd < 0) {
        mc_print(0, "index file not open\n");
        return -1;
    }
    if (log->flags & 0x10000)
        offset = log->size - log->block_size;
    else if (log->offset != 0)
        offset = log->offset - log->block_size;
    if (log->block_no != 0)
        block = log->block_no - 1;
    a = htonl(offset);
    b = htonl(block);
    index[1] = b;
    index[0] = a;
    MC_DEBUG(0, 0x20000,
             "writing to index file :%02x %02x %02x %02x-%02x %02x %02x %02x (off==%08x,block=0x%08x,%d)\n",
             ((unsigned char *)index)[0], ((unsigned char *)index)[1], ((unsigned char *)index)[2],
             ((unsigned char *)index)[3], ((unsigned char *)index)[4], ((unsigned char *)index)[5],
             ((unsigned char *)index)[6], ((unsigned char *)index)[7], htonl(a), htonl(b), block);
    if (lseek(log->index_fd, 0, SEEK_SET) < 0) {
        MC_DEBUG(0, 0x20000, "FAILED lseek() index file %s\n", strerror(errno));
        return -1;
    }
    if (write(log->index_fd, index, 8) < 0) {
        MC_DEBUG(0, 0x20000, "FAILED writing index file %s\n", strerror(errno));
        return -1;
    }
    return 0;
}

unsigned long long log_disk_free(int fd)
{
    struct statvfs64 st;
    unsigned long long free_blocks;

    if (fstatvfs64(fd, &st) < 0) {
        mc_print(0, "unable to get filesystem information:%s\n", strerror(errno));
        return 0;
    }
    if (st.f_frsize >= 512)
        free_blocks = st.f_bfree * (st.f_frsize / 512);
    else
        free_blocks = st.f_bfree * st.f_frsize / 512;
    MC_DEBUG(2, 0x20000, "n_free %llu\n", free_blocks);
    if (free_blocks < 1000000)
        mc_print(0, "Warning, disk freespace %ldk\n", free_blocks);
    return free_blocks;
}

char *log_set_path(logfile_t *log, const char *path)
{
    char *p;

    if (log == NULL)
        return NULL;
    if (path != NULL)
        strcpy(log->path, path);
    else
        strcpy(log->path, "/var/log/LOGFILE.DAT");
    p = log->dir;
    strncpy(p, log->path, sizeof(log->dir));
    while (*++p != '\0')
        ;
    while (p != log->dir) {
        if (*p == '/') {
            p++;
            break;
        }
        p--;
    }
    *p = '\0';
    return log->dir;
}

logfile_t *log_init(logfile_t *log, int conns)
{
    if (log == NULL) {
        log = malloc(sizeof(*log));
        if (log == NULL) {
            mc_print(0, "out of memory at log_init()\n");
            return NULL;
        }
    }
    log->fd = -1;
    log->index_fd = -1;
    log->stamp[0] = 0xe6;
    log->stamp[1] = '1';
    log->stamp[2] = 'T';
    log->stamp[3] = 'S';
    log->f21c = 0xe6;
    log->f21d = '1';
    memset(log->sync, 0, conns);
    log->flags = 0x2000000;
    log->f21e = '1';
    log->block_size = 0x200;
    log->block = log_block_create(log->block_size);
#ifdef OLD_MULTICORED
    log->f20 = 0;
    log->f24 = 0;
#endif
    return log;
}

int log_close(logfile_t *log)
{
    if (log->index_fd != -1) {
        close(log->index_fd);
        log->index_fd = -1;
    }
    if (log->fd != -1) {
        close(log->fd);
        log->fd = -1;
        mc_print(0, "Logfile closed\n");
    }
    return 0;
}

int log_put_timestamp(logfile_t *log)
{
    if (log->block->size - (log->block->used + log->block->reserved) < 12) {
        log->flags |= 0x100;
        return 0;
    }
    snprintf(log->stamp, 11, "%c1TS%05d\n", 0xe6, (unsigned short)log->stamp_no);
    MC_DEBUG(1, 0x20000, "TS%05d, used % 4d\n", (unsigned short)log->stamp_no, log->block->used);
    log->stamp_no++;
    if (log->stamp_no == 0xffff)
        log->stamp_no = 0;
    memcpy(log->block->data + log->block->used, log->stamp, 10);
    log->f21e = '1';
    return 10;
}

void log_start(logfile_t *log)
{
    log_block_reset(log->block);
    memcpy(log->block->data + log->block->used, "\xe6" "1switch on\n" "IDX0000\n", 20);
    log->block->used += 20;
#ifdef OLD_MULTICORED
    log->f21e = '1';
#endif
    if (g_feature_flags & 0x80) {
        log->stamp_no = 0;
        log_put_timestamp(log);
        log->stamp_time = mc_time_ms();
    }
    mc_print(0, "logging to file starts\n");
}

int log_put_toggle_num(logfile_t *log)
{
    unsigned int value;

    if (log->toggle_fd < 0) {
        mc_print(0, "toggleindex file not open\n");
        return -1;
    }
    value = htonl(log->toggle_no);
    MC_DEBUG(2, 0x20000, "writing toggle number :%02x %02x %02x %02x (%08d)\n", ((unsigned char *)&value)[0],
             ((unsigned char *)&value)[1], ((unsigned char *)&value)[2], ((unsigned char *)&value)[3], log->toggle_no);
    lseek(log->toggle_fd, 0, SEEK_SET);
    return write(log->toggle_fd, &value, 4) < 0 ? -1 : 0;
}

int log_toggle_open(logfile_t *log)
{
    int toggle_no = 0;
    short term[1] = { 0 };
    int len;
    unsigned int value[2];

    if (log->toggle_fd < 0) {
        len = strlen(log->dir);
        strncpy(&log->dir[len], "logfile.toggleindex", sizeof(log->dir) - len);
        log->toggle_fd = open(log->dir, O_RDWR | O_CREAT | O_EXCL | 0x20, 0644);
        if (log->toggle_fd >= 0) {
            mc_print(0, "Logfile toggleindex created\n");
            log->toggle_no = toggle_no;
        } else {
            if (errno != EEXIST) {
                if (log->flags & 0x2000000) {
                    mc_print(0, "Can't open logfile toggleindex: %s\n", strerror(errno));
                    log->flags ^= 0x2000000;
                }
                log->dir[len] = toggle_no;
                return -1;
            }
            log->toggle_fd = open(log->dir, O_RDWR | 0x20, 0644);
            if (log->toggle_fd < 0) {
                mc_print(0, "Can't open existing logfile toggleindex: %s\n", strerror(errno));
                log->dir[len] = term[0];
                return -1;
            }
            if (read(log->toggle_fd, value, 4) != 4) {
                mc_print(0, "Reading logfile toggleindex FAILED: %s\n", strerror(errno));
                log->dir[len] = term[0];
                return -1;
            }
            log->toggle_no = ntohl(value[0]);
            MC_DEBUG(2, 0x20000, "reading toggle number :%02x %02x %02x %02x (%08d)\n",
                     ((unsigned char *)value)[0], ((unsigned char *)value)[1], ((unsigned char *)value)[2],
                     ((unsigned char *)value)[3], log->toggle_no);
        }
        log->dir[len] = '\0';
    }
    return 0;
}

int log_toggle_rename(logfile_t *log)
{
    int len = strlen(log->dir);
    int fd;
    int ret;

    while ((unsigned int)log->toggle_no <= 0xffffffe) {
        snprintf(log->dir + len, 0x800 - len, "LOGFILE.OLD%04x", log->toggle_no);
        fd = open(log->dir, O_RDWR | O_CREAT | O_EXCL | 0x20, 0644);
        if (fd >= 0) {
            close(fd);
            if (rename(log->path, log->dir) != 0) {
                log->dir[len] = '\0';
                mc_print(0, "toggling logfile FAILED: %s\n", strerror(errno));
                return -1;
            }
            log->dir[len] = '\0';
            log->toggle_no++;
            return 0;
        }
        if (errno != EEXIST) {
            if (log->flags & 0x2000000) {
                mc_print(0, "Can't open logfile toggleindex: %s\n", strerror(errno));
                log->flags ^= 0x2000000;
            }
            log->dir[len] = '\0';
            return -1;
        }
        mc_print(0, "logfile exist, incrementing ...\n");
        log->toggle_no++;
    }
    log->dir[len] = '\0';
    if ((unsigned int)log->toggle_no > 0xffffffe)
        return -1;
    return 0;
}

int log_toggle(logfile_t *log)
{
    unsigned long long blocks = log_disk_free(log->fd);

    if (log->max_size / 512 >= blocks)
        return 0;
    close(log->fd);
    log->fd = 0;
    log->offset = 0;
    log->block_no = 0;
    log->flags |= 1;
    log_index_write(log);
    close(log->index_fd);
    log->index_fd = -1;
    if (log_toggle_open(log) < 0) {
        if (log->flags & 0x2000000)
            mc_print(0, "getNextToggleNum() FAILED\n");
        return -1;
    }
    if (log_toggle_rename(log) < 0) {
        if (log->flags & 0x2000000)
            mc_print(0, "tryToggle() FAILED\n");
        return -1;
    }
    if (log_put_toggle_num(log) < 0) {
        if (log->flags & 0x2000000)
            mc_print(0, "log_put_toggle_num() FAILED\n");
        return -1;
    }
    mc_print(0, "%s, size %d\n", log->path, log->max_size);
    return open(log->path, log->max_size);
}

int log_find_escape(const char *data, int size)
{
    int i;

    for (i = 0; i < size; i++)
        if (data[i] == (char)0xe6)
            return i;
    return -1;
}

int log_write_block(logfile_t *log)
{
    unsigned int done = 0;
    unsigned int size;
    int ret;

    MC_DEBUG(2, 0x20000, "log_write_block\n");
    if (log->fd <= 0)
        return -1;
    if (log->flags & 0x10000)
        log->flags ^= 0x10000;
    if (log_block_number(log->block, log->block_no) > 0xf423e)
        log->flags |= 0x4000000;
    if (log->offset >= log->max_size - 1) {
        MC_DEBUG(0, 0x20000, "<----- %08x\n", log->offset);
        log->offset = 0;
        if (lseek(log->fd, 0, SEEK_SET) < 0) {
            mc_print(0, "lseek to begin of file: %s\n", strerror(errno));
            return -1;
        }
    }
    if (g_terminating == 0)
        MC_DEBUG(1, 0x20000, "write  %08x block %08x\n", log->offset, log->block_no);
    else
        MC_DEBUG(0, 0x20000, "write  %08x block %08x\n", log->offset, log->block_no);
    log->block_no++;
    if (log->block_size > (size = log->block->size))
        size = log->block_size;
    while (done < size) {
        ret = write(log->fd, log->block->data + done, size - done);
        if (ret >= 0) {
            done += ret;
        } else if (errno != EINTR) {
            mc_print(0, "writeBlock: %s\n", strerror(errno));
            return ret;
        }
    }
    log->offset += done;
    if (log->offset >= log->max_size - 1) {
        MC_DEBUG(2, 0x20000, "<----- %08x\n", log->offset);
        log->offset = 0;
        if (lseek(log->fd, 0, SEEK_SET) < 0) {
            mc_print(0, "lseek to begin of file:%s\n", strerror(errno));
            return -1;
        }
    }
    log_block_reset(log->block);
    return log->block_size;
}

int log_write(logfile_t *log, int id, const char *data, int size)
{
    int done = 0;
    unsigned int pos = log->block->used;
    const char *p;
    int left;
    int escape;
    int n;
    unsigned int failed = 0x1000000;

    if ((g_feature_flags & 0x80) && (log->flags & 0x100)) {
        if (log_put_timestamp(log) > 0) {
            pos += 10;
            log->flags ^= 0x100;
            log->block->used += 10;
        }
    }
    if (log->f21e != log_marks[id]) {
        if (pos < (unsigned int)log->block->data_size) {
            log->block->data[pos++] = 0xe6;
            log->block->used++;
        }
        for (;;) {
            if (pos < (unsigned int)log->block->data_size) {
                MC_DEBUG(1, 0x20000, "conn %d:E6 %c, pos % 4d, used % 4d\n", id, log_marks[id], pos - 1,
                         log->block->used);
                break;
            }
            if (log_write_block(log) < 0) {
                log->flags |= failed;
                mc_print(0, "FAILED\n");
                return -1;
            }
            pos = 0;
        }
        log->block->data[pos] = log_marks[id];
        pos++;
        log->block->used++;
        log->f21e = log_marks[id];
    }
    while (done < size) {
        p = data + done;
        left = size - done;
        escape = log_find_escape(p, left);
        n = escape < 0 ? left : escape + 1;
        n = n > (int)(log->block->data_size - pos) ? log->block->data_size - pos : n;
        memcpy(log->block->data + pos, p, n);
        pos += n;
        log->block->used += n;
        done += n;
        if (pos < (unsigned int)log->block->data_size) {
            if (escape < 0)
                continue;
            log->block->data[pos++] = 0xe6;
            log->block->used++;
        }
        if (pos >= (unsigned int)log->block->data_size) {
            if (log_write_block(log) < 0) {
                log->flags |= failed;
                return -1;
            }
            pos = 0;
        }
    }
    return done;
}

unsigned int log_get_block_no(logfile_t *log, int offset)
{
    char text[10];
    unsigned int block = 0;

    if (lseek(log->fd, offset + log->block_size - 6, SEEK_SET) < 0) {
        mc_print(0, "log_get_block_no, doing lseek: %s\n", strerror(errno));
        log->flags |= 0x1000000;
        return 0;
    }
    if (read(log->fd, text, 6) < 0) {
        mc_print(0, "log_get_block_no, doing read: %s\n", strerror(errno));
        log->flags |= 0x1000000;
        return 0;
    }
    text[6] = '\0';
    block = atoi(text);
    MC_DEBUG(2, 0x20000, "offset %08x block %08x\n", offset, block);
    return block;
}

unsigned int log_find_end(logfile_t *log)
{
    unsigned int low = 0;
    unsigned int low_no = 0;
    unsigned int total = log->size / log->block_size;
    unsigned int high = log->size - log->block_size;
    unsigned int mid;
    unsigned int diff;
    unsigned int first;
    unsigned int last;

    do {
        mid = ((low + high) / 2) & ~0x1ff;
        diff = (mid - low) / log->block_size;
        first = log_get_block_no(log, low);
        last = log_get_block_no(log, mid);
        if (log->flags & 0x1000000)
            return -1;
        MC_DEBUG(2, 0x20000, "                             diff %d\n", diff);
        if (last - first == diff || last + total + log->block_size - first == diff) {
            diff = (high - mid) / log->block_size;
            first = last;
            low_no = last;
            last = log_get_block_no(log, high);
            if (log->flags & 0x1000000)
                return -1;
            MC_DEBUG(2, 0x20000, "                             diff %d\n", diff);
            if (last - first == diff || last + total + log->block_size - first == diff) {
                log->block_no = ++last;
                return low;
            }
            low = mid;
        } else {
            high = mid;
        }
    } while (log->block_size != high - low);
    MC_DEBUG(2, 0x20000, "                             diff %d\n", diff);
    log->block_no = low_no;
    if (low_no == 0 && log->block_size == high)
        return 0;
    if (log->block_no == 0 && high != 0)
        log->block_no = low_no;
    log->block_no++;
    return high;
}

int log_check_wrap(logfile_t *log)
{
    unsigned int block;
    unsigned int next;
    int ret = -1;

    if (log->index_fd < 0)
        return ret;
    if (log->fd < 0)
        return ret;
    if (log->size >= log->last_offset + log->block_size) {
        block = log_get_block_no(log, log->last_offset);
        if (log->flags & 0x1000000)
            return ret;
        MC_DEBUG(0, 0x20000, "offs %08x last %08x block %08x\n", log->last_offset, log->last_block, block);
        if ((log->last_block ^ block) == 0) {
            if (log->size <= log->last_offset + log->block_size && log->size != 0)
                next = 0;
            else
                next = log->last_offset + log->block_size;
            if (log_get_block_no(log, next) <= block) {
                log->flags |= 1;
                return 0;
            }
        }
    } else {
        MC_DEBUG(0, 0x20000, "size %08x < offs %08x\n", log->size, log->last_offset + log->block_size);
    }
    if (log->flags & 1)
        log->flags ^= 1;
    return -1;
}
