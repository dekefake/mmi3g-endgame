/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVicinityDescription {
public:
    int update(int, int, int) __asm__("FUN_0820e774");
};

void finishDescription(CVicinityDescription &vicinity, int position, int block) __asm__("FUN_0820e7c0");
void describePosition(CVicinityDescription &vicinity, int position, int block) __asm__("FUN_0820e7d8");

void finishDescription(CVicinityDescription &vicinity, int position, int block)
{
    vicinity.update(position, block + 16, block);
}

void describePosition(CVicinityDescription &vicinity, int position, int block)
{
    vicinity.update(position, block, block + 16);
}
