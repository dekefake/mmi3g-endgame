#include <arpa/inet.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "conn.h"
#include "mc_log.h"

#ifdef OLD_MULTICORED
#define FILL_ROOM(room) ((room) > 0)
#else
#define FILL_ROOM(room) 1
#endif
#include "sbuff.h"

int multicons_init(conn_t *conn, multicons_t *mc);
buffer_t *multicons_input_buffer(conn_t *conn);
void multicons_flush(conn_t *conn, const char *data);
void multicons_set_level(conn_t *conn);
int multicons_select(conn_t *conn, char channel);
int multicons_write(conn_t *conn, const char *data, int size, char channel);
int multicons_write_packet(conn_t *conn, const char *data, int size, int id);
int multicons_putc(conn_t *conn, char c, char channel);
int multicons_switch(multicons_t *mc, char channel, buffer_t *buf);
multifile_t *multifile_init(multifile_t *mf);
int multicons_fill(multicons_t *mc, const char *data, int size, buffer_t *buf);
#ifdef OLD_MULTICORED
int multifile_receive(conn_t *conn, const char *data, int size, buffer_t *buf, int *rest);
#else
int multifile_receive(conn_t *conn, const char *data, int size, buffer_t *buf);
#endif
int conn_demux(conn_t *conn, const char *data, int size);
void multicons_set_state(multicons_t *mc, unsigned int level);
int notify_channel(conn_t *conn, int channel, void *ocb);

int multicons_init(conn_t *conn, multicons_t *mc)
{
    unsigned char i = 0;
    int r = 0;

    if (mc != NULL && conn != NULL) {
        mc->out_escape = mc->escape = 0xe5;
        mc->command = 'G';
        mc->escaped = 0;
        mc->pending = 0;
        mc->state = 0;
        mc->level = conn->desc->init_level;
        mc->in_channel = 0;
        mc->out_channel = 'G';
        mc->f2c = 0;
        mc->f28 = 0;
        mc->f1c = 7;
        mc->nbytes = 0;
        mc->f34 = 0;
        mc->f38 = 0;
        do {
            mc->channels[i].id = i;
            mc->channels[i].buffer = NULL;
            mc->channels[i].handler = NULL;
            mc->channels[i].count = 0;
            i++;
        } while ((char)i >= 0);
        r = pthread_mutex_init(&mc->mutex, NULL);
        if (r != 0) {
            if (r != EBUSY)
                MC_DEBUG(0, 64, "mutext_init: %s\n", strerror(r));
        }
        conn->multicons = mc;
        return 0;
    }
    mc_print(0, "malloc() FAILED in multicons_init(): %s\n", strerror(errno));
    exit(-1);
}

buffer_t *multicons_input_buffer(conn_t *conn)
{
    buffer_t *last = NULL;
    buffer_t *buf;

    if (conn->multicons->channels[conn->multicons->in_channel].buffer == NULL) {
        buf = sbuff_list_find_by_channel((sbuff_list_t *)conn->buffers->in_mutex, conn->multicons->in_channel << 24);
        if (buf != NULL) {
            last = buf;
            for (;;) {
                if (buf->size > buf->used)
                    break;
                if (buf->link == last) {
                    last = buf;
                    buf = NULL;
                    break;
                }
                buf = buf->link;
            }
        }
    } else {
        buf = conn->multicons->channels[conn->multicons->in_channel].buffer;
        if (buf->size <= buf->used) {
            last = buf;
            buf = NULL;
        }
    }
    if (buf != NULL) {
        pthread_mutex_lock(&buf->mutex);
    } else {
    buf = sbuff_init(NULL, 0x400);
    if (buf == NULL) {
        MC_DEBUG(0, 0x40, "FAILED to allocate input buffer for channel %08x\n", conn->multicons->in_channel << 24);
        return NULL;
    }
    pthread_mutex_lock(&buf->mutex);
    buf->channel = conn->multicons->in_channel << 24;
    if (rdbufflist_push(conn, last, buf) == NULL) {
        MC_DEBUG(0, 0x40, "FAILED: to push buffer for channel %c (chid %08x) to list\n", conn->multicons->in_channel,
                 buf->channel);
        sbuff_free(buf);
        return NULL;
    }
    if (conn->multicons->channels[conn->multicons->in_channel].buffer == NULL)
        conn->multicons->channels[conn->multicons->in_channel].buffer = buf;
    conn->multicons->channels[conn->multicons->in_channel].count++;}
    return buf;
}

