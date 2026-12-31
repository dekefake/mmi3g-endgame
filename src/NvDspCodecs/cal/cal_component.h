#ifndef CAL_COMPONENT_H
#define CAL_COMPONENT_H

#include "buf_alg.h"
#include "cal.h"
#include "openmax.h"

typedef struct {
    IALG_Fxns ialg;
    void (*version)(IALG_Handle handle, char *version, int length);
} BufFxns;

typedef struct {
    int unknown_0;
    void **buffers;
    char *data;
    int memtab_count;
    IALG_Handle handle;
    BufStatus status;
    BufParams params;
    BufInfo info;
    BufStore store;
    BufRequest request;
    BufResult result;
} CalQueue;

enum { CAL_COMMAND_STATE = 1, CAL_COMMAND_FLUSH, CAL_COMMAND_OUTPUT = 5, CAL_COMMAND_INPUT };

typedef struct {
    int type;
    int unknown_4;
    union {
        OMX_U32 parameter;
        OMX_BUFFERHEADERTYPE *buffer;
    } argument;
    void *data;
    int unknown_20;
} CalCommand;

typedef struct {
    IVIDDEC_Params video;
    int unknown_28;
    int header_length;
    const unsigned char *header;
    int unknown_40[28];
    int unknown_152;
    int unknown_156;
    unsigned char unknown_160;
    unsigned char unknown_161;
    unsigned char unknown_162;
    int unknown_164[5];
} CalCodecParams;

typedef struct {
    CAL_CodecFxns *fxns;
    void *state;
    int unknown_8;
    int codec_type;
} CalCodec;

typedef struct {
    CalCodec *handle;
    IDMA2_Fxns *idma2;
    int memtab_count;
    int channel_count;
    IDMA2_ChannelRec *channels;
    CalCodecParams params;
    int state[3];
} CalInstance;

typedef struct {
    char unknown_0;
    void *base;
    char *shadow;
    unsigned size;
} CalSection;

typedef struct {
    int unknown_0[8];
    int unknown_32;
    char unknown_36;
    char unknown_37;
    char output_empty;
    char unknown_39;
    int unknown_40;
    void *scratch;
    unsigned scratch_size;
    int channels[3];
} CalResources;

typedef struct {
    int unknown_0;
    unsigned char unknown_4;
    int unknown_8;
    int unknown_12;
    int unknown_16;
} CalCapabilities;

typedef struct {
    int state;
    OMX_CALLBACKTYPE callbacks;
    int codec_type;
    OMX_HANDLETYPE component;
    OMX_PORT_PARAM_TYPE port_param;
    OMX_PARAM_PORTDEFINITIONTYPE input;
    OMX_PARAM_PORTDEFINITIONTYPE output;
    int unknown_344[126];
    int unknown_848;
    int unknown_852[143];
    unsigned input_count;
    unsigned output_count;
    int unknown_1432;
    OMX_BUFFERHEADERTYPE *next_input;
    OMX_BUFFERHEADERTYPE *next_output;
    CalQueue command_queue;
    CalCommand command;
    unsigned short command_index;
    CalQueue output_queue;
    CalQueue input_queue;
    int unknown_1724[2];
    CalResources resources;
    int unknown_1796[21];
    CalInstance codec;
    IVIDDEC_Status status;
    int section_count;
    CalSection *sections;
    CalCapabilities capabilities;
    int unknown_2196;
} CalPrivate;

typedef struct {
    int unknown_0;
    int unknown_4;
    int unknown_8;
    char unknown_12;
    int unknown_16;
    int unknown_20;
} CalStream;

extern BufFxns buf_fxns;

extern int cal_codec_type(CalPrivate *cal);
extern int cal_queue_put(CalQueue *queue, void *item, int size);
extern int cal_queue_get(CalQueue *queue);
extern void cal_dequeue_buffers(CalPrivate *cal, unsigned first, unsigned last);
extern void cal_run_commands(OMX_HANDLETYPE component);
extern void fn_8093c48c(CalPrivate *cal);
extern void cal_process_input(CalPrivate *cal);
extern int cal_next_command(CalPrivate *cal);
extern int cal_flush(OMX_HANDLETYPE component, int command);
extern void fn_8093d948(CalInstance *codec);
extern void fn_8093d94c(CalInstance *codec);

#endif
