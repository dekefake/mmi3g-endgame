/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CSegmentIdSet;

class CSegmentIdSet {
public:
    int xacGetVectorTree(int value, int value2, int value3) __asm__("FUN_08270710");
};

int xacGetVectorTree(CSegmentIdSet *, int, int, int) __asm__("FUN_08270618");

int CSegmentIdSet::xacGetVectorTree(int value, int value2, int value3)
{
    return ::xacGetVectorTree(this, value, value2, value3 & 7);
}
