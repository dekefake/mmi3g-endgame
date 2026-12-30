/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms:  */
extern const int *lengthTable __asm__("d_09c43f64");
int travelTime(int length, unsigned lanes, unsigned roadClass, unsigned speed) __asm__("FUN_0827e410");
int interpolateLength(int length, int step, const int *table) __asm__("FUN_0823d558");
int scoutTravelTime(int length, unsigned lanes, unsigned roadClass, unsigned speed) __asm__("FUN_082400f4");

static inline int correctLength(int length, int step)
{
    const int *table = lengthTable;
    return table ? interpolateLength(length, step, table) : length;
}

int scoutTravelTime(int length, unsigned lanes, unsigned roadClass, unsigned speed)
{
    return correctLength(travelTime(length, lanes, roadClass, speed), length * 42);
}
