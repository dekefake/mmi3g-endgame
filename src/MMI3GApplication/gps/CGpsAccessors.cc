/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDateTime;

class CDateTime {
public:
    static int at(int hours, int minutes, int seconds, int milliseconds) __asm__("FUN_08e7c30c");
};

int CDateTime::at(int hours, int minutes, int seconds, int milliseconds)
{
    return seconds * 1000 + minutes * 60000 + milliseconds + hours * 3600000;
}
