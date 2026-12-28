#ifndef WMADEC_ASF_H
#define WMADEC_ASF_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

#define READ16(p) ((u16)(((p)[1] << 8) + (p)[0]))
#define READ32(p) (((p)[3] << 24) + ((p)[2] << 16) + ((p)[1] << 8) + (p)[0])
#define GET8(v, p) ((v) = *(p), (p) += 1)
#define GET16(v, p) ((v) = READ16(p), (p) += 2)
#define GET32(v, p) ((v) = READ32(p), (p) += 4)

#define GET64(v, p) ((v).low = READ32(p), (v).high = READ32((p) + 4), (p) += 8)
#define GET_GUID(id, p) \
    (GET32((id)->data1, p), GET16((id)->data2, p), GET16((id)->data3, p), GET8((id)->data4[0], p), \
     GET8((id)->data4[1], p), GET8((id)->data4[2], p), GET8((id)->data4[3], p), GET8((id)->data4[4], p), \
     GET8((id)->data4[5], p), GET8((id)->data4[6], p), GET8((id)->data4[7], p))

#define OBJECT_HEADER_SIZE 24
#define MAX_READ 1024

#define E_FAIL ((int)0x80040005)
#define E_INVALIDARG ((int)0x80070057)

enum asf_error {
    ASF_OK,
    ASF_FAILED,
    ASF_BAD_ARGUMENT,
    ASF_BAD_HEADER,
    ASF_BAD_PACKET_HEADER,
    ASF_NO_MEMORY,
    ASF_NO_MORE_FRAMES,
    ASF_BAD_LICENSE = 7,
    ASF_BAD_PROTECTION = 12,
    ASF_NOT_PROTECTED = 13,
    ASF_NO_LICENSE = 14,
    ASF_BAD_STATE = 17,
    ASF_NO_MORE_SOURCE = 18
};

struct guid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
} __attribute__((packed));

struct subformat {
    u32 data1;
    u16 data2;
    u16 data3;
    union {
        u8 bytes[8];
        unsigned long long all;
    } data4;
};

struct qword {
    u32 low;
    u32 high;
};

struct content_description {
    u16 title_size;
    u16 author_size;
    u16 copyright_size;
    u16 description_size;
    u16 rating_size;
    u8 *title;
    u8 *author;
    u8 *copyright;
    u8 *description;
    u8 *rating;
};

struct content_descriptor {
    u16 name_size;
    u8 *name;
    u16 type;
    u16 value_size;
    u8 *value;
};

struct extended_description {
    u16 count;
    struct content_descriptor *descriptors;
};

struct metadata_record {
    u16 language;
    u16 stream;
    u16 name_size;
    u16 type;
    u32 value_size;
    u8 *name;
    u8 *value;
};

struct metadata {
    u16 count;
    struct metadata_record *records;
};

struct marker {
    struct qword offset;
    struct qword time;
    u16 entry_size;
    u32 send_time;
    u32 flags;
    u32 name_length;
    u16 name[64];
};

struct wma_format {
    u16 tag;
    u16 channels;
    u32 sample_rate;
    u32 bytes_per_second;
    u16 block_align;
    u16 valid_bits;
    u32 channel_mask;
    u16 encode_options;
};

struct pcm_format {
    u32 sample_rate;
    u32 channels;
    u32 channel_mask;
    u32 valid_bits;
    u32 bytes_per_sample;
    u32 reserved;
};

struct decode_options {
    u16 flags;
    int *fold_down;
    u32 peak_reference;
    u32 average_reference;
    u32 peak_target;
    u32 average_target;
    u16 boost;
};

struct wma_file_info {
    u32 version;
    u32 sample_rate;
    u32 channels;
    u32 duration;
    u32 packet_size;
    u32 first_packet;
    u32 last_packet;
    u32 protected;
    u32 license_size;
    u32 bit_rate;
    u16 pcm_tag;
    u16 container_bits;
    u16 valid_bits;
    struct subformat subformat;
    u32 channel_mask;
};

struct payload_info {
    u32 unused;
    int has_time;
    unsigned long long time;
};

struct decoder_state {
    u8 unknown0[0x2d8];
    int finished;
    u8 unknown1[12];
    u32 packets;
};

struct decoder {
    struct decoder_state *state;
};

struct packet_header {
    int opaque;
    u32 header_size;
    int error_correction;
    u8 error_correction_size;
    u8 packet_length_type;
    u32 parse_offset;
    u8 padding_type;
    u8 sequence_type;
    int multiple_payloads;
    u8 replicated_offset;
    u8 object_offset_type;
    u32 packet_length_offset;
    u32 packet_length;
    u32 sequence_offset;
    u32 sequence;
    u32 padding_offset;
    u32 padding;
    u32 send_time;
    u16 packet_duration;
    u8 payload_length_type;
    u8 payload_length_size;
    u32 payload_flags_offset;
    u32 payload_count;
};

struct payload_header {
    u16 payload_header_offset;
    u16 payload_size;
    u8 payload_stream;
    u8 object_number;
    u32 object_offset;
    u32 object_size;
    u32 presentation_time;
    u8 replicated_size;
    u16 payload_bytes;
    u16 sub_offset;
    u16 sub_total;
    u8 sub_state;
    u8 compressed;
    u8 sub_size;
    u16 sub_left;
    u32 time_delta;
    u16 sub_index;
};

