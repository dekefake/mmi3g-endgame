/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gnencode.h"

#define MD5_INIT 0
#define MD5_FINAL 1
#define MD5_UPDATE 2

void hash_data(const void *data, gn_uint32_t size, gn_uchar_t *hash)
{
    gn_md5_t md5;

    if (data != NULL && hash != NULL) {
        gnencode_md5(MD5_INIT, &md5, NULL, 0);
        gnencode_md5(MD5_UPDATE, &md5, data, size);
        gnencode_md5(MD5_FINAL, &md5, NULL, 0);
        gnmem_memcpy(hash, md5.digest, sizeof(md5.digest));
    }
}
