#include "stream_reader.h"
#include "../io-media/ao_interface.h"

void AoLog(int level, const char *fmt, ...);

int stream_reader_state_prepare(struct sr_obj *o)
{
    struct sr_ops *ops = o->pad->ops;

    pthread_mutex_lock(&ops->m20);
    ops->f48 = 0x40;
    pthread_mutex_unlock(&ops->m20);
    return 0;
}

int stream_reader_state_reset(struct sr_obj *o)
{
    struct sr_ops *ops = o->pad->ops;

    pthread_mutex_lock(&ops->m20);
    ops->f48 = 0x10;
    ops->f3c = 0x10;
    pthread_mutex_unlock(&ops->m20);
    return 0;
}

int stream_reader_state_prepare2(struct sr_obj *o)
{
    struct sr_ops *ops = o->pad->ops;

    pthread_mutex_lock(&ops->m20);
    ops->f48 = 0x40;
    pthread_mutex_unlock(&ops->m20);
    return 0;
}

int stream_reader_state_advance(struct sr_obj *o)
{
    struct sr_ops *ops = o->pad->ops;

    pthread_mutex_lock(&ops->m20);
    if (ops->f48 == 0x40)
        ops->f48 = 0x100;
    pthread_mutex_unlock(&ops->m20);
    return 0;
}

int stream_reader_state_get(struct sr_obj *o)
{
    struct sr_ops *ops = o->pad->ops;
    int r;

    pthread_mutex_lock(&ops->m20);
    if (ops->f3c == 4 && ops->f48 == 0x100)
        r = 4;
    else
        r = ops->f48;
    pthread_mutex_unlock(&ops->m20);
    return r;
}

int stream_reader_get_size(struct sr_obj *o)
{
    struct sr_src *src;
    int (**res)(void *);

    if (o != 0 && o->type == 2) {
        src = o->pad->ops->src;
        if (src != 0 && (res = o->pad->ops->res) != 0)
            return (*res)(src->cookie);
    }
    return 0;
}

int stream_reader_get_seekable(struct sr_obj *o)
{
    struct sr_src *src;
    int (**res)(void *);
    int r = 22;

    if (o != 0 && o->type == 2) {
        src = o->pad->ops->src;
        if (src != 0 && (res = o->pad->ops->res) != 0)
            r = res[1](src->cookie);
        else
            r = 0xfc0;
    }
    return r;
}

int stream_reader_next_event(void *ctx, int *out, int *idx)
{
    switch (*idx) {
    case 0:
        *out = 1;
        break;
    case 1:
        *out = 6;
        break;
    case 2:
        *out = 7;
        break;
    case 3:
        *out = 8;
        break;
    default:
        return -1;
    }
    *idx = *idx + 1;
    return 0;
}

void stream_reader_set_f68(struct sr_obj *o, int v)
{
    o->pad->ops->f68 = v;
}

int stream_reader_register_event(struct sr_obj *o, int ev)
{
    struct sr_ops *ops = o->pad->ops;

    switch (ev) {
    case 1:
        ops->f6c = ops->f68;
        break;
    case 6:
        ops->f70 = ops->f68;
        break;
    case 7:
        ops->f74 = ops->f68;
        break;
    case 8:
        ops->f78 = ops->f68;
        break;
    default:
        AoLog(3, "stream_reader a client is trying to register an unsupported event 0x%x", ev);
        return -1;
    }
    return 0;
}

int stream_reader_create();
int stream_reader_destroy();
int stream_reader_attach();
int stream_reader_source();
int stream_reader_start();
int stream_reader_pad_enable();
int stream_reader_pad_disable();
int stream_reader_pad_getinfo();
int stream_reader_pad_nop();
int stream_reader_pad_setinfo();
int stream_reader_next_buffer();
int stream_reader_pad_connect();
int stream_reader_set_seek_target();
int stream_reader_set_f14();
int stream_reader_seek_pad();
int stream_reader_get_mode();

extern const char ao_resource_access_name[];

static struct ao_deconstructor stream_reader_deconstructor = {
    stream_reader_create,
    stream_reader_destroy,
};

static struct ao_reader stream_reader_reader = {
    stream_reader_attach,
    stream_reader_source,
};

static struct ao_output stream_reader_output = {
    stream_reader_start,
    stream_reader_pad_enable,
    stream_reader_pad_disable,
    stream_reader_pad_getinfo,
    stream_reader_pad_nop,
    stream_reader_pad_setinfo,
    stream_reader_next_buffer,
    stream_reader_pad_connect,
};

static struct ao_list_reader stream_reader_list_reader = {
    stream_reader_set_seek_target,
    stream_reader_set_f14,
};

static struct ao_seeker stream_reader_seeker = {
    stream_reader_get_mode,
    stream_reader_seek_pad,
};

static struct ao_control stream_reader_control = {
    stream_reader_state_prepare,
    stream_reader_state_reset,
    stream_reader_state_prepare2,
    stream_reader_state_advance,
    stream_reader_state_get,
};

static struct ao_resource_access stream_reader_resource_access = {
    stream_reader_get_size,
    stream_reader_get_seekable,
};

static struct ao_event_producer stream_reader_event_producer = {
    stream_reader_next_event,
    stream_reader_set_f68,
    stream_reader_register_event,
};

struct ao_interface stream_reader_interfaces[] = {
    {"Name", 1, "stream_reader"},
    {"Version", 100, 0},
    {"AODeConstructor", 100, &stream_reader_deconstructor},
    {"MediaReader", 101, &stream_reader_reader},
    {"MediaListReader", 100, &stream_reader_list_reader},
    {"MediaOutput", 101, &stream_reader_output},
    {"MediaSeeker", 102, &stream_reader_seeker},
    {"MediaControl", 101, &stream_reader_control},
    {ao_resource_access_name, 100, &stream_reader_resource_access},
    {"MediaEventProducer", 100, &stream_reader_event_producer},
    {0},
};
