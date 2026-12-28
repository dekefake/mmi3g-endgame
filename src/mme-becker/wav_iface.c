#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include "../io-media/ao_interface.h"

struct wi_iface {
    const char *name;
    int type;
    void *value;
    int *range;
    unsigned flags;
};

struct wi_priv {
    int rate;
    int offset;
    int pos;
    char pad[0x20 - 0xc];
    int bitrate;
    char pad2[0xa0 - 0x24];
    int64_t duration;
    char pad3[0xac - 0xa8];
    struct wi_iface *ifaces;
};

struct wi_obj {
    int type;
    char *name;
    void *pad2;
    void *pad;
    struct wi_priv *priv;
};

static const struct ao_mime_info wav_formats[] = {
    {"audio/x-wav", "wav", "WAV Audio"},
    {0},
};
extern struct wi_iface wav_ifaces[] __asm__("d_081dc3ac");

int wav_parser_accepts(const char *name)
{
    int i;

    for (i = 0; wav_formats[i].mime != NULL; i++)
        if (strcmp(wav_formats[i].mime, name) == 0)
            return 90;
    return 0;
}

struct wi_iface *wav_parser_get_ifaces(struct wi_obj *o)
{
    struct wi_priv *p;

    if (o != NULL && o->type == 2) {
        p = o->priv;
        if (p->bitrate != 0)
            p->duration = (int64_t)p->pos * 1000000 / p->bitrate;
        return o->priv->ifaces;
    }
    return NULL;
}

int wav_parser_set_iface(struct wi_obj *o, const char *name, int *val)
{
    unsigned i;
    struct wi_iface *e;

    if (name != NULL && o != NULL && o->type == 2) {
        e = o->priv->ifaces;
        for (i = 0; i < 2; i++) {
            if (strcmp(wav_ifaces[i].name, name) == 0 && (wav_ifaces[i].flags & 0x20000000)) {
                if ((wav_ifaces[i].flags & 0xff) == 1) {
                    int v = *val;
                    int *r = wav_ifaces[i].range;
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

extern struct ao_deconstructor wav_deconstructor;
extern struct ao_stream_inspector wav_stream_inspector;
extern struct ao_input wav_input;

int singleIterateOutputChannels();
int wav_pad_open();
int wav_pad_close();
int wav_pad_get_info();
int wav_pad_same_format();
int wav_pad_set_info2();
int wav_parser_process();
int wav_pad_set_source();
int wav_parser_get_state();
int wav_parser_set_position();
int wav_parser_release();
int wav_parser_time_to_offset();
int wav_parser_offset_to_time();
int wav_parser_get_flags();
int wav_parser_scan_forward();
int wav_parser_scan_backward();
int wav_parser_resync();
int wav_pad_get_list();
int wav_parser_seek();

static struct ao_output wav_output = {
    (void *(*)())singleIterateOutputChannels,
    wav_pad_open,
    wav_pad_close,
    wav_pad_get_info,
    wav_pad_same_format,
    wav_pad_set_info2,
    wav_parser_process,
    wav_pad_set_source,
};

static struct ao_seeker wav_seeker = {
    wav_parser_get_state,
    wav_parser_set_position,
};

static struct ao_flush wav_flush = {
    wav_parser_release,
};

static struct ao_time_converter wav_time_converter = {
    wav_parser_time_to_offset,
    wav_parser_offset_to_time,
};

static struct ao_trickplay wav_trickplay = {
    wav_parser_get_flags,
    wav_parser_scan_forward,
    wav_parser_scan_backward,
    wav_parser_resync,
};

static struct ao_list_maker wav_list_maker = {
    wav_pad_get_list,
};

static struct ao_set_input_position wav_set_input_position = {
    wav_parser_seek,
};

static struct ao_mimetype_inspector wav_mimetype_inspector = {
    wav_parser_accepts,
};

static struct ao_resource_access wav_resource_access = {
    (struct ao_resource *(*)())wav_parser_get_ifaces,
    wav_parser_set_iface,
};

struct ao_interface wav_parser_interfaces[] = {
    {"Name", 1, "wav_parser"},
    {"Version", 100, 0},
    {"MimeInfo", 100, wav_formats},
    {"AODeConstructor", 100, &wav_deconstructor},
    {"AOStreamInspector", 100, &wav_stream_inspector},
    {"MediaInput", 101, &wav_input},
    {"MediaOutput", 101, &wav_output},
    {"MediaSeeker", 102, &wav_seeker},
    {"MediaSetInputPosition", 100, &wav_set_input_position},
    {"MediaFlush", 100, &wav_flush},
    {"MediaTrickPlay", 100, &wav_trickplay},
    {"MediaListMaker", 100, &wav_list_maker},
    {"MediaTimeConverter", 100, &wav_time_converter},
    {"AOMimetypeInspector", 100, &wav_mimetype_inspector},
    {"AOResourceAccess", 100, &wav_resource_access},
    {0},
};