void multicons_flush(conn_t *conn, const char *data)
{
    multicons_t *mc;
    buffer_t *buf;
    int done = 0;
    int locked;
    int n;

    if (conn == NULL)
        return;
    mc = conn->multicons;
    MC_DEBUG(2, 0x2040, "multicons_flush: nbytes %04d\n", mc->nbytes);
    if (mc->nbytes <= 0)
        return;
    if (mc->channels[mc->in_channel].handler != NULL) {
        mc->channels[mc->in_channel].handler(mc->in_channel, data, mc->nbytes);
        mc->nbytes = 0;
        return;
    }
    pthread_mutex_lock(conn->buffers->in_mutex);
    buf = multicons_input_buffer(conn);
    if (buf == NULL) {
        buf = multicons_input_buffer(conn);
        if (buf == NULL) {
            pthread_mutex_unlock(conn->buffers->in_mutex);
            mc_print(0, "no buffer for me 1\n");
            return;
        }
    }
    locked = 1;
    while (done < mc->nbytes) {
        n = buf->size - buf->used;
        if (n <= 0) {
            pthread_mutex_unlock(&buf->mutex);
            locked = 0;
            buf = multicons_input_buffer(conn);
            if (buf == NULL) {
                pthread_mutex_unlock(conn->buffers->in_mutex);
                mc_print(0, "no buffer for me 2\n");
                return;
            }
            continue;
        }
        if (mc->nbytes - done <= n)
            n = mc->nbytes - done;
        done += sbuff_append(buf, data + done, n);
        locked = 1;
    }
    mc->channels[mc->in_channel].buffer = buf;
    if (locked) {
        if (pthread_mutex_unlock(&buf->mutex) != 0)
            MC_DEBUG(0, 0x40, strerror(errno));
    }
    pthread_mutex_unlock(conn->buffers->in_mutex);
    mc->nbytes = 0;
    notify_channel(conn, mc->in_channel << 24, NULL);
}

void multicons_set_level(conn_t *conn)
{
    multicons_t *mc;

    if (conn == NULL)
        return;
    mc = conn->multicons;
    switch (mc->state & 7) {
    case 0:
        if (mc->level == 0)
            return;
        mc->level = 0;
        break;
    case 4:
        if (mc->level == 3)
            return;
        mc->level = 3;
        break;
    case 6:
        if (mc->level == 2)
            return;
        mc->level = 2;
        break;
    case 7:
        if (mc->level == 1)
            return;
        mc->level = 1;
        break;
    default:
        return;
    }
    mc_print(0, "debuglevel changed to %d, connection %s\n", conn->multicons->level, conn->desc->name);
    notify_channel(conn, conn->fc0, NULL);
}

int multicons_select(conn_t *conn, char channel)
{
    multicons_t *mc;

    if (conn == NULL)
        return channel;
    mc = conn->multicons;
    if (mc == NULL)
        return channel;
    if (mc->out_channel == channel && mc->command != channel)
        return channel;
    mc->out_command = channel;
    mc->out_channel = channel;
    conn_write(conn, &conn->multicons->out_escape, 2);
    return channel;
}

