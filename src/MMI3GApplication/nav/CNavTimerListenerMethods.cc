/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTimerListener {
public:
    void update() __asm__("FUN_08e4770c");
};

void CNavTimerListener::update()
{
}
