#include "swdl/metaInfoScanner.hpp"

enum
{
    YY_BUF_SIZE = 16384
};

extern Int32 yy_n_chars;
extern char* yytext;
extern char yy_hold_char;

SMetaInfoToken metaInfoToken;
Int32 metaInfoLine = 1;
FILE* yyout = 0;
FILE* yyin = 0;
yy_buffer_state* yy_current_buffer = 0;
char* yy_c_buf_p = 0;
Int32 yy_init = 1;
Int32 yy_start = 0;

extern short const yy_acclist[56] = {
    0, 10, 10, 16, 9, 15, 1, 9, 15, 3, 15, 9, 15, 8, 9, 15, 2, 9, 15, 9, 15, 6, 9, 15, 7, 9, 15, 5, 9, 15, 9, 15,
    10, 12, 15, 15, 11, 12, 15, 12, 15, 14, 15, 13, 14, 15, 3, 2, 6, 6, 6, 5, 5, 10, 6, 4};

extern short const yy_accept[39] = {
    0, 1, 1, 1, 2, 3, 3, 3, 4, 6, 9, 11, 13, 16, 19, 21, 24, 27, 30, 32, 35, 36, 39, 41, 43, 46, 47, 48, 49, 50, 51,
    52, 53, 53, 54, 54, 55, 56, 56};

extern Int32 const yy_ec[256] = {
    0, 1, 1, 1, 1, 1, 1, 1, 1, 2, 3, 1, 1, 4, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 1, 5, 6, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 7, 1, 8, 8, 8, 8, 8, 8, 8, 8, 8, 8, 1, 1, 1, 9, 1, 1, 1, 10, 10, 10, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 11, 12, 13, 1, 1, 1, 10, 10, 10, 10,
    10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

extern Int32 const yy_meta[14] = {
    0, 1, 1, 2, 1, 3, 1, 1, 1, 1, 1, 1, 1, 4};

extern short const yy_base[43] = {
    0, 0, 0, 11, 21, 31, 34, 31, 64, 64, 26, 26, 64, 0, 20, 33, 64, 34, 0, 15, 64, 64, 20, 64, 64, 64, 0, 14, 13, 0,
    10, 0, 6, 6, 12, 7, 64, 64, 44, 48, 52, 56, 59};

extern short const yy_def[43] = {
    0, 37, 1, 38, 38, 39, 39, 37, 37, 37, 37, 37, 37, 40, 37, 37, 37, 37, 41, 42, 37, 37, 42, 37, 37, 37, 40, 37,
    37, 15, 17, 17, 41, 42, 42, 37, 37, 0, 37, 37, 37, 37, 37};

extern short const yy_nxt[78] = {
    0, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 8, 8, 20, 35, 21, 33, 34, 36, 30, 35, 27, 22, 20, 33, 21, 34, 27,
    25, 25, 37, 37, 22, 20, 37, 24, 20, 37, 24, 28, 29, 30, 37, 31, 19, 19, 19, 19, 23, 23, 23, 23, 26, 37, 26, 26,
    32, 32, 32, 33, 37, 37, 33, 7, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37};

extern short const yy_chk[78] = {
    0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 3, 35, 3, 34, 33, 32, 30, 28, 27, 3, 4, 22, 4, 19, 14, 11, 10, 7, 0,
    4, 5, 0, 5, 6, 0, 6, 15, 15, 17, 0, 17, 38, 38, 38, 38, 39, 39, 39, 39, 40, 0, 40, 40, 41, 41, 41, 42, 0, 0, 42,
    37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37, 37};

void yy_load_buffer_state();
void yy_delete_buffer(yy_buffer_state* pBuffer);
yy_buffer_state* yy_create_buffer(FILE* pFile, Int32 size);
void yy_flush_buffer(yy_buffer_state* pBuffer);
void yy_init_buffer(yy_buffer_state* pBuffer, FILE* pFile);
void yy_fatal_error(char const* pText);

void yyrestart(FILE* pFile)
{
    if (yy_current_buffer == 0)
    {
        yy_current_buffer = yy_create_buffer(yyin, YY_BUF_SIZE);
    }
    yy_init_buffer(yy_current_buffer, pFile);
    yy_load_buffer_state();
}

void yy_load_buffer_state()
{
    yy_n_chars = yy_current_buffer->yy_n_chars;
    yytext = yy_c_buf_p = yy_current_buffer->yy_buf_pos;
    yyin = yy_current_buffer->yy_input_file;
    yy_hold_char = *yy_c_buf_p;
}

yy_buffer_state* yy_create_buffer(FILE* pFile, Int32 size)
{
    yy_buffer_state* pBuffer = new yy_buffer_state;
    if (pBuffer == 0)
    {
        yy_fatal_error("out of dynamic memory in yy_create_buffer()");
        return 0;
    }
    pBuffer->yy_buf_size = size;
    pBuffer->yy_ch_buf = new char[size + 2];
    if (pBuffer->yy_ch_buf == 0)
    {
        yy_fatal_error("out of dynamic memory in yy_create_buffer()");
    }
    pBuffer->yy_is_our_buffer = 1;
    yy_init_buffer(pBuffer, pFile);
    return pBuffer;
}

void yy_init_buffer(yy_buffer_state* pBuffer, FILE* pFile)
{
    if (pBuffer != 0)
    {
        yy_flush_buffer(pBuffer);
        pBuffer->yy_input_file = pFile;
        pBuffer->yy_fill_buffer = 1;
        pBuffer->yy_is_interactive = 0;
    }
}

void yy_flush_buffer(yy_buffer_state* pBuffer)
{
    if (pBuffer == 0)
    {
        return;
    }
    pBuffer->yy_n_chars = 0;
    pBuffer->yy_ch_buf[0] = 0;
    pBuffer->yy_ch_buf[1] = 0;
    pBuffer->yy_buf_pos = &pBuffer->yy_ch_buf[0];
    pBuffer->yy_at_bol = 1;
    pBuffer->yy_buffer_status = 0;
    if (pBuffer == yy_current_buffer)
    {
        yy_load_buffer_state();
    }
}

void yy_fatal_error(char const* pText)
{
    printf("%s\n", pText);
}

void resetMetaInfoScanner()
{
    yy_init = 1;
    yy_delete_buffer(yy_current_buffer);
    metaInfoToken.mText = CSwdlString();
}
