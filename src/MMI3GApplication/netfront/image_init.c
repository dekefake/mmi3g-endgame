/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct ImageObject {
    int m_values[33];
};

void imageInitValues(struct ImageObject *object, int value) __asm__("FUN_08a7bb58");
void imageInitValues(struct ImageObject *object, int value)
{
    object->m_values[1] = 4;
    object->m_values[2] = 8;
    object->m_values[3] = 8;
    object->m_values[4] = 4;
    object->m_values[5] = 5;
    object->m_values[6] = 8;
    object->m_values[7] = 9;
    object->m_values[8] = 8;
    object->m_values[9] = 9;
    object->m_values[10] = 10;
    object->m_values[11] = 11;
    object->m_values[12] = 12;
    object->m_values[13] = 13;
    object->m_values[14] = 4;
    object->m_values[15] = 8;
    object->m_values[16] = 8;
    object->m_values[17] = 4;
    object->m_values[18] = 8;
    object->m_values[19] = 8;
    object->m_values[31] = -1;
    object->m_values[32] = value;
}
