#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include "../io-media/ao_interface.h"

struct mi_format {
    const char *mime;
    const char *ext;
    const char *desc;
};

struct mi_iface {
    const char *name;
    const char *desc;
    void *value;
    int *range;
    unsigned flags;
};

struct mi_priv {
    char pad0[0x18];
    pthread_mutex_t m18;
    char pad1[0x7c - 0x20];
    int seek;
    char pad2[0xb0 - 0x80];
    struct mi_iface *ifaces;
};

struct mi_obj {
    int type;
    char *name;
    void *pad2;
    void *pad;
    struct mi_priv *priv;
};

extern struct mi_iface mpega_params_template[] __asm__("d_081f68f0");

static const struct mi_format mpega_formats[] = {
    { "audio/x-mpeg", "mp3,mp2,mpa,mpega", "MPEG Audio" },
    { NULL, NULL, NULL },
};

struct mi_iface *mpega_parser_get_ifaces(struct mi_obj *o)
{
    if (o != NULL && o->type == 2)
        return o->priv->ifaces;
    return NULL;
}

int mpega_parser_set_iface(struct mi_obj *o, const char *name, int *val)
{
    unsigned i;
    struct mi_iface *e;

    if (name != NULL && o != NULL && o->type == 2) {
        e = o->priv->ifaces;
        for (i = 0; i < 4; i++) {
            if (strcmp(mpega_params_template[i].name, name) == 0 && (mpega_params_template[i].flags & 0x20000000)) {
                if ((mpega_params_template[i].flags & 0xff) == 1) {
                    int v = *val;
                    int *r = mpega_params_template[i].range;
                    if (v < r[0])
                        v = r[0];
                    if (v > r[1])
                        v = r[1];
                    *(int *)e[i].value = v;
                }
                return 0;
            }
        }
    }
    return 22;
}

int mpega_parser_accepts(const char *name)
{
    int i;

    for (i = 0; mpega_formats[i].mime != NULL; i++)
        if (strcmp(mpega_formats[i].mime, name) == 0)
            return 80;
    return 0;
}

int mpega_parser_stop(struct mi_obj *o)
{
    pthread_mutex_lock(&o->priv->m18);
    o->priv->seek = 1;
    pthread_mutex_unlock(&o->priv->m18);
    return 0;
}

extern struct ao_deconstructor mpega_deconstructor;
extern struct ao_stream_inspector mpega_stream_inspector;
extern struct ao_metadata_parser mpega_metadata_parser;
extern struct ao_metadata_reader mpega_metadata_reader;
extern struct ao_event_producer mpega_event_producer;
extern const char id3_name[];

int singleIterateInputChannels();
int singleAcquireInputChannel();
int singleReleaseInputChannel();
int mpega_parser_run();
int mpega_pad_set_info();
int mpega_pad_set_88();
int mpega_pad_set_8c();
int singleIterateOutputChannels();
int mpega_pad_open();
int mpega_pad_close();
int mpega_pad_get_info();
int mpega_pad_same_format();
int mpega_pad_set_info2();
int mpega_parser_process();
int mpega_pad_alloc_pool();
int mpega_parser_time_to_offset();
int mpega_parser_offset_to_time();
int mpega_parser_get_caps();
int mpega_parser_set_position();
int mpega_parser_get_flags();
int mpega_parser_scan_forward();
int mpega_parser_scan_backward();
int mpega_parser_resync();
int mpega_pad_get_list();
int mpega_parser_seek();

static struct ao_input mpega_input = {
    (void *(*)())singleIterateInputChannels,
    singleAcquireInputChannel,
    singleReleaseInputChannel,
    mpega_parser_run,
    mpega_pad_set_info,
    mpega_pad_set_88,
    mpega_pad_set_8c,
};

static struct ao_output mpega_output = {
    (void *(*)())singleIterateOutputChannels,
    mpega_pad_open,
    mpega_pad_close,
    mpega_pad_get_info,
    mpega_pad_same_format,
    mpega_pad_set_info2,
    mpega_parser_process,
    mpega_pad_alloc_pool,
};

static struct ao_time_converter mpega_time_converter = {
    mpega_parser_time_to_offset,
    mpega_parser_offset_to_time,
};

static struct ao_seeker mpega_seeker = {
    mpega_parser_get_caps,
    mpega_parser_set_position,
};

static struct ao_trickplay mpega_trickplay = {
    mpega_parser_get_flags,
    mpega_parser_scan_forward,
    mpega_parser_scan_backward,
    mpega_parser_resync,
};

static struct ao_list_maker mpega_list_maker = {
    mpega_pad_get_list,
};

static struct ao_set_input_position mpega_set_input_position = {
    mpega_parser_seek,
};

static struct ao_resource_access mpega_resource_access = {
    (struct ao_resource *(*)())mpega_parser_get_ifaces,
    mpega_parser_set_iface,
};

static struct ao_mimetype_inspector mpega_mimetype_inspector = {
    mpega_parser_accepts,
};

static struct ao_flush mpega_flush = {
    mpega_parser_stop,
};

struct ao_interface mpega_parser_interfaces[] = {
    {id3_name, 1, "mpega_parser"},
    {"Version", 100, 0},
    {"MimeInfo", 100, mpega_formats},
    {"AODeConstructor", 100, &mpega_deconstructor},
    {"MediaInput", 101, &mpega_input},
    {"MediaOutput", 101, &mpega_output},
    {"MediaFlush", 100, &mpega_flush},
    {"MediaTimeConverter", 100, &mpega_time_converter},
    {"MediaSeeker", 102, &mpega_seeker},
    {"MediaSetInputPosition", 100, &mpega_set_input_position},
    {"MediaTrickPlay", 100, &mpega_trickplay},
    {"MediaListMaker", 100, &mpega_list_maker},
    {"AOStreamInspector", 100, &mpega_stream_inspector},
    {"AOMimetypeInspector", 100, &mpega_mimetype_inspector},
    {"AOResourceAccess", 100, &mpega_resource_access},
    {"AOMetadataParser", 100, &mpega_metadata_parser},
    {"MediaMetadataReader", 100, &mpega_metadata_reader},
    {"MediaEventProducer", 100, &mpega_event_producer},
    {0},
};
