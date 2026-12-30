/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

struct RecordClass {
    char m_0[18];
    char m_type;
};

struct RecordSource {
    struct RecordClass *m_class;
};

struct RecordHeader {
    int m_0;
    char m_4;
    char m_type;
    char m_6;
    char m_marker;
    int m_8[5];
};

int nfFill(void *memory, int value, int size) __asm__("FUN_08a68268");
void recordHeaderInit(struct RecordHeader *header, struct RecordSource *source) __asm__("FUN_08c03a70");

void recordHeaderInit(struct RecordHeader *header, struct RecordSource *source)
{
    nfFill(&header->m_4, 0, 24);
    header->m_marker = -49;
    header->m_type = source->m_class->m_type;
    header->m_6 = 0;
}
