/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-defer-pop -fno-cse-skip-blocks */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 strlen=0x0804cc08 */
#include "mmiLibrary.h"

enum { MAX_WAY_NAMES = 32, NO_LENGTH = -1 };

extern const char s_streetKinds[] __asm__("s_098a1da0");

extern "C" unsigned strlen(const char *text);

void movePoint(SKdvPoint *point, int x, int y) __asm__("FUN_0827c5a4");
int firstVectorInBox(SMmiVectorIterator *iterator, SMmiVector *vector, const SKdvPoint *from, const SKdvPoint *to)
    __asm__("FUN_08272044");
int startsWith(unsigned name, const char *text, int length) __asm__("FUN_08ed8ef8");
int readWayNames(unsigned way, const char *kinds, unsigned *names) __asm__("FUN_08ed9084");
unsigned nearestWayName(const SKdvPoint *point, int distance, const char *text, const char *kinds, unsigned *nearestWay)
    __asm__("FUN_08ed96dc");

unsigned nearestWayName(const SKdvPoint *point, int distance, const char *text, const char *kinds, unsigned *nearestWay)
{
    SMmiVectorIterator iterator;
    SMmiVector vector;
    unsigned names[MAX_WAY_NAMES];
    unsigned nearest = NO_NAME;
    unsigned nearestDistance = 0xffffffff;
    int count;
    if (!kinds)
        kinds = s_streetKinds;
    SKdvPoint from = *point;
    SKdvPoint to = *point;
    int length = NO_LENGTH;
    if (text)
        length = strlen(text);
    movePoint(&from, -distance, -distance);
    movePoint(&to, distance, distance);
    for (int error = firstVectorInBox(&iterator, &vector, &from, &to); !error; error = nextVector(&iterator, &vector)) {
        unsigned way = vector.m_way;
        unsigned current = nearestOnSegment(&vector.m_first, &vector.m_last, point, 0);
        count = readWayNames(way, kinds, names);
        for (short i = 0; i < count; i++) {
            if (names[i] == nearest) {
                if (current < nearestDistance) {
                    nearestDistance = current;
                    if (nearestWay)
                        *nearestWay = way;
                }
                continue;
            }
            if (length > 0) {
                if (*text != '!') {
                    if (!startsWith(names[i], text, length))
                        continue;
                } else if (length > 1) {
                    if (startsWith(names[i], text + 1, length - 1))
                        continue;
                }
            }
            if (current < nearestDistance) {
                nearestDistance = current;
                unsigned name = names[i];
                __asm__("" : : : "r0");
                nearest = name;
                if (nearestWay)
                    *nearestWay = way;
            }
        }
    }
    return nearest;
}