int multicons_write(conn_t *conn, const char *data, int size, char channel)
{
    const char *start;
    int n = 0;
    multicons_t *mc;
    int i = 0;
    int total = 0;
    const char *p = data;

    start = data;
    if (conn != NULL) {
        if (conn->multicons != NULL) {
            mc = conn->multicons;
            if (mc->out_channel != channel)
                multicons_select(conn, channel);
            for (; i < size; i++) {
                n++;
                if (*p == (char)0xe5) {
                    mc->out_command = mc->escape;
                    if (n == 1) {
                        if (conn_write(conn, &mc->out_escape, 2) == -1)
                            return -1;
                    } else {
                        if (conn_write(conn, start, n - 1) == -1)
                            return -1;
                        conn_write(conn, &mc->out_escape, 2);
                    }
                    total += n;
                    n = 0;
                    start = p + 1;
                }
                p++;
            }
            total += conn_write(conn, start, n);
        }
    }
    return total;
}

int multicons_write_packet(conn_t *conn, const char *data, int size, int id)
{
    unsigned int value = htonl(id);

    if (conn != NULL) {
        if (multicons_write(conn, (char *)&value + 1, 3, 'D') < 0)
            return -1;
        value = htonl(size);
        if (multicons_write(conn, (char *)&value + 2, 2, 'D') < 0)
            return -1;
        if (multicons_write(conn, data, size, 'D') < 0)
            return -1;
    }
    return size;
}

int multicons_putc(conn_t *conn, char c, char channel)
{
    multicons_t *mc;
    int n = 0;

    if (conn != NULL && (mc = conn->multicons) != NULL) {
    if (channel > 0) {
        if (channel == '!' || channel == '#') {
            mc->out_command = channel;
            n = 2;
        } else if (channel != mc->out_channel) {
            mc->out_command = channel;
            mc->out_channel = channel;
            n = 2;
        }
        if (c == mc->escape) {
            mc->out_command = c;
            return conn_write(conn, &mc->out_escape, 2);
        }
        if (n != 0) {
            mc->out[n] = c;
            return conn_write(conn, mc->out, n + 1);
        }
    }
    conn_write(conn, &c, 1);}
    return 1;
}

int multicons_switch(multicons_t *mc, char channel, buffer_t *buf)
{
    int used = buf->used;
    int room = buf->size - used;
    char *data = buf->data;
    int full = room <= 0 || mc == NULL;

    if (full)
        return 0;
    if (mc->out_channel != channel || mc->command == channel) {
        if (!mc->pending) {
            data[buf->used] = mc->escape;
            buf->used = used + 1;
            room--;
        }
        if (room == 0) {
            mc->pending = 1;
            return 0;
        }
        mc->pending = full;
        mc->out_channel = channel;
        data[buf->used++] = channel;
    }
    return channel;
}

multifile_t *multifile_init(multifile_t *mf)
{
    if (mf == NULL) {
        mc_print(0, "malloc() FAILED in multifile_init(): %s\n", strerror(errno));
        exit(-1);
    }
    mf->state = 0;
    mf->channel = 0;
    mf->offset = 0;
    mf->length = 0;
    return mf;
}

int multicons_fill(multicons_t *mc, const char *data, int size, buffer_t *buf)
{
#ifndef OLD_MULTICORED
    int room = buf->size - buf->used;
#endif
    int n = 0;
    int out = 0;
    int esc = 0;
#ifdef OLD_MULTICORED
    int room = buf->size - buf->used;
#endif
    char c;
    char *dst = buf->data;

    if (mc != NULL) { if (FILL_ROOM(room)) {
        if (size <= room)
            room = size;
        for (; room - esc > n; mc->escaped = 0) {
            n++;
            c = data[out + n - esc - 1];
            if (c == (char)mc->escape && !mc->escaped) {
                memcpy(&dst[buf->used + out], &data[out - esc], n);
                out += n;
                room -= n;
                n = 0;
                if (buf->size - (buf->used + out) <= 0) {
                    buf->used += out;
                    mc->escaped = 1;
                    return out - 1;
                }
                dst[buf->used + out] = mc->escape;
                room--;
                esc++;
                out++;
            }
        }
        memcpy(&dst[buf->used + out], &data[out - esc], n);
        out += n;
        buf->used += out;
        mc->escaped = 0;
    }}
    return out - esc;
}

