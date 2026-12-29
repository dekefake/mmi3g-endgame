/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z11resetPoint2P10SLanePoint=0x082d2190 _Z9sendLanesP12SLaneMessagei=0x082d21dc */
struct SLanePoint {
    int m_data[6];
};

int resetPoint2(SLanePoint *point);

struct SLaneMessage {
    SLanePoint m_current;
    SLanePoint m_next;
    SLanePoint m_last;
    int m_72;
    int m_76;
};

int sendLanes(SLaneMessage *message, int)
{
    resetPoint2(&message->m_current);
    resetPoint2(&message->m_next);
    resetPoint2(&message->m_last);
    message->m_72 = 0;
    message->m_76 = 0;
    return 0;
}
