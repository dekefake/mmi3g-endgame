/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: qsort=0x08049718 */
typedef void (*Callback)();

class CWayFlagList;

class CWayFlagReader {
public:
    void updateTarget(CWayFlagList *target) __asm__("FUN_08226f68");
};

class CWayFlagList {
public:
    int addr4() __asm__("FUN_08226f44");
    int getCount() __asm__("FUN_0820f234");
    int getValue() __asm__("FUN_08226f56");
};

extern "C" {
int qsort(int, int, int, Callback);
}

void comparePriority() __asm__("FUN_0822700c");

void CWayFlagReader::updateTarget(CWayFlagList *target)
{
    int result = target->addr4();
    int result2 = target->getCount();
    qsort(result, result2, target->getValue(), comparePriority);
}
