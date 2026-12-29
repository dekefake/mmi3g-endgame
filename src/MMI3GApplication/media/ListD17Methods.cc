/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SubjPmf;

class ListD17 {
public:
    SubjPmf **at2(int i) __asm__("FUN_087cffd0");
};

SubjPmf **ix98(ListD17 *l, int i) __asm__("FUN_087cff98");

SubjPmf **ListD17::at2(int i)
{
    return ix98(this, i);
}
