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

gn_error crypt_get_envelope_header(const void *envelope, gn_envelope_header *header)
{
    const gn_uint8 *data;

    do {
        data = envelope;
    } while (0);
    if (data != NULL && header != NULL) {
        header->header_size = gnencode_endian16(*((const gn_uint16 *)data)++, 0);
        header->version = gnencode_endian16(*((const gn_uint16 *)data)++, 0);
        header->key_algorithm = gnencode_endian16(*((const gn_uint16 *)data)++, 0);
        header->data_algorithm = gnencode_endian16(*((const gn_uint16 *)data)++, 0);
        header->key_size = gnencode_endian32(*((const gn_uint32 *)data)++, 0);
        header->data_offset = gnencode_endian32(*((const gn_uint32 *)data)++, 0);
        header->data_size = gnencode_endian32(*(const gn_uint32 *)data, 0);
        return 0;
    }
    return CRYPTERR(GNERR_BADARG);
}

gn_error crypt_store_envelope_header(gn_envelope_header *header, void *envelope)
{
    if (header != NULL && envelope != NULL) {
        header->header_size = gnencode_endian16(header->header_size, 0);
        header->version = gnencode_endian16(header->version, 0);
        header->key_algorithm = gnencode_endian16(header->key_algorithm, 0);
        header->data_algorithm = gnencode_endian16(header->data_algorithm, 0);
        header->key_size = gnencode_endian32(header->key_size, 0);
        header->data_offset = gnencode_endian32(header->data_offset, 0);
        header->data_size = gnencode_endian32(header->data_size, 0);
        gnmem_memcpy(envelope, header, sizeof(*header));
        return 0;
    }
    return CRYPTERR(GNERR_BADARG);
}
