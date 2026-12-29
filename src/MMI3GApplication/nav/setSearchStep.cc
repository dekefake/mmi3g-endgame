/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

void *copyBytes(void *to, const void *from, unsigned size) __asm__("FUN_08049910");

struct CWayEnd {
    char m_restrictions[4];
};

struct CSearchLink {
    int m_way;
    int m_4[3];
    unsigned m_class : 3;
    unsigned m_directions : 2;
    unsigned m_unused : 3;
    unsigned m_kind : 2;
    unsigned m_unused2 : 21;
    unsigned m_isForward : 1;
    CWayEnd m_from;
    CWayEnd m_to;
    int m_28[6];
    short m_heading;
    signed char m_isReverse;
};

struct CSearchStep {
    int m_way;
    short m_startHeading;
    short m_endHeading;
    unsigned m_class : 3;
    unsigned m_isForward : 1;
    unsigned m_isBackward : 1;
    unsigned m_isAllowed : 1;
    unsigned m_unused : 2;
    signed char m_isReverse;
};

int hasConnection(int kind, int from, int to) __asm__("FUN_08273c08");
void setSearchStep(CSearchStep *step, const CSearchLink *link) __asm__("FUN_0823be18");

void setSearchStep(CSearchStep *step, const CSearchLink *link)
{
    step->m_way = link->m_way;
    step->m_isReverse = link->m_isReverse;
    step->m_class = link->m_class;
    step->m_isForward = link->m_isForward;
    step->m_startHeading = link->m_heading;
    step->m_endHeading = link->m_heading;
    step->m_isBackward = (int)link->m_directions - link->m_isReverse == 1;
    int from;
    int to;
    int kind = link->m_kind;
    copyBytes(&from, &link->m_from, sizeof from);
    copyBytes(&to, &link->m_to, sizeof to);
    step->m_isAllowed = hasConnection(kind, from, to);
}
