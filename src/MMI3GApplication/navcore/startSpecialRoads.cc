/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: memcpy=0x08049910 */

struct SPlanState {
    int m_0[4];
};

void *hbMemset(void *data, int value, unsigned size) __asm__("FUN_0804b7cc");
extern SPlanState planState __asm__("d_09cb7fd8");
extern SPlanState warningState __asm__("d_09cb7fe8");
extern int planResult __asm__("d_09cb7e64");
extern int planResult2 __asm__("d_09cb7e68");
extern int isPlanPending __asm__("d_09a32e74");
extern int warningSettings[107] __asm__("d_09cb7e6c");
extern int wayPlan[107] __asm__("d_09cb8018");
void initSpecialRoads(int mode) __asm__("FUN_082b2b80");

void initSpecialRoads(int mode)
{
    int isStart = mode == 0;
    int isReset = mode == 2;
    if (isStart | isReset) {
        SPlanState savedPlan = planState;
        SPlanState savedWarning = warningState;
        planResult = 0;
        isPlanPending = 1;
        hbMemset(warningSettings, 0, sizeof(warningSettings));
        hbMemset(wayPlan, 0, sizeof(wayPlan));
        if (isReset > 0) {
            planState = savedPlan;
            warningState = savedWarning;
        }
    } else {
        planResult = 1;
        planResult2 = 1;
    }
}
