/* cflags: -gcc=2.95 -qnx -O -fno-delayed-branch -fno-function-cse */
#include "gn_crypt.h"

gn_error_t gn_crypt2_test(void)
{
    gn_char_t public_key[256] = "";
    gn_char_t private_key[256] = "";
    gn_char_t unused[256] = "";
    gn_char_t text[] = "itsy bitsy witsy";
    gn_char_t *encrypted = NULL;
    gn_uint32_t encrypted_size = 0;
    gn_uint32_t key_size = 0;
    gn_char_t *decrypted = NULL;
    gn_uint32_t decrypted_size = 0;
    gn_error_t error;

    error = gn_crypt2_genkey(public_key, private_key, NULL);
    if (error != GN_SUCCESS) {
        error = CRYPT_ERROR(GNERR_InvalidArg);
        goto done;
    }
    encrypted_size = gn_crypt2_encrypt_size(gn_strlen(text) + 1);
    encrypted = _gnmem_malloc(encrypted_size);
    if (encrypted == NULL) {
        error = CRYPT_ERROR(GNERR_NoMemory);
        goto done;
    }
    gnmem_memset(encrypted, 0, encrypted_size);
    key_size = gn_crypt2_public_key_size();
    error = gn_crypt2_encrypt(public_key, key_size, text, gn_strlen(text) + 1, &encrypted, &encrypted_size);
    if (error != GN_SUCCESS)
        goto clean;
    key_size = gn_crypt2_private_key_size();
    decrypted_size = gn_crypt2_decrypt_size(encrypted);
    decrypted = _gnmem_malloc(decrypted_size + 1);
    if (decrypted != NULL)
        error = gn_crypt2_decrypt(private_key, key_size, encrypted, &decrypted, &decrypted_size);
clean:
    if (encrypted != NULL)
        _gnmem_free(encrypted);
    if (decrypted != NULL)
        _gnmem_free(decrypted);
done:
    return GN_SUCCESS;
}
