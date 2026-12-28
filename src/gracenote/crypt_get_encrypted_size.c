#include "gracenote.h"

gn_uint32 crypt_get_encrypted_size(gn_uint32 size, gn_uint16 algorithm)
{
    if (size == 0)
        return 0;
    switch (algorithm) {
    case 2:
    case 8:
    case 9:
        return size;
    case 3:
    case 4:
    case 10:
        return tea128_encrypted_size(size);
    }
    return 0;
}
