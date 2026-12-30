/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern const char s_DevExtmediaplayerPlayer[] __asm__("s_0958c014");

class CMapviewerImplementation6 {
public:
    const char *getTextVf14() const __asm__("FUN_085d1d60");
};

const char *CMapviewerImplementation6::getTextVf14() const
{
    return s_DevExtmediaplayerPlayer;
}
