#include "gracenote.h"

gn_uint32 crypt_get_key_size(gn_uint16 algorithm)
{
    gn_uint32 size = 0;

    switch (algorithm) {
    case 8:
        size = 256;
        break;
    case 9:
    case 10:
        size = crypt_get_private_key_size(9);
        break;
    case 2:
    case 4:
    case 11:
    case 12:
        size = 16;
        break;
    }
    return size;
}

gn_uint32 crypt_get_private_key_size(gn_uint16 algorithm)
{
    gn_uint32 size = 0;

    switch (algorithm) {
    case 9:
        size = 30;
        break;
    case 11:
        size = 16;
        break;
    }
    return size;
}

gn_uint32 crypt_get_decrypted_size(const void *data, gn_uint32 size, gn_uint16 algorithm)
{
    if (size == 0)
        return 0;
    switch (algorithm) {
    case 2:
    case 8:
        return size;
    case 3:
    case 4:
    case 12:
        return tea128_unencrypted_size(data, size);
    }
    return 0;
}

gn_uint32 crypt_get_decrypted_envelope_size(const gn_uint8 *envelope)
{
    const gn_uint8 *data = envelope;
    gn_uint32 size = 0;
    gn_envelope_header header = {0};

    if (data == NULL)
        return size;
    if (crypt_get_envelope_header(data, &header) == 0 && header.header_size == sizeof(header)) {
        size = crypt_get_decrypted_size(data + header.header_size + header.data_offset, header.data_size, header.data_algorithm);
        return size;
    }
    return 0;
}
