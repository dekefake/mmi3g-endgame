#include "mpeg2_decoder.h"

extern const unsigned char non_linear_quantizer_scale[];
extern const unsigned char default_intra_matrix[];
extern const unsigned char zigzag_to_alternate_scan[];
extern const unsigned char aan_idct_scale[];
extern const unsigned char field_parity_delta[];
extern const unsigned char alternate_scan[];
extern const unsigned char zigzag_scan[];
extern const unsigned char frame_rate_table[];
extern const unsigned char aspect_ratio_table[8];
extern const unsigned char motion_type_info[];
extern const unsigned char dct_b14_vlc[];
extern const unsigned char dct_b15_vlc[];
extern const unsigned char dct_b14_index[];
extern const unsigned char dct_b15_index[128];
extern const unsigned char mb_type_p_vlc[];
extern const unsigned char mb_type_b_vlc[];
extern const unsigned char motion_code_tree[];
extern const unsigned char dmvector_tree[];
extern const unsigned char cbp_vlc[];
extern const unsigned char L_809cb990[];
extern const unsigned char L_809cb998[];

unsigned char mpeg2_table_records(IALG_MemRec *memory)
{
    memory[0].base = (void *)non_linear_quantizer_scale;
    memory[0].size = aspect_ratio_table + sizeof(aspect_ratio_table) - non_linear_quantizer_scale;
    memory[0].alignment = 8;
    memory[0].space = IALG_SARAM;
    memory[0].attrs = IALG_WRITEONCE;
    memory[1].base = (void *)motion_type_info;
    memory[1].size = dct_b15_index + sizeof(dct_b15_index) - motion_type_info;
    memory[1].alignment = 8;
    memory[1].space = IALG_SARAM;
    memory[1].attrs = IALG_WRITEONCE;
    return 2;
}

unsigned char mpeg2_init_tables(Mpeg2Tables *tables, const IALG_MemRec *memory)
{
    unsigned char *base = memory[0].base;

    tables->non_linear_quantizer_scale = base;
    tables->alternate_scan = alternate_scan + (base - non_linear_quantizer_scale);
    tables->zigzag_to_alternate_scan = zigzag_to_alternate_scan + (base - non_linear_quantizer_scale);
    tables->aspect_ratio_table = aspect_ratio_table + (base - non_linear_quantizer_scale);
    tables->frame_rate_table = frame_rate_table + (base - non_linear_quantizer_scale);
    tables->zigzag_scan = zigzag_scan + (base - non_linear_quantizer_scale);
    tables->field_parity_delta = field_parity_delta + (base - non_linear_quantizer_scale);
    tables->aan_idct_scale = aan_idct_scale + (base - non_linear_quantizer_scale);
    tables->default_intra_matrix = default_intra_matrix + (base - non_linear_quantizer_scale);
    base = memory[1].base;
    tables->motion_code_tree = motion_code_tree + (base - motion_type_info);
    tables->dct_b14_index = dct_b14_index + (base - motion_type_info);
    tables->unknown_60 = L_809cb998 + (base - motion_type_info);
    tables->mb_type_p_vlc = mb_type_p_vlc + (base - motion_type_info);
    tables->unknown_5c = L_809cb990 + (base - motion_type_info);
    tables->mb_type_b_vlc = mb_type_b_vlc + (base - motion_type_info);
    tables->motion_type_info = base;
    tables->dct_b15_vlc = dct_b15_vlc + (base - motion_type_info);
    tables->dmvector_tree = dmvector_tree + (base - motion_type_info);
    tables->dct_b14_vlc = dct_b14_vlc + (base - motion_type_info);
    tables->cbp_vlc = cbp_vlc + (base - motion_type_info);
    tables->dct_b15_index = dct_b15_index + (base - motion_type_info);
    return 2;
}
