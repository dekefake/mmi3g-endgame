/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */
/* asmtree-syms: memcpy=0x08049910 */

struct Lines {
    char *m_text;
    char m_index[1];
};

struct Position {
    char m_pad0[36];
};

struct Source {
    void *m_text;
    struct Position m_position[1];
};

struct Reader {
    char *m_text;
    int m_size;
    int m_offset;
    int m_line;
    int m_column;
    struct Position m_start[1];
    int m_scan;
};

char *duplicateBytes(const char *text, int size, int mode) __asm__("FUN_08b8f658");
int linesIndex(struct Lines *lines, int size, int mode) __asm__("FUN_08c53250");
void indexFree(void *index) __asm__("FUN_08a6b640");
void freeMemory(void *memory) __asm__("FUN_08b03ec4");
int textReplace(char *text, const char *source, int size) __asm__("FUN_08b8f758");
int linesReset(struct Lines *lines, int size, int mode) __asm__("FUN_08c53360");
int textLength(void *text) __asm__("FUN_08b8f848");
int textAssign(char *text, void *source) __asm__("FUN_08b8f800");
char *textLock(void *text) __asm__("FUN_08b03f08");
int scanBegin(struct Position *position, int slot, int *scan) __asm__("FUN_08a6c1d8");

int linesOpen(struct Lines *lines, const char *text, int size, int mode) __asm__("FUN_08c532ac");
void linesFree(struct Lines *lines) __asm__("FUN_08c53324");
int linesSetText(struct Lines *lines, const char *text, int size, int mode) __asm__("FUN_08c533b8");
int linesSetString(struct Lines *lines, void *text, int mode) __asm__("FUN_08c533f4");
int sourceOpen(struct Source *source, struct Reader *reader) __asm__("FUN_08c53d5c");

int linesOpen(struct Lines *lines, const char *text, int size, int mode)
{
    lines->m_text = duplicateBytes(text, size, 0);
    if (!lines->m_text)
        return 0;
    return linesIndex(lines, size, mode);
}

void linesFree(struct Lines *lines)
{
    char *text;

    indexFree(lines->m_index);
    text = lines->m_text;
    if (lines->m_text)
        freeMemory(text);
}

int linesSetText(struct Lines *lines, const char *text, int size, int mode)
{
    textReplace(lines->m_text, text, size);
    return linesReset(lines, size, mode);
}

int linesSetString(struct Lines *lines, void *text, int mode)
{
    textAssign(lines->m_text, text);
    return linesReset(lines, textLength(text), mode);
}

int sourceOpen(struct Source *source, struct Reader *reader)
{
    reader->m_text = textLock(source->m_text);
    reader->m_size = textLength(source->m_text);
    reader->m_offset = 0;
    reader->m_line = 0;
    reader->m_column = 0;
    *reader->m_start = *source->m_position;
    scanBegin(reader->m_start, 0, &reader->m_scan);
    return 1;
}
