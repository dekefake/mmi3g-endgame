#include "filters.h"

const float mic_out_eq_filter_16000_hz[] = { 2.0f, 6.0f, 1.0f, 1.1663647f, -0.7884242f, 0.0f, -0.9547889f, 0.0f };
const float g_out_shelf_at_12000[] = { 2.0f, 6.0f, 1.0f, 1.2231011f, -0.7201052f, 0.0f, -0.9432063f, 0.0f };
const float out_eq_11025[] = { 2.0f, 6.0f, 1.0f, 1.249162f, -0.694962f, 0.0f, -0.944124f, 0.0f };
const float g_out_eq_8khz[] = { 2.0f, 6.0f, 1.0f, 1.3370694f, -0.58328277f, 0.0f, -0.92035216f, 0.0f };
const float g_in_dc_filter_fs22k[] = { 2.0f, 6.0f, 1.0f, 0.87694865f, -0.87694865f, 0.0f, -0.75389725f, 0.0f };
const float g_in_hp_16000[] = { 2.0f, 6.0f, 1.0f, 0.83798355f, -0.83798355f, 0.0f, -0.67596716f, 0.0f };
const float g_in_dc_block_12000[] = { 2.0f, 6.0f, 1.0f, 0.7943768f, -0.7943768f, 0.0f, -0.5887536f, 0.0f };
const float g_in_dc_filter_11k[] = { 2.0f, 6.0f, 1.0f, 0.778171f, -0.778171f, 0.0f, -0.556342f, 0.0f };
const float in_dc_blocker_fs8000[] = { 2.0f, 6.0f, 1.0f, 0.71811986f, -0.71811986f, 0.0f, -0.43623972f, 0.0f };
