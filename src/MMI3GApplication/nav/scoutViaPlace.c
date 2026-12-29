/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct ScoutVia {
    unsigned m_place;
    int m_x;
    int m_y;
    short m_region;
    unsigned short m_number;
    int m_next;
    int m_previous;
    short m_index;
};

extern struct ScoutVia s_vias[] __asm__("d_09c45814");

int scoutViaPlace(int via) __asm__("FUN_08246e44");

int scoutViaPlace(int via)
{
    return s_vias[via + 2].m_index;
}
