/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavOrderTypes;
class CHBStringText;

class CNavCoreRingSpeicher {
public:
    int setNotificationOn(const CNavOrderTypes &orders, int reader) __asm__("FUN_08e46494");
    int setNotificationOff(const CNavOrderTypes &orders, int reader) __asm__("FUN_08e464d4");
};

class CNavRingNotification {
public:
    int addReader(const CNavOrderTypes &, int, int) __asm__("FUN_08e467b4");
    int removeReader(const CNavOrderTypes &, int, int) __asm__("FUN_08e46754");
};

int navRingId(CNavCoreRingSpeicher *) __asm__("FUN_08e4646c");
CNavRingNotification *update() __asm__("FUN_08e466d8");
int copyDBString(int, int, const CHBStringText &) __asm__("FUN_081b0a40");
void copyNavText(int target, const CHBStringText &source, int size) __asm__("FUN_08e46550");

int CNavCoreRingSpeicher::setNotificationOn(const CNavOrderTypes &orders, int reader)
{
    int result = navRingId(this);
    return update()->addReader(orders, reader, result);
}

int CNavCoreRingSpeicher::setNotificationOff(const CNavOrderTypes &orders, int reader)
{
    int result = navRingId(this);
    return update()->removeReader(orders, reader, result);
}

void copyNavText(int target, const CHBStringText &source, int size)
{
    copyDBString(target, size, source);
}
