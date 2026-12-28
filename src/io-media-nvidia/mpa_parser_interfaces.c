/* asmtree-cflags: -gcc=2.95 -O2 */
#include "../io-media/ao_interface.h"

extern struct ao_deconstructor mpa_deconstructor;
extern struct ao_stream_inspector mpa_stream_inspector;

int mpa_metadata_open() __asm__("FUN_08093240");
void mpa_metadata_close() __asm__("FUN_080908c0");
int mpa_metadata_find() __asm__("FUN_08093380");
int mpa_metadata_next() __asm__("FUN_08093420");
int mpa_reader_open() __asm__("FUN_080934a0");
void mpa_reader_close() __asm__("FUN_080934e0");
int mpa_reader_find() __asm__("FUN_08093500");
int mpa_reader_next() __asm__("FUN_08093540");
int mpa_event_next() __asm__("FUN_08093580");
void mpa_event_subscribe() __asm__("FUN_080935c0");
int mpa_event_unsubscribe() __asm__("FUN_080935e0");
void *mpa_iterate_input() __asm__("FUN_080965a0");
int mpa_acquire_input() __asm__("FUN_080965e0");
int mpa_release_input() __asm__("FUN_08096620");
int mpa_parser_run() __asm__("FUN_08094120");
int mpa_pad_set_info() __asm__("FUN_08094160");
int mpa_pad_set_88() __asm__("FUN_080941c0");
int mpa_pad_set_8c() __asm__("FUN_08094200");
void *mpa_iterate_output() __asm__("FUN_08096660");
int mpa_pad_open() __asm__("FUN_08094260");
int mpa_pad_close() __asm__("FUN_080942e0");
int mpa_pad_get_info() __asm__("FUN_08094360");
int mpa_pad_same_format() __asm__("FUN_080943a0");
int mpa_pad_set_info2() __asm__("FUN_080943e0");
int mpa_parser_process() __asm__("FUN_08094440");
int mpa_pad_alloc_pool() __asm__("FUN_08094ac0");
int mpa_parser_time_to_offset() __asm__("FUN_08094b80");
int mpa_parser_offset_to_time() __asm__("FUN_08094c80");
int mpa_parser_get_caps() __asm__("FUN_08094d00");
int mpa_parser_set_position() __asm__("FUN_08094d20");
int mpa_parser_get_flags() __asm__("FUN_08094e00");
int mpa_parser_scan_forward() __asm__("FUN_08094e20");
int mpa_parser_scan_backward() __asm__("FUN_08095060");
int mpa_parser_resync() __asm__("FUN_08095300");
int mpa_pad_get_list() __asm__("FUN_08095400");
int mpa_parser_seek() __asm__("FUN_08095640");
struct ao_resource *mpa_parser_get_ifaces() __asm__("FUN_080957e0");
int mpa_parser_set_iface() __asm__("FUN_08095820");
int mpa_parser_accepts() __asm__("FUN_08095900");
int mpa_parser_stop() __asm__("FUN_08095960");
extern const char id3_name[];

const struct ao_mime_info mpa_formats[2] = {{"audio/x-mpeg", "mp3,mp2,mpa,mpega", "MPEG Audio"}, {0, 0, 0}};

struct ao_metadata_parser mpa_metadata_parser = {mpa_metadata_open, mpa_metadata_close, mpa_metadata_find, mpa_metadata_next};

struct ao_metadata_reader mpa_metadata_reader = {mpa_reader_open, mpa_reader_close, mpa_reader_find, mpa_reader_next};

struct ao_event_producer mpa_event_producer = {mpa_event_next, mpa_event_subscribe, mpa_event_unsubscribe};

struct ao_input mpa_input = {
    mpa_iterate_input, mpa_acquire_input, mpa_release_input, mpa_parser_run, mpa_pad_set_info,
    mpa_pad_set_88, mpa_pad_set_8c
};

struct ao_output mpa_output = {
    mpa_iterate_output, mpa_pad_open, mpa_pad_close, mpa_pad_get_info, mpa_pad_same_format,
    mpa_pad_set_info2, mpa_parser_process, mpa_pad_alloc_pool
};

struct ao_time_converter mpa_time_converter = {mpa_parser_time_to_offset, mpa_parser_offset_to_time};

struct ao_seeker mpa_seeker = {mpa_parser_get_caps, mpa_parser_set_position};

struct ao_trickplay mpa_trickplay = {mpa_parser_get_flags, mpa_parser_scan_forward, mpa_parser_scan_backward, mpa_parser_resync};

struct ao_list_maker mpa_list_maker = {mpa_pad_get_list};

struct ao_set_input_position mpa_set_input_position = {mpa_parser_seek};

struct ao_resource_access mpa_resource_access = {mpa_parser_get_ifaces, mpa_parser_set_iface};

struct ao_mimetype_inspector mpa_mimetype_inspector = {mpa_parser_accepts};

struct ao_flush mpa_flush = {mpa_parser_stop};

struct ao_interface mpa_parser_interfaces[19] = {
    {id3_name, 1, (void *)"mpega_parser"},
    {"Version", 100, 0},
    {"MimeInfo", 100, mpa_formats},
    {"AODeConstructor", 100, &mpa_deconstructor},
    {"MediaInput", 101, &mpa_input},
    {"MediaOutput", 101, &mpa_output},
    {"MediaFlush", 100, &mpa_flush},
    {"MediaTimeConverter", 100, &mpa_time_converter},
    {"MediaSeeker", 102, &mpa_seeker},
    {"MediaSetInputPosition", 100, &mpa_set_input_position},
    {"MediaTrickPlay", 100, &mpa_trickplay},
    {"MediaListMaker", 100, &mpa_list_maker},
    {"AOStreamInspector", 100, &mpa_stream_inspector},
    {"AOMimetypeInspector", 100, &mpa_mimetype_inspector},
    {"AOResourceAccess", 100, &mpa_resource_access},
    {"AOMetadataParser", 100, &mpa_metadata_parser},
    {"MediaMetadataReader", 100, &mpa_metadata_reader},
    {"MediaEventProducer", 100, &mpa_event_producer},
    {0, 0, 0}
};
