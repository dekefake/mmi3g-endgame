/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z13readWaypointsv=0x082b07f4 _Z7rgTracePvPKcz=0x08e832b0 */
void rgTrace(void *context, const char *format, ...);

struct SWaypointState {
    int m_current;
    int m_amount;
};

extern SWaypointState waypointState __asm__("d_09cb7c9c");
extern int waypointTrace[] __asm__("d_09cb7b44");
extern const char initText[] __asm__("s_09462a90");

void readWaypoints()
{
    waypointState.m_current = -1;
    rgTrace(waypointTrace, initText);
    waypointState.m_amount = 0;
}
