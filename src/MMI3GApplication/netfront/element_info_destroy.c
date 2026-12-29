/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct ElementInfo {
    int m_flags;
    int m_4[2];
    void *m_string;
    void *m_text;
};

int stringClose(void *string, int size) __asm__("FUN_08aee820");
void TextRef_release(void *text) __asm__("FUN_08b03ec4");
void destroyElementInfo(struct ElementInfo *info) __asm__("FUN_08ac9858");

void destroyElementInfo(struct ElementInfo *info)
{
    if (info->m_text) {
        TextRef_release(info->m_text);
        info->m_text = 0;
    }
    if (info->m_string && info->m_flags & 8) {
        stringClose(info->m_string, -1);
        info->m_string = 0;
    }
}
