/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -fno-regmove */
struct SPredictedTable {
    unsigned int count;
    int items[30];
};

extern struct SPredictedTable predictedTable __asm__("d_09a32dac");

int predictedVector(unsigned int idx) __asm__("FUN_082a180c");
int predictedVector(unsigned int idx) {
    if ((idx >= predictedTable.count) | (idx > 29))
        return 0;
    return predictedTable.items[idx];
}
