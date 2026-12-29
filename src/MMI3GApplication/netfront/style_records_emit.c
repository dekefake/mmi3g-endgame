/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct StyleRecord {
    unsigned char m_property;
    char m_type;
};

extern const int s_recordSizes[] __asm__("d_0977e484");
void styleBegin(void *style, int source) __asm__("FUN_08b90438");
void styleEmitRecord(void *style, const struct StyleRecord *record) __asm__("FUN_08b905b8");
void styleEmitRecords(void *style, const char *record, int source) __asm__("FUN_08b90730");

void styleEmitRecords(void *style, const char *record, int source)
{
    styleBegin(style, source);
    while (record) {
        const char *type = record + 1;
        if (!*type)
            break;
        styleEmitRecord(style, (const struct StyleRecord *)record);
        record += s_recordSizes[*(const unsigned char *)type];
    }
}