struct wma_file {
    u32 reserved0;
    u32 offset;
    u32 next_packet;
    u32 first_packet;
    u32 packet_size;
    u32 span;
    u32 packet_count;
    u32 duration;
    u32 preroll;
    u32 header_end;
    u32 last_packet;
    u16 version;
    u16 format_tag;
    u32 sample_rate;
    u32 bytes_per_second;
    u32 block_align;
    u16 channels;
    u32 samples_per_block;
    u16 encode_options;
    u16 pcm_tag;
    u16 container_bits;
    u16 valid_bits;
    u32 channel_mask;
    struct subformat subformat;
    u16 bits_per_sample;
    u8 secret[32];
    u32 secret_size;
    u8 protection[16];
    u8 key_id[32];
    struct content_description *description;
    struct extended_description *extended;
    u32 marker_count;
    struct marker *markers;
    u32 license_size;
    u8 *license;
    u16 stream;
    struct metadata *metadata;
    u32 reserved1[2];
    u32 (*get_data)(struct wma_file *file, u32 offset, u32 size, u8 **data);
    int state;
    u32 payload_offset;
    u32 payload_left;
    int new_block;
    u32 block_left;
    struct packet_header packet;
    struct payload_header payload;
    u32 payload_index;
    u16 data_offset;
    int protected;
    u32 pcm_samples;
    struct decoder *decoder;
    int decode_status;
    u8 *buffer;
    void *options;
};

int WMA_CompareWToC(const u8 *pattern, const u8 *text, u16 bytes, int *values);
int WMA_ParseFoldDown(const u8 *text, u32 bytes, int *matrix, u16 count);
u32 WMAFileCBGetData(struct wma_file *file, u32 offset, u32 size, u8 **data);
u32 to_milliseconds(struct qword time) __asm__("FUN_08084b60");
u32 read_field(u8 type, const u8 *data, u32 *offset) __asm__("FUN_080878c0");
int WMA_LoadObjectHeader(struct wma_file *file, struct guid *id, struct qword *size);
int WMA_LoadVirtualObjectHeader(struct wma_file *file, struct guid *id, struct qword *size, u32 skip);
int WMA_LoadHeaderObject(struct wma_file *file, int all);
int WMA_LoadPropertiesObject(struct wma_file *file, u32 size, int all);
int WMA_LoadAudioObject(struct wma_file *file, u32 size, int all);
int WMA_LoadEncryptionObject(struct wma_file *file, u32 size, int all);
int WMA_LoadContentDescriptionObject(struct wma_file *file, u32 size, int all);
int WMA_LoadExtendedContentDescObject(struct wma_file *file, u32 size, int all);
int WMA_LoadLicenseStoreObject(struct wma_file *file, u32 size, int all);
int WMA_LoadMarkerObject(struct wma_file *file, u32 size, int index);
int WMA_GetMarkerObject(struct wma_file *file, int index);
int WMA_LoadVirtualMetaDataObject(struct wma_file *file, u32 size, u32 skip);
int WMA_LoadClockObject(struct wma_file *file, u32 size, int all);
int WMA_ParseAsfHeader(struct wma_file *file, int all);
int WMA_ParsePacketHeader(struct wma_file *file);
int WMA_ParsePayloadHeader(struct wma_file *file);
int next_payload(struct wma_file *file) __asm__("FUN_08082e00");
int WMAFileDecodeClose(struct wma_file **handle);
int WMAFileDecodeInitEx(struct wma_file *file, u16 options, u16 boost, u32 rate, struct pcm_format *pcm);
int WMAFileSeekBase(struct wma_file *file, u32 *time, u32 *packet, u32 *actual, int nearest, int by_packet);
int WMAFileGetInput(struct wma_file *file, u8 **data, u32 *size, struct payload_info *info);
struct decoder *audecNew(int count, int limit);
int audecInit(struct decoder *decoder, struct wma_format *format, struct pcm_format *pcm, struct decode_options *options,
              int *status, int unused);
void WMAFormat2PCMFormat(const struct wma_format *format, struct pcm_format *pcm);
int audecInput(struct decoder *decoder, u8 *data, u32 size, int no_more, int lost, int has_time, unsigned long long time,
               int *status, int unused);
int audecDecode(struct decoder *decoder, u32 *samples, int *status, int unused);
int audecGetPCM(struct decoder *decoder, u32 capacity, u32 *count, void *left, u32 channels, int right, int bits, int *status,
                struct decode_options *options, int unused);

extern const struct guid CLSID_CAsfHeaderObjectV0;
extern const struct guid CLSID_CAsfPropertiesObjectV2;
extern const struct guid CLSID_CAsfStreamPropertiesObjectV1;
extern const struct guid CLSID_CAsfStreamPropertiesObjectV2;
extern const struct guid CLSID_CAsfContentEncryptionObject;
extern const struct guid CLSID_CAsfContentDescriptionObjectV0;
extern const struct guid CLSID_CAsfExtendedContentDescObject;
extern const struct guid CLSID_CAsfLicenseStoreObject;
extern const struct guid CLSID_CAsfClockObjectV0;
extern const struct guid CLSID_CAsfMarkerObjectV0;
extern const struct guid CLSID_CAsfPacketClock1;
extern const struct guid CLSID_AsfXMetaDataObject;
extern const struct guid CLSID_AsfXStreamTypeAcmAudio;
extern const struct guid CLSID_AsfXSignatureAudioErrorMaskingStrategy;
extern const struct guid CLSID_AsfXAcmAudioErrorMaskingStrategy;

#endif
