/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */

typedef struct {
    int m_x;
    int m_y;
    int m_z;
} SNavPoint;

typedef struct {
    int m_twid;
    SNavPoint m_end;
    int m_attributes;
    int m_restrictions;
    char m_24[20];
    int m_length;
    int m_48;
    short m_heading;
    signed char m_direction;
    char m_55;
} SSegmentPart;

typedef struct {
    SNavPoint m_start;
    SSegmentPart m_part;
} SSegmentPosition;

typedef struct {
    SNavPoint m_start;
    SSegmentPart m_part;
    short m_count;
    SSegmentPart m_parts[12];
} SCrossing;

int readCrossing(int twid, int direction, SCrossing *crossing) __asm__("FUN_0829bc30");
int dataVersion(void) __asm__("FUN_082b6b38");

extern int s_version __asm__("d_09a32f64");
extern int s_twid __asm__("d_09a32f68");
extern int s_next __asm__("d_09a32f6c");
extern int s_length __asm__("d_09a32f70");
extern char routeTrace[] __asm__("d_09cb7b44");
extern const char sFound[] __asm__("s_0946ac78");

void printTrace(void *trace, const char *format, ...) __asm__("FUN_08e832b0");
int readCrossingAt(int twid, int direction, SCrossing *crossing) __asm__("FUN_0829bb30");
int querySegment(int twid, int direction, SSegmentPosition *position) __asm__("FUN_0829bd80");
int nextRestArea(int twid, int *next, int *length) __asm__("FUN_082d3398");

static inline int roadKind(const SSegmentPart *part)
{
    return ((unsigned)part->m_attributes >> 3) & 3;
}

int nextRestArea(int twid, int *next, int *length)
{
    if (s_version != dataVersion()) {
        s_twid = 0;
        s_next = 0;
        s_version = dataVersion();
    }
    if (twid == s_twid) {
        *next = s_next;
        *length = s_length;
        if (s_next)
            return 0;
        return -1;
    }
    s_twid = 0;
    s_next = 0;
    s_length = 0;
    *next = s_next;
    *length = s_length;
    int direction = twid & 1;
    int id = twid & 0xffff7ffe;
    SCrossing crossing;
    if (readCrossing(id, direction, &crossing)) {
        SSegmentPosition segment;
        int error = querySegment(id, direction, &segment);
        crossing.m_start = segment.m_start;
        int offset = 756;
        __asm__("" : "+r"(offset));
        crossing.m_part = *(const SSegmentPart *)((char *)&crossing + offset);
        crossing.m_count = 1;
        if (error)
            return -1;
    }
    if (crossing.m_count != 1)
        return -1;
    if (crossing.m_part.m_direction + roadKind(&crossing.m_part) != 2)
        return -1;
    int error = readCrossing(id, direction ^ 1, &crossing);
    register int found __asm__("r9") = error;
    if (error)
        return -1;
    if (crossing.m_count != 3)
        return -1;
    int i = 0;
    int entryTwid = 0;
    int entryDirection = 0;
    int exitTwid = 0;
    int exitDirection = 0;
    int exitLength = 0;
    int same = 0;
    int opposite = 0;
    for (i = 0; i < crossing.m_count; i++) {
        const SSegmentPart *part = &crossing.m_parts[i];
        if (part->m_twid == id) {
            same++;
        } else {
            int kind = roadKind(part);
            int partDirection = part->m_direction;
            if (kind - partDirection == 1) {
                opposite++;
            } else if (kind + partDirection == 2) {
                found++;
                entryTwid = part->m_twid;
                entryDirection = partDirection;
            }
        }
    }
    if (same != 1 || opposite != 1 || found != 1)
        return -1;
    short hops = 0;
    register int total __asm__("r10") = 0;
    while (hops < 20 && total < 2500) {
        if (readCrossingAt(entryTwid, entryDirection, &crossing))
            return -1;
        if (crossing.m_count == 2) {
            for (i = 0; i < crossing.m_count; i++) {
                if (crossing.m_parts[i].m_twid == entryTwid)
                    continue;
                if (crossing.m_parts[i].m_direction + roadKind(&crossing.m_parts[i]) != 2)
                    return -1;
                entryTwid = crossing.m_parts[i].m_twid;
                entryDirection = crossing.m_parts[i].m_direction;
                hops++;
                total += crossing.m_parts[i].m_length;
                break;
            }
        } else if (crossing.m_count == 3) {
            int passed = 0;
            int leaving = 0;
            int exits = 0;
            for (i = 0; i < crossing.m_count; i++) {
                if (crossing.m_parts[i].m_twid == entryTwid) {
                    passed++;
                } else {
                    int partDirection = crossing.m_parts[i].m_direction;
                    int kind = roadKind(&crossing.m_parts[i]);
                    if (partDirection + kind == 2) {
                        leaving++;
                    } else if (kind - partDirection == 1) {
                        exits++;
                        exitTwid = crossing.m_parts[i].m_twid;
                        exitDirection = partDirection;
                        exitLength = crossing.m_parts[i].m_length;
                    }
                }
            }
            if (passed != 1 || leaving != 1 || exits != 1)
                return -1;
            if (readCrossing(exitTwid, exitDirection, &crossing) == 0 && crossing.m_count != 1)
                return -1;
            s_twid = id | direction;
            s_next = exitTwid | (exitDirection == 0);
            *next = s_next;
            s_length = exitLength;
            *length = s_length;
            if (s_version != dataVersion())
                return -1;
            printTrace(routeTrace, sFound, id, direction, exitTwid, *(const char *)next & 1, exitLength);
            return 0;
        } else {
            return -1;
        }
    }
    return -1;
}
