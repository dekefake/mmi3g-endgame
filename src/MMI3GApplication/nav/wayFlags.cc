/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SCandidateFlags {
    int m_0[5];
    unsigned m_flags;
};

struct CWayRecordFlags {
    int m_0[8];
    unsigned m_flags;
};

int isSameRoad(const SCandidateFlags *from, const SCandidateFlags *to) __asm__("FUN_0820e9a8");
int isSameRoad(const SCandidateFlags *from, const SCandidateFlags *to)
{
    int result = 0;
    if (!(from->m_flags & 0x4000) && (to->m_flags & 0x4000))
        result = 1;
    return result;
}

int hasSideChanged(const void *, const CWayRecordFlags &previous, const CWayRecordFlags &current) __asm__("FUN_08224868");
int hasSideChanged(const void *, const CWayRecordFlags &previous, const CWayRecordFlags &current)
{
    int result = 0;
    if ((previous.m_flags & (1u << 26)) && !(current.m_flags & (1u << 26)))
        result = 1;
    return result;
}

int hasLevelChanged(const void *, const CWayRecordFlags &previous, const CWayRecordFlags &current) __asm__("FUN_082248ec");
int hasLevelChanged(const void *, const CWayRecordFlags &previous, const CWayRecordFlags &current)
{
    int result = 0;
    if ((previous.m_flags & (1u << 27)) && !(current.m_flags & (1u << 27)))
        result = 1;
    return result;
}
