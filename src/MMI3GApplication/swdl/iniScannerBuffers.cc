/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN12CASWDLStringD1Ev=0x08609ae0 _Znwj=0x0807e738 _Znaj=0x0807e760 */
#include "CASWDLString.h"

struct FILE;

struct yy_buffer_state {
    FILE *yy_input_file;
    char *yy_ch_buf;
    char *yy_buf_pos;
    int yy_buf_size;
    int yy_n_chars;
    int yy_is_our_buffer;
    int m_24[4];
};

extern int yy_init __asm__("d_09a39514");
extern yy_buffer_state *yy_current_buffer __asm__("d_09a3950c");
extern CASWDLString tokenText __asm__("d_09ce5844");
extern const char outOfMemoryText[] __asm__("s_095ce5a8");

void *operator new(unsigned size) throw();
void *operator new[](unsigned size) throw();
CASWDLString &assignText(CASWDLString &to, const CASWDLString &from) __asm__("FUN_08609dd0");
int yylex() __asm__("FUN_086e264c");
void yy_fatal_error(const char *text) __asm__("FUN_086e2574");
void yy_delete_buffer(yy_buffer_state *buffer) __asm__("FUN_086e2458");
void yy_init_buffer(yy_buffer_state *buffer, FILE *file) __asm__("FUN_086e2540");

int nextToken(CASWDLString *value) __asm__("FUN_086e1b64");
void resetScanner() __asm__("FUN_086e24ac");
yy_buffer_state *yy_create_buffer(FILE *file, int size) __asm__("FUN_086e2590");

int nextToken(CASWDLString *value)
{
    int token = yylex();
    if (value)
        assignText(*value, tokenText);
    return token;
}

void resetScanner()
{
    yy_init = 1;
    yy_delete_buffer(yy_current_buffer);
    assignText(tokenText, CASWDLString());
}

yy_buffer_state *yy_create_buffer(FILE *file, int size)
{
    yy_buffer_state *buffer = (yy_buffer_state *)operator new(sizeof(yy_buffer_state));
    if (!buffer) {
        yy_fatal_error(outOfMemoryText);
        return 0;
    }
    buffer->yy_buf_size = size;
    buffer->yy_ch_buf = new char[size + 2];
    if (!buffer->yy_ch_buf)
        yy_fatal_error(outOfMemoryText);
    buffer->yy_is_our_buffer = 1;
    yy_init_buffer(buffer, file);
    return buffer;
}
