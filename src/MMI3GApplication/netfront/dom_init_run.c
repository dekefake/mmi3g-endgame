/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct DomTarget {
    int m_0[18];
    int m_codec;
    int m_76[2];
    int m_id;
};

struct DomInit {
    int m_0[5];
    struct DomTarget *m_target;
    int m_document[2];
    short m_id;
};

int codecFromDoc(int *document) __asm__("FUN_08af3dac");
int domInitRun(struct DomInit *init) __asm__("FUN_08c0090c");

int domInitRun(struct DomInit *init)
{
    int value = init->m_id;
    init->m_target->m_id = value;
    value = codecFromDoc(init->m_document);
    init->m_target->m_codec = value;
    return value;
}
