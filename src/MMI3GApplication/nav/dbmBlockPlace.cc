/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SBlockPlace {
    int m_0;
    short m_4;
    short m_6;
    short m_8;
    short m_10;
};

void initBlockPlace(SBlockPlace *place) __asm__("FUN_08ea3f68");

void initBlockPlace(SBlockPlace *place)
{
    place->m_0 = -1;
    place->m_4 = 0;
    place->m_6 = -1;
    place->m_8 = 1;
}
