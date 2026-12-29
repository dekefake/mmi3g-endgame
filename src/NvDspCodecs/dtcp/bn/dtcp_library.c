#include "dtcp_core.c"
#include "sha1.c"
#include "revocation.c"
#include "exchange_messages.c"

int z_library_order(DeviceId id)
{
    int sum = 0;

    sum += bn_sub_words(0, 0, 0, 0);
    bn_sqr_words(0, 0, 0);
    sum += bn_add_words(0, 0, 0, 0);
    bn_sqr_normal(0, 0, 0, 0);
    bn_mul_normal(0, 0, 0, 0, 0);
    bn_mul_low_normal(0, 0, 0, 0);
    bn_mul_5(0, 0, 0);
    sum += BN_num_bits_word(0);
    sum += bn_div_words(0, 0, 0);
    sum += bn_cmp_words(0, 0, 0);
    sum += bn_add_words_in_place(0, 0, 0);
    find_session(0, 0);
    sum += BN_ucmp(0, 0);
    BN_usub(0, 0, 0);
    BN_uadd(0, 0, 0);
    BN_sub(0, 0, 0);
    BN_add(0, 0, 0);
    sum += fn_8073b628(0, 0);
    copy_words(0, 0, 0);
    sum += fn_8073b708(0, 0);
    release_slot(0, 0);
    reset_exchange(0, 0);
    sha1_block(0, 0);
    sha1(0, 0, 0);
    bn_add_words_16(0, 0, 0, 0);
    sum += fn_8073bef8();
    fn_8073bf00(0, 0, 0, 0);
    sum += compare_ids(id, id);
    xor_words_3(0, 0, 0);
    insert_bytes(0, 0, 0, 0);
    sum += fn_8073c220(0, 0);
    shift_left_bytes_10(0, 0, 0);
    BN_CTX_new(0);
    err_put(0, 0, 0, 0, 0, 0);
    BN_CTX_start(0);
    BN_CTX_get(0, 0);
    sum += BN_CTX_get_pair(0, 0, 0);
    BN_bin2bn(0, 0, 0);
    bn_from_words_5(0, 0);
    BN_zero(0);
    BN_rshift_in_place(0, 0);
    hash_to_bn(0, 0, 0, 0);
    sum += BN_cmp(0, 0);
    BN_set_word(0, 0);
    BN_copy(0, 0);
    BN_CTX_end(0);
    sum += BN_num_bits(0);
    BN_lshift(0, 0, 0);
    BN_init(0);
    BN_usub_in_place(0, 0);
    BN_rshift(0, 0, 0);
    sum += BN_div(0, 0, 0, 0, 0, 0);
    fn_8073dc70(0, 0);
    sum += fn_8073dd38(0, 0);
    fn_8073dd54(0, 0, 0);
    sum += fn_8073de40(0, 0, 0);
    fn_8073e108(0, 0, 0);
    sum += check_revoked_ranges(id, 0, 0, 0, 0);
    sum += check_revoked_ids(id, 0, 0, 0, 0);
    sum += check_revocation_list(0, id, 0);
    allocate_slot(0);
    random_bn(0, 0);
    sum += BN_is_bit_set(0, 0);
    sum += bn_comb_index(0, 0);
    sum += BN_sqr(0, 0, 0, 0);
    sum += BN_mod_sqr(0, 0, 0, 0, 0);
    BN_mul_word(0, 0);
    sum += BN_mul(0, 0, 0, 0, 0);
    BN_clear(0);
    BN_set_bit(0, 0);
    sum += BN_reciprocal(0, 0, 0, 0, 0);
    sum += BN_add_word(0, 0);
    sum += BN_div_recp(0, 0, 0, 0, 0, 0);
    sum += BN_mod_mul_reciprocal(0, 0, 0, 0, 0, 0);
    sum += BN_mod_add(0, 0, 0, 0, 0, 0);
    return sum;
}
