/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch -fno-regmove */

char *poolAt(void *pool, int id) __asm__("FUN_08b04d18");

struct Point {
    int m_x;
    int m_y;
};

struct MenuText {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    struct Point m_position;
    struct Point m_offset;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

struct Menu {
    int m_0[4];
    short m_itemOffset;
};

static __inline__ struct MenuText *menuItemAt(struct Menu *menu, int id)
{
    return (struct MenuText *)(poolAt(menu, id) + menu->m_itemOffset);
}

void menuTextClear(struct Menu *menu, struct MenuText *text, int isSet) __asm__("FUN_08b2a144");
void menuSetText(struct Menu *menu, int id, struct MenuText *text) __asm__("FUN_08b2a1f4");

void menuSetText(struct Menu *menu, int id, struct MenuText *text)
{
    menuTextClear(menu, text, 1);
    if (id) {
        struct MenuText *item = menuItemAt(menu, id);
        text->m_0 = item->m_0;
        text->m_4 = item->m_4;
        text->m_8 = item->m_8;
        text->m_12 = item->m_12;
        text->m_16 = item->m_16;
        text->m_20 = 0;
        text->m_24 = item->m_24;
        text->m_28 = item->m_28;
        text->m_position = item->m_position;
        text->m_offset = item->m_offset;
        text->m_48 = item->m_48;
        text->m_52 = item->m_52;
        text->m_56 = item->m_56;
        text->m_60 = item->m_60;
    }
}
