#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)
#define SCANNER_SKIP(scanner, count) do { (scanner)->pos += (count); } while (0)

gn_error decode_text(const gn_char *text, int size, gn_char **out, int *out_size)
{
    int pos = 0;
    int out_pos = 0;

    *out = NULL;
    *out_size = 0;
    if (size != 0) {
        *out = _gnmem_malloc(size);
        if (*out == NULL)
            return TAGERR(GNERR_NOMEM);
        while (pos < size) {
            gn_bool decoded = 0;

            if (text[pos] == '&') {
                decoded = decode_entity("&lt;", '<', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&gt;", '>', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&amp;", '&', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&apos;", '\'', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_entity("&quot;", '"', text, &pos, size, *out, &out_pos);
                if (!decoded)
                    decoded = decode_char_ref(text, &pos, size, *out, &out_pos);
            }
            if (!decoded)
                (*out)[out_pos++] = text[pos++];
        }
        *out_size = out_pos;
    }
    return 0;
}
