/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct JsField {
    int m_name;
    int m_flags;
    int m_type;
    int m_12;
    int m_object;
    int m_20[3];
};

struct JsObject {
    int m_0;
    int m_count;
    int m_8[2];
    struct JsField m_fields[1];
};
struct JsObject **jsObjectLock(void *js, int object) __asm__("FUN_08bceb7c");
void jsMark(void *js, int object) __asm__("FUN_08bd090c");
void jsMarkFields(void *js, int object) __asm__("FUN_08bcef04");

void jsMarkFields(void *js, int object)
{
    struct JsObject *fields = *jsObjectLock(js, object);
    int i;
    for (i = 0; i < fields->m_count; i++) {
        struct JsField *field = &fields->m_fields[i];
        if (field->m_name && !(field->m_flags & 8) && field->m_type == 11)
            jsMark(js, field->m_object);
    }
}
