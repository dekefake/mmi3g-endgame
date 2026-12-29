/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "CISPos.h"
#include "gra_iz.h"

int getBasketCounter(int basket) __asm__("FUN_08e82c70");

extern SPosTrace posStateTrace __asm__("d_09d2aae8");
extern const char textSTARTXY[] __asm__("s_09917624");

int CISPosBasket::readStart(SStartPosition *start)
{
    if (!start)
        return 1;
    m_counter = getBasketCounter(2);
    if ((unsigned short)readBasket(2, start, 20) != 20)
        return 0;
    if (start->m_magic != 2079801) {
        navTrace(&posStateTrace, textSTARTXY);
        return 0;
    }
    clearStart();
    return 1;
}