#ifdef OLD_MULTICORED
int multifile_receive(conn_t *conn, const char *data, int size, buffer_t *buf, int *rest)
{
    unsigned int n = 0;
    multicons_t *mc;
    multifile_t *mf;
    int len;
    int written;

    if (data == NULL || buf == NULL || size <= 0 || conn == NULL)
        return 0;
    mc = conn->multicons;
    if (mc != NULL) {
        mf = conn->multifile;
        if (mf != NULL) {
            while (n < size) {
                switch (mf->state) {
                case 0:
                    mf->channel = data[n++];
                    mf->state = 1;
                    mf->offset = 0;
                    *rest = -1;
                    break;
                case 1:
                    mf->length = (unsigned char)data[n++];
                    mf->state = 2;
                    *rest = mf->length;
                    break;
                case 2:
                    len = mf->length - mf->offset > size - n ? size - n : mf->length - mf->offset;
                    if (len < 0) {
                        mc_print(0, "ERROR in multi file state machine, resetting...\n");
                        delay(10);
                        mf->state = 0;
                        *rest = -2;
                        return size;
                    }
                    if (conn->buffers->out->first->used == 0)
                        conn->buffers->out->first->channel = mf->channel;
                    if (multicons_switch(mc, mf->channel, buf) == 0) {
goto full;
                    }
                    written = multicons_fill(mc, data + n, len, buf);
                    if (written <= 0) {
                        *rest = len - written;
                        return n;
                    }
                    n += written;
                    mf->offset += written;
                    if (mf->offset > mf->length) {
                        mc_print(0, "ERROR in multi file state machine, resetting...\n");
                        delay(250);
                        mf->state = 0;
                        *rest = -2;
                        return size;
                    }
                    if (written < len) {
                        *rest = len - written;
                        return n;
                    }
                    if (mf->offset == mf->length)
                        mf->state = 0;
                    break;
                default:
                    mf->state = 0;
                    break;
                }
            }
            *rest = mf->length - mf->offset;
            return n;
        }
    }
    return 0;
full:
    *rest = len;
    return n;
}
#else
int multifile_receive(conn_t *conn, const char *data, int size, buffer_t *buf)
{
    unsigned int n = 0;
    multicons_t *mc;
    multifile_t *mf;
    int len;
    int written;

    if (data == NULL || buf == NULL || size <= 0 || conn == NULL)
        return 0;
    mc = conn->multicons;
    if (mc != NULL) {
        mf = conn->multifile;
        if (mf != NULL) {
            while (n < size) {
                switch (mf->state) {
                case 0:
                    mf->channel = data[n++];
                    mf->state = 1;
                    mf->offset = 0;
                    break;
                case 1:
                    mf->length = (unsigned char)data[n++];
                    mf->state = 2;
                    break;
                case 2:
                    len = mf->length - mf->offset > size - n ? size - n : mf->length - mf->offset;
                    if (conn->buffers->out->first->used == 0)
                        conn->buffers->out->first->channel = mf->channel;
                    if (multicons_switch(mc, mf->channel, buf) == 0)
                        return n;
                    written = multicons_fill(mc, data + n, len, buf);
                    n += written;
                    mf->offset += written;
                    if (written < len)
                        return n;
                    if (mf->offset == mf->length)
                        mf->state = 0;
                    break;
                default:
                    mf->state = 0;
                    break;
                }
            }
            return n;
        }
    }
    return 0;
}
#endif

static inline int channel_valid(unsigned char c)
{
    return (c >= 'A' && c <= 'z') || (c >= '0' && c <= '9');
}

