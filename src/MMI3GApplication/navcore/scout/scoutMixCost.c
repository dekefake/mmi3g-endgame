/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

extern int economy[] __asm__("d_09c43f64");

int interpolateLength(int first, int second, int weight) __asm__("FUN_0823d558");

int mixCost(int time, int length) __asm__("FUN_0823f4b4");

int mixCost(int time, int length)
{
    int timeCost = time * 707;
    if (timeCost <= 0xFFFFFF) {
        int lengthCost = length * 42;
        if (lengthCost <= 0xFFFFFF) {
            if (!*economy)
                return timeCost;
            return interpolateLength(timeCost, lengthCost, *economy);
        }
    }
    return mixCost(time >> 4, length >> 4) << 4;
}
