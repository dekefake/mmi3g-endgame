/* asmtree-cflags: -gcc=2.95 -O2 */
#include "../io-media/ao_interface.h"

void *stream_reader_create() __asm__("FUN_0808dfa0");
int stream_reader_destroy() __asm__("FUN_0808e0e0");
int stream_reader_attach() __asm__("FUN_0808e180");
void *stream_reader_source() __asm__("FUN_0808e220");
void *stream_reader_start() __asm__("FUN_0808e260");
int stream_reader_pad_enable() __asm__("FUN_0808e320");
int stream_reader_pad_disable() __asm__("FUN_0808e360");
int stream_reader_pad_getinfo() __asm__("FUN_0808e3a0");
int stream_reader_pad_nop() __asm__("FUN_0808e3e0");
int stream_reader_pad_setinfo() __asm__("FUN_0808e400");
int stream_reader_next_buffer() __asm__("FUN_0808e460");
int stream_reader_pad_connect() __asm__("FUN_0808eea0");
int stream_reader_set_seek_target() __asm__("FUN_0808ef80");
int stream_reader_set_f14() __asm__("FUN_0808efe0");
int stream_reader_get_mode() __asm__("FUN_0808f040");
int stream_reader_seek_pad() __asm__("FUN_0808f060");
int stream_reader_state_prepare() __asm__("FUN_0808f100");
int stream_reader_state_reset() __asm__("FUN_0808f160");
int stream_reader_state_prepare2() __asm__("FUN_0808f1c0");
int stream_reader_state_advance() __asm__("FUN_0808f220");
int stream_reader_state_get() __asm__("FUN_0808f280");
struct ao_resource *stream_reader_get_size() __asm__("FUN_0808f2e0");
int stream_reader_get_seekable() __asm__("FUN_0808f340");
int stream_reader_next_event() __asm__("FUN_0808f3a0");
void stream_reader_set_f68() __asm__("FUN_0808f460");
int stream_reader_register_event() __asm__("FUN_0808f480");
extern const char streamreader_filter_aoresourceaccess[];

struct ao_deconstructor stream_reader_deconstructor = {stream_reader_create, stream_reader_destroy};

struct ao_reader stream_reader_reader = {stream_reader_attach, stream_reader_source};

struct ao_output stream_reader_output = {
    stream_reader_start, stream_reader_pad_enable, stream_reader_pad_disable,
    stream_reader_pad_getinfo, stream_reader_pad_nop, stream_reader_pad_setinfo,
    stream_reader_next_buffer, stream_reader_pad_connect
};

struct ao_list_reader stream_reader_list_reader = {stream_reader_set_seek_target, stream_reader_set_f14};

struct ao_seeker stream_reader_seeker = {stream_reader_get_mode, stream_reader_seek_pad};

struct ao_control stream_reader_control = {
    stream_reader_state_prepare, stream_reader_state_reset, stream_reader_state_prepare2,
    stream_reader_state_advance, stream_reader_state_get
};

struct ao_resource_access stream_reader_resource_access = {stream_reader_get_size, stream_reader_get_seekable};

struct ao_event_producer stream_reader_event_producer = {stream_reader_next_event, stream_reader_set_f68, stream_reader_register_event};

struct ao_interface stream_reader_interfaces[11] = {
    {"Name", 1, (void *)"stream_reader"},
    {"Version", 100, 0},
    {"AODeConstructor", 100, &stream_reader_deconstructor},
    {"MediaReader", 101, &stream_reader_reader},
    {"MediaListReader", 100, &stream_reader_list_reader},
    {"MediaOutput", 101, &stream_reader_output},
    {"MediaSeeker", 102, &stream_reader_seeker},
    {"MediaControl", 101, &stream_reader_control},
    {streamreader_filter_aoresourceaccess, 100, &stream_reader_resource_access},
    {"MediaEventProducer", 100, &stream_reader_event_producer},
    {0, 0, 0}
};
