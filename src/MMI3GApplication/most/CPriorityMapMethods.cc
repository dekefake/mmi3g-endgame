/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPriorityEntry;

class CPriorityMap {
public:
    SPriorityEntry &doAt(int index) __asm__("FUN_0874a860");
    SPriorityEntry &at(int index) __asm__("FUN_0904387c");
};

SPriorityEntry &CPriorityMap::at(int index)
{
    return doAt(index);
}
