#include "cache.h"
#include "codec_dma.h"

#define MAX_CACHE_BYTES 0x3fffc
#define SDRAM_START 0x80000000
#define DMA_HANDLE_SIZE 60
#define MAX_TRANSFERS 32
#define MAX_TRANSFERS_WMV 12

typedef struct {
    unsigned unknown_0;
    unsigned count;
    unsigned unknown_8[MAX_TRANSFERS];
    unsigned unknown_136[MAX_TRANSFERS];
    unsigned unknown_264[MAX_TRANSFERS];
} DmaRequirements;

typedef struct {
    unsigned unknown_0;
    unsigned count;
    unsigned unknown_8[MAX_TRANSFERS_WMV];
    unsigned unknown_56[MAX_TRANSFERS_WMV];
    unsigned unknown_104[MAX_TRANSFERS_WMV];
} DmaRequirementsWmv;

extern unsigned heap_video;

extern void *nv_mem_calloc(int heap, unsigned size, unsigned align);
extern int nv_mem_free(int heap, void *address, unsigned size);
extern void fn_807d9a40(void *handle, int queue);
extern void fn_807d9be0(void);
extern void fn_807d9c00(void);
extern void fn_807d9b48(unsigned char transfer, unsigned char value);
extern void fn_807d9b4c(unsigned char transfer, unsigned char value);
extern void fn_807d9b50(unsigned char transfer, unsigned short value);
extern void fn_807d9b54(unsigned char transfer, unsigned char value);

void codec_cache_op(unsigned *address, unsigned size, unsigned operation, unsigned wait)
{
    unsigned bytes;

    if (size & 3) {
        size = (size + 3) / 4 * 4;
    }
    while (size) {
        bytes = size > MAX_CACHE_BYTES ? MAX_CACHE_BYTES : size;
        switch (operation) {
        case CACHE_OP_INV:
            if ((unsigned)address >= SDRAM_START) {
                CACHE_invL2(address, bytes, CACHE_WAIT);
            }
            break;
        case CACHE_OP_WB:
        case CACHE_OP_WBINV:
            if ((unsigned)address >= SDRAM_START) {
                CACHE_wbInvL2(address, bytes, CACHE_WAIT);
            }
            break;
        case CACHE_OP_INV_ALL_3:
        case CACHE_OP_INV_ALL_4:
        case CACHE_OP_INV_ALL_5:
            CACHE_invL1p(address, bytes, CACHE_WAIT);
            if ((unsigned)address >= SDRAM_START) {
                CACHE_invL2(address, bytes, CACHE_WAIT);
            }
            break;
        }
        size -= bytes;
        address += bytes / 4;
    }
}

void dman_grant_channels(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels)
{
    unsigned count;
    unsigned i;
    IDMA2_ChannelRec *records;
    DmaRequirements requirements;

    count = functions->dmaGetChannelCnt();
    records = nv_mem_calloc(heap_video, count * sizeof(IDMA2_ChannelRec), 4);
    functions->dmaGetChannels(codec, records);
    codec->functions->get_dma_requirements(codec, &requirements);
    for (i = 0; i < count; i++) {
        records[i].handle = nv_mem_calloc(heap_video, DMA_HANDLE_SIZE, 4);
        fn_807d9a40(records[i].handle, records[i].queue);
    }
    for (i = 0; i < requirements.count; i++) {
        fn_807d9b50(i, requirements.unknown_8[i]);
        fn_807d9b48(i, requirements.unknown_8[i]);
        fn_807d9b54(i, requirements.unknown_136[i]);
        fn_807d9b4c(i, requirements.unknown_264[i]);
    }
    fn_807d9be0();
    functions->dmaInit(codec, records);
    channels->records = records;
}

void dman_grant_channels_wmv(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels)
{
    unsigned count;
    unsigned i;
    IDMA2_ChannelRec *records;
    DmaRequirementsWmv requirements;
    DmaCodec *wmv = codec;

    count = functions->dmaGetChannelCnt();
    records = nv_mem_calloc(heap_video, count * sizeof(IDMA2_ChannelRec), 4);
    functions->dmaGetChannels(codec, records);
    wmv->functions->get_dma_requirements(&requirements);
    for (i = 0; i < count; i++) {
        records[i].handle = nv_mem_calloc(heap_video, DMA_HANDLE_SIZE, 4);
        fn_807d9a40(records[i].handle, records[i].queue);
    }
    for (i = 0; i < requirements.count; i++) {
        fn_807d9b50(i, requirements.unknown_8[i]);
        fn_807d9b48(i, requirements.unknown_8[i]);
        fn_807d9b54(i, requirements.unknown_56[i]);
        fn_807d9b4c(i, requirements.unknown_104[i]);
    }
    fn_807d9be0();
    functions->dmaInit(codec, records);
    channels->records = records;
}

void dman_release_channels(IDMA2_Fxns *functions, DmaCodec *codec, DmaChannels *channels)
{
    unsigned count;
    unsigned i;
    IDMA2_ChannelRec *records;

    fn_807d9c00();
    count = functions->dmaGetChannelCnt();
    records = channels->records;
    functions->dmaGetChannels(codec, records);
    for (i = 0; i < count; i++, records++) {
        nv_mem_free(heap_video, records->handle, DMA_HANDLE_SIZE);
    }
    nv_mem_free(heap_video, channels->records, count * sizeof(IDMA2_ChannelRec));
}
