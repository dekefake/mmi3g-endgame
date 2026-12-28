#include "gracenote.h"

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
