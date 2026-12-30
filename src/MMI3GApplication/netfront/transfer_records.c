/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

typedef struct Transfer Transfer;

struct Transfer {
    int m_0;
    int m_pad4[687];
    int m_2752;
    int m_2756;
};

void transferSet(Transfer *object, int value) __asm__("FUN_08b0c2ea");

void transferSet(Transfer *object, int value)
{
    object->m_0 = value;
    object->m_2752 = 0;
    object->m_2756 = 0;
}
