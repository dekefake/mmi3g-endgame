/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWTimer;
class SSWTimerMapEntry;

class CSWTimerMap {
public:
    SSWTimerMapEntry &doAt(int index) __asm__("FUN_086a16a4");
    CSWTimer *&at(int index) __asm__("FUN_086a16dc");
};

class SSWTimerMapEntry {
public:
    int m_0;
    CSWTimer *m_4;
};

CSWTimer *&CSWTimerMap::at(int index)
{
    return doAt(index).m_4;
}
