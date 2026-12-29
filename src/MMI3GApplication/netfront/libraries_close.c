/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Library {
    int m_0[6];
    struct Library *m_next;
};
extern struct Library *s_libraries __asm__("d_09a57648");
int libraryClose(struct Library *library) __asm__("FUN_08bf2b98");
int librariesClose(void) __asm__("FUN_08bf2bfc");

int librariesClose(void)
{
    struct Library *library;
    for (library = s_libraries; library; library = s_libraries) {
        s_libraries = library->m_next;
        libraryClose(library);
    }
    return 0;
}
