/* asmtree-cflags: -gcc=2.95 -O2 */
#include "../io-media/ao_interface.h"

void *mpa_parser_create() __asm__("FUN_0808fb40");
int mpa_parser_destroy() __asm__("FUN_0808fa60");
int mpa_parser_rate() __asm__("FUN_08090020");

struct ao_deconstructor mpa_deconstructor = {mpa_parser_create, mpa_parser_destroy};

struct ao_stream_inspector mpa_stream_inspector = {mpa_parser_rate};
