/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CDSIComponent {
    int isRunning() const { return m_running; }
    int m_0[71];
    int m_running;
};

struct CDSIProxy {
    int state() const __asm__("FUN_086fd060");
    CDSIComponent *component() const __asm__("FUN_086fd076");
    int isOperable() const { return state() == 3; }
    int isAvailable(int, int check) const __asm__("FUN_086fd088");
};

int CDSIProxy::isAvailable(int, int check) const
{
    if (!check)
        return 0;
    int isOperational = isOperable();
    return isOperational && component()->m_running;
}
