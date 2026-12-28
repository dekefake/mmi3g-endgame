#include "gracenote.h"

gn_uint32 crypt_get_free_form_padding(gn_uint32 size, gn_uint16 public_algorithm, gn_uint16 private_algorithm)
{
    gn_uint32 public_size;
    gn_uint32 used;
    gn_uint32 needed;

    public_size = crypt_get_private_key_size(public_algorithm);
    if (key_area_version > 1)
        public_size += 2;
    used = crypt_get_private_key_size(private_algorithm);
    if (key_area_version > 1)
        used += 2;
    needed = used + 4;
    used = public_size + needed;
    if (size < used)
        return 0;
    return (size - used) * 3 / 5;
}
