/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
typedef struct SXacGlobals SXacGlobals;

extern void (*xacStateHook)(void) __asm__("d_09a32c28");

void xacLockState(void *memory) __asm__("FUN_0827d910");
void xacInitState(SXacGlobals *state, int mode) __asm__("FUN_0827d63c");
SXacGlobals *xacConstructState(SXacGlobals *state) __asm__("FUN_0827d974");

SXacGlobals *xacConstructState(SXacGlobals *state)
{
    if (!state)
        return 0;
    xacLockState(state);
    xacInitState(state, 1);
    if (xacStateHook)
        xacStateHook();
    return state;
}
