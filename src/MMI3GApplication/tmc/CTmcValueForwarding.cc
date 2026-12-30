/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcRouteTable;

class CTmcRouteTable {
public:
    int hasRoom(int count) __asm__("FUN_082668b0");
    int doHasRoom() __asm__("FUN_08266870");
};

int CTmcRouteTable::hasRoom(int count)
{
    int room = 1023;
    room -= doHasRoom();
    return (room > 0) & (room >= count);
}
