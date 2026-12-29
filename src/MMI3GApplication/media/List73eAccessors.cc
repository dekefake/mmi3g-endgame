/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SubjPmf;

class List73e {
public:
    SubjPmf **doAt(int i) __asm__("FUN_0876f988");
    SubjPmf **at2(int i) __asm__("FUN_0876f9d8");
};

SubjPmf **List73e::at2(int i)
{
    return doAt(i);
}
