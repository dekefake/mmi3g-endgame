#include "value_text.h"

const char g_hex_digits[] = "0123456789ABCDEF";
const unsigned short g_value_widths[32] __attribute__((aligned(4))) = {
    4, 3, 6, 5, 11, 10, 14, 14, 23, 29, 29, 6, 11, 13, 23, 68,
    36, 2, 2, 25, 25, 25, 25, 25, 25, 1, 25, 25, 25, 40, 25, 25
};
const char g_decimal_digits[] = "0123456789";
const char g_space[] = " ";
const char g_unknown_value[] = "unknown";
const char g_bar[] = "|";
const char g_blank[] = " \t\r";
const char g_flag_blank[] = "| \t\r";
