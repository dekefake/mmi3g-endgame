#include "gracenote.h"

#define TAGERR(code) GN_ERROR(GNPKG_UXML, code)
#define SCANNER_SKIP(scanner, count) do { (scanner)->pos += (count); } while (0)

gn_bool decode_entity(const gn_char *entity, gn_char c, const gn_char *text, int *pos, int size, gn_char *out, int *out_pos)
{
    int entity_size = gn_strlen(entity);

    if (*pos + entity_size <= size && gn_strncmp(text + *pos, entity, entity_size) == 0) {
        out[(*out_pos)++] = c;
        *pos += entity_size;
        return 1;
    }
    return 0;
}
