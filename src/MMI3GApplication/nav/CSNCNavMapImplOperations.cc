/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CACRing;
class CSNCNavMapImpl;

class CACRing {
public:
    int setCallback(int) __asm__("FUN_08e46514");
};

class CSNCNavMapImpl {
public:
    void requestIntersectionDescription(int, int, int, int, int, int, int) __asm__("FUN_081e5004");
    void requestIntersectionZoom(int, int, int, int, int, int) __asm__("FUN_081e51e0");
    void requestIntersectionMap(int, int, int, int, int, int) __asm__("FUN_081e5218");
};

extern CACRing navCoreRingSpeicher __asm__("d_09a764c0");

extern void handle() __asm__("FUN_081e54dc");

int registerNotification() __asm__("FUN_081e4b20");

int registerNotification()
{
    return navCoreRingSpeicher.setCallback((int)handle);
}

void CSNCNavMapImpl::requestIntersectionZoom(int client, int id, int width, int height, int scale, int corners)
{
    requestIntersectionDescription(client, id, width, height, scale, corners, 1);
}

void CSNCNavMapImpl::requestIntersectionMap(int client, int id, int width, int height, int scale, int corners)
{
    requestIntersectionDescription(client, id, width, height, scale, corners, 0);
}
