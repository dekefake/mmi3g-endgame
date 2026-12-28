/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
struct SLane {
    int m_way;
    unsigned char m_direction;
    unsigned char m_index;
};
struct SLaneChoice {
    char m_0[2384];
    char m_lanes[240];
    int m_direction;
    char m_nextLanes[240];
    int m_nextDirection;
};
struct CRGLaneMarks {
    int m_first;
    int m_last;
    char m_marks[20];
    char m_nextMarks[20];
};

void *lanesOf(void *way) __asm__("FUN_082e72de");
int laneCount(void *lanes) __asm__("FUN_08286a0c");
const unsigned int *laneAt(void *lanes, int index) __asm__("FUN_0828672a");
void *setAt(SLaneChoice *choice, int index) __asm__("FUN_082e74ac");
void *listOf(void *set) __asm__("FUN_082e72cc");
int listCount(void *list) __asm__("FUN_082bc3f0");
const SLane *listLane(void *list, int index) __asm__("FUN_082bc3c4");
unsigned char *markAt(void *marks, int index) __asm__("FUN_082ef82e");
int isListUsed(void *list) __asm__("FUN_082e8b58");
int isSetUsed(void *set) __asm__("FUN_082e8b74");
int laneWay(const SLane *lane) __asm__("FUN_082bc1dc");

void joinMarks(CRGLaneMarks *const self, SLaneChoice *choice) __asm__("FUN_082ef9e8");

static inline bool isBetween(const CRGLaneMarks *self, bool isGap)
{
    if (self)
        return isGap;
    return isGap;
}

static inline int indexOf(const CRGLaneMarks *self, const SLane *lane)
{
    if (self)
        return lane->m_index;
    return lane->m_index;
}

void joinMarks(CRGLaneMarks *const self, SLaneChoice *choice)
{
    if (self->m_last < 0) {
        int j;
        int k;
        int i;
        if (self->m_first < 0) {
            for (k = 0, i = 0; i < laneCount(lanesOf(choice->m_lanes)) - 1; i++) {
                if ((*laneAt(lanesOf(choice->m_lanes), i) & 0xc0000) == 0x80000)
                    continue;
                void *set = setAt(choice, i);
                void *next = setAt(choice, i + 1);
                if (!isSetUsed(set) && !isSetUsed(next)) {
                    for (j = 0; j < listCount(listOf(set)); j++) {
                        for (k = 0; k < listCount(listOf(next)); k++) {
                            if (laneWay(listLane(listOf(set), j)) == laneWay(listLane(listOf(next), k))
                                && listLane(listOf(set), j)->m_index == listLane(listOf(next), k)->m_index - 1) {
                                self->m_last = i;
                                self->m_first = i + 1;
                                break;
                            }
                        }
                        if (self->m_last >= 0)
                            break;
                    }
                    if (self->m_last >= 0 && self->m_first >= 0) {
                        *markAt(self->m_marks, self->m_last) =
                            *markAt(self->m_nextMarks, indexOf(self, listLane(listOf(set), j)));
                        *markAt(self->m_marks, self->m_first) =
                            *markAt(self->m_nextMarks, listLane(listOf(next), k)->m_index);
                        break;
                    }
                }
            }
        }
    }
    if (isBetween(self, self->m_first + 1 < self->m_last)) {
        for (int i = self->m_first + 1; i < self->m_last; i++) {
            void *set = setAt(choice, i);
            if (!isListUsed(listOf(set)))
                *markAt(self->m_marks, i) = *markAt(self->m_nextMarks, listLane(listOf(set), 0)->m_index);
        }
    }
    if (self->m_last < 0 && self->m_first >= 0)
        self->m_last = self->m_first;
    if (self->m_first < 0 && self->m_last >= 0)
        self->m_first = self->m_last;
    if (self->m_last >= 0 && self->m_last < laneCount(lanesOf(choice->m_lanes))) {
        int j = 0;
        int k = 0;
        int i = self->m_last;
        void *next;
        int after = i + 1;
        for (; i < laneCount(lanesOf(choice->m_lanes)) - 1; i++, after++) {
            if ((*laneAt(lanesOf(choice->m_lanes), i) & 0xc0000) == 0x80000)
                continue;
            void *set = setAt(choice, i);
            next = setAt(choice, after);
            if (!isSetUsed(set) && !isSetUsed(next)) {
                for (j = 0; j < listCount(listOf(set)); j++) {
                    for (k = 0; k < listCount(listOf(next)); k++) {
                        if (listLane(listOf(set), j)->m_direction == listLane(listOf(next), k)->m_direction
                            && listLane(listOf(set), j)->m_way == listLane(listOf(next), k)->m_way
                            && listLane(listOf(set), j)->m_index == listLane(listOf(next), k)->m_index - 1)
                            goto found;
                    }
                }
            }
            continue;
        found:
            unsigned char *mark = markAt(self->m_marks, i);
            int index = listLane(listOf(set), j)->m_index;
            register void *nextMarks __asm__("r9") = self->m_nextMarks;
            *mark = *markAt(nextMarks, index);
            unsigned char *second = markAt(self->m_marks, after);
            *second = *markAt(nextMarks, listLane(listOf(next), k)->m_index);
            self->m_last = after;
        }
    }
}