int conn_demux(conn_t *conn, const char *data, int size)
{
    multicons_t *mc;
    const unsigned char *p = data;
    const char *start = data;
    int i = 0;
    int state;
    char c;

    if (conn == NULL)
        return size;
    mc = conn->multicons;
    while (i < size) {
        i++;
        state = mc->f28;
        if (state == 0) {
            if (mc->escape == *p) {
                mc->f28 = 1;
                multicons_flush(conn, start);
                start = ++p;
                continue;
            }
            mc->nbytes++;
            p++;
            continue;
        }
        if (state == 1) {
            switch (*p) {
            case '#':
                mc->f28 = 5;
                start = ++p;
                break;
            case '!':
                mc->f28 = 4;
                start = ++p;
                break;
            case '\\':
                mc->f28 = 2;
                multicons_flush(conn, start);
                mc->number = 0;
                mc->digits = 0;
                p++;
                break;
            case 0xe5:
                mc->f28 = 0;
                mc->nbytes++;
                p++;
                continue;
            default:
                if (channel_valid(*p)) {
                    multicons_flush(conn, start);
                    mc->f28 = 0;
                    mc->in_channel = *p;
                    if (mc->channels[*p].buffer == NULL)
                        multicons_flush(conn, start);
                } else {
                    mc->f28 = 0;
                    mc->f38++;
                    start = ++p;
                    continue;
                }
                start = ++p;
                continue;
            }
            continue;
        }
        if (state == 5) {
            mc->f28 = 0;
            start = ++p;
            continue;
        }
        if (state == 4) {
            switch (*p) {
            case '*':
                multicons_putc(conn, '#', '!');
                mc->f28 = 0;
                start = ++p;
                continue;
            case '#':
                mc->f28 = 0;
                start = ++p;
                continue;
            case '0':
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
                if (*p == (unsigned char)mc->f1c)
                    multicons_putc(conn, *p, '#');
                else
                    mc->f1c = *p;
                break;
            case 'a':
                if (mc->state & 1) {
                    mc->state ^= 1;
                    multicons_set_level(conn);
                }
                break;
            case 'b':
                if (mc->state & 2) {
                    mc->state ^= 2;
                    multicons_set_level(conn);
                }
                break;
            case 'c':
                if (mc->state & 4) {
                    mc->state ^= 4;
                    multicons_set_level(conn);
                }
                break;
            case 'A':
                mc->state |= 1;
                multicons_set_level(conn);
                break;
            case 'B':
                mc->state |= 2;
                multicons_set_level(conn);
                break;
            case 'C':
                mc->state |= 4;
                multicons_set_level(conn);
                break;
            case 'D':
            case 'E':
            case 'F':
            case 'G':
            case 'H':
                fprintf(stderr, "invalid debuglevel switch %c\n", *p);
                break;
            }
            mc->f28 = 0;
        }
        if (mc->f28 == 2) {
            mc->digits++;
            if (*p < '0' || *p > '9') {
                mc->f28 = 0;
                mc->f38++;
                start = ++p;
                continue;
            }
            mc->number = mc->number * 10 + *p - '0';
            if (mc->digits <= 2) {
                p++;
            } else {
                c = mc->number;
                if ((unsigned int)mc->number > 0xff) {
                    fprintf(stderr, "multicored: wrong number value in state DS_NUMBER\n");
                } else {
                    mc->nbytes = 1;
                    mc->f28 = 0;
                    multicons_flush(conn, &c);
                }
                start = ++p;
            }
        } else {
            mc->f28 = 0;
            mc->f38++;
            start = ++p;
            continue;
        }
    }
    if (mc->nbytes > 0)
        multicons_flush(conn, start);
    MC_DEBUG(3, 0x40, "decodeBuff: %d bytes processed\n", size);
    return size;
}

void multicons_set_state(multicons_t *mc, unsigned int level)
{
    if (mc == NULL)
        return;
    switch (level) {
    case 1:
        mc->state = 7;
        break;
    case 2:
        mc->state = 6;
        break;
    case 3:
        mc->state = 4;
        break;
    default:
        mc->state = 0;
        break;
    }
}
