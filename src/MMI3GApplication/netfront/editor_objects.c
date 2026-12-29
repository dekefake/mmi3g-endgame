/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct EditorClass;

struct EditorClass {
    char m_pad0[12];
    void (*m_destroy)();
    char m_pad10[32];
    int (*m_getStart)();
    char m_pad34[4];
    void (*m_setPosition)();
    char m_pad3c[20];
    int (*m_findNext)();
    int (*m_insert)();
};

struct Editor {
    struct EditorClass *m_class;
    char m_pad4[8];
    char m_lines[1];
    char m_padd[39];
    char m_text[1];
    char m_pad35[83];
    int m_isWatched;
    int m_start;
    int m_isKnown;
    int m_end;
};

struct Marker {
    char m_pad0[8];
    int m_flags;
};

struct Layout {
    char m_pad0[12];
    void *m_text;
    char m_pad10[136];
    int m_width;
    char m_pad9c[12];
    int m_offset;
    int m_line;
};

void *handleLock(void *handle) __asm__("FUN_08b03e80");
void handleUnlock(void *handle) __asm__("FUN_08b03ea8");
void nfFreeHandle(void *handle) __asm__("FUN_08b03e3c");
void linesFree(void *lines) __asm__("FUN_08c53324");
void editorMeasure(struct Editor *editor, int first, int second, int *start, int *end) __asm__("FUN_08c4ad0c");
void linesMove(void *lines, int start, int end) __asm__("FUN_08c53bb0");
int editorNotify(struct Editor *editor) __asm__("FUN_08c4ae48");
char *textLock(void *text) __asm__("FUN_08b03f08");
void textUnlock(void *text) __asm__("FUN_08b03f30");
int hashSetExisting(void *layout, int offset, int *position) __asm__("FUN_08c4c2dc");
int lineAt(void *layout, char *text, int width) __asm__("FUN_08c4bcf0");
int editorReplace(struct Editor *editor, int start, int size, int length) __asm__("FUN_08c4b5c4");
int editorSelect(struct Editor *editor, int position, int size, int isShown) __asm__("FUN_08c4b328");

void editorFree(void *handle) __asm__("FUN_08c4aaac");
int editorGetRange(struct Editor *editor, int *start, int *isKnown, int *end) __asm__("FUN_08c4ab8c");
void editorMoveLines(struct Editor *editor, int start, int end) __asm__("FUN_08c4b048");
void markerClear(struct Marker *marker) __asm__("FUN_08c4b212");
int editorFindBefore(struct Editor *editor, int position, int size, int limit) __asm__("FUN_08c4b27c");
int layoutUpdateLine(struct Layout *layout) __asm__("FUN_08c4cde4");
int editorInsert(struct Editor *editor, int start, int size, int text) __asm__("FUN_08c4d7cc");

void editorFree(void *handle)
{
    struct Editor *editor = handleLock(handle);
    if (editor->m_class->m_destroy)
        editor->m_class->m_destroy(editor);
    linesFree(editor->m_text);
    linesFree(editor->m_lines);
    handleUnlock(handle);
    nfFreeHandle(handle);
}

int editorGetRange(struct Editor *editor, int *start, int *isKnown, int *end)
{
    *start = editor->m_start;
    *isKnown = editor->m_isKnown;
    *end = editor->m_end;
    if (!*isKnown) {
        *start = editor->m_class->m_getStart(editor);
        *isKnown = 0;
    }
    return 1;
}

void editorMoveLines(struct Editor *editor, int start, int end)
{
    if (editor->m_isWatched)
        editorMeasure(editor, start, end, &start, &end);
    linesMove(editor->m_lines, start, end);
    if (editor->m_isWatched)
        editorNotify(editor);
}

void markerClear(struct Marker *marker)
{
    marker->m_flags &= ~1;
}

int editorFindBefore(struct Editor *editor, int position, int size, int limit)
{
    int found;
    if (size <= 0)
        return -1;
    if (!limit)
        return -1;
    found = 0;
    for (;;) {
        int next = editor->m_class->m_findNext(editor, position, size, found);
        if (next >= limit || next == -1)
            return found;
        found = next;
    }
}

int layoutUpdateLine(struct Layout *layout)
{
    int position[3];
    hashSetExisting(layout, layout->m_offset, position);
    layout->m_line = lineAt(layout, textLock(layout->m_text) + position[0], layout->m_width);
    textUnlock(layout->m_text);
    return 1;
}

int editorInsert(struct Editor *editor, int start, int size, int text)
{
    int length = editorReplace(editor, start, size, editor->m_class->m_insert(editor, size, text, 0));
    if (length <= 0)
        return 0;
    editor->m_class->m_setPosition(editor, start + length);
    editorSelect(editor, start + length, 0, 1);
    return 1;
}
