/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPlaylistFakeQueryMap {
public:
    void remove(int value1, int value2) __asm__("FUN_087d8094");
    void removeAt(int i) __asm__("FUN_087d810c");
};

void CPlaylistFakeQueryMap::removeAt(int i)
{
    remove(i, i);
}
