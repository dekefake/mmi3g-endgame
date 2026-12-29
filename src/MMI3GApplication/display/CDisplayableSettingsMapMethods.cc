/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDisplayableSettingsMap {
public:
    void remove(int value1, int value2) __asm__("FUN_085eecd0");
    void removeAt(int index) __asm__("FUN_085eed48");
};

void CDisplayableSettingsMap::removeAt(int index)
{
    remove(index, index);
}
