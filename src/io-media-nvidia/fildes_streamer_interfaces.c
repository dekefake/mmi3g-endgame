/* asmtree-cflags: -gcc=2.95 -O2 */
#include "../io-media/ao_interface.h"

void fildes_open() __asm__("FUN_0808a3e0");
void fildes_close() __asm__("FUN_0808a660");
long long fildes_sniff() __asm__("FUN_0808a6e0");
long long fildes_read() __asm__("FUN_0808a740");
long long fildes_write() __asm__("FUN_0808a7c0");
long long fildes_seek() __asm__("FUN_0808a780");
long long fildes_tell() __asm__("FUN_0808a880");
long long fildes_length() __asm__("FUN_0808a6a0");
int fildes_sideinfo() __asm__("FUN_0808a8a0");
int fildes_get_format() __asm__("FUN_0808a8c0");

struct ao_streamer fildes_streamer = {
    (struct ao_stream *(*)(const char *path, const char *mode))fildes_open,
    (int (*)(struct ao_stream *st))fildes_close, fildes_sniff, fildes_read, fildes_write,
    fildes_seek, fildes_tell, fildes_length, fildes_sideinfo
};

struct ao_media_streamer fildes_media_streamer = {fildes_get_format};

struct ao_interface fildes_streamer_interfaces[4] = {
    {"Name", 1, (void *)"fildes_streamer"},
    {"AOStreamer", 100, &fildes_streamer},
    {"MediaStreamer", 100, &fildes_media_streamer},
    {0, 0, 0}
};
