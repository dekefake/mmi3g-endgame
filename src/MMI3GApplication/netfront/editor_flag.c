/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

#define EDITOR_FLAG_8 8

struct Editor {
    int m_0[2];
    int m_flags;
};

int editorSetFlag8(struct Editor *editor, int isSet) __asm__("FUN_08c4ac24");

int editorSetFlag8(struct Editor *editor, int isSet)
{
    int flags = editor->m_flags;

    if (isSet)
        editor->m_flags = flags |= EDITOR_FLAG_8;
    else
        editor->m_flags = flags & ~EDITOR_FLAG_8;
    return flags;
}
