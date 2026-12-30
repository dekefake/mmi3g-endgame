/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGTmcStorage;
class CTmcPosition;

class CGTmcStorage {
public:
    int readPosition(int value, int value2, CTmcPosition &tmcPosition) __asm__("FUN_080fb320");
    const void *at(unsigned offset) const __asm__("FUN_080dcebc");
    int position(const void *record, unsigned index, CTmcPosition &position) const __asm__("FUN_080fb2f0");
};

int CGTmcStorage::readPosition(int value, int value2, CTmcPosition &tmcPosition)
{
    const void *value3 = at(value);
    if (!value3)
        return 0;
    return position(value3, value2, tmcPosition);
}
