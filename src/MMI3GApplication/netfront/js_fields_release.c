/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsField {
    void *m_name;
    int m_4;
    int m_value[6];
};

struct JsFields {
    int m_0;
    int m_count;
    int m_8[2];
    struct JsField m_fields[1];
};

int stringClose(void *string, int size) __asm__("FUN_08aee820");
void valueRelease(int *value) __asm__("FUN_08be7d00");
void jsFieldsRelease(struct JsFields *fields) __asm__("FUN_08bce91c");

void jsFieldsRelease(struct JsFields *fields)
{
    int i;
    for (i = 0; i < fields->m_count; i++) {
        struct JsField *field = &fields->m_fields[i];
        if (field->m_name) {
            stringClose(field->m_name, -1);
            valueRelease(field->m_value);
        }
    }
    fields->m_count = 0;
}
