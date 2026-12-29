/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNetworkLong;
class CPositionItem;

class CLocationDescription {
public:
    int doAdd(int value7, const int &type, const CPositionItem &position) __asm__("FUN_08ea12fc");
    int add(const int &type, const CPositionItem &position) __asm__("FUN_08ea135c");
    int doAdd(int value7, const int &type, const CNetworkLong &number) __asm__("FUN_08ea1378");
    int add(const int &type, const CNetworkLong &number) __asm__("FUN_08ea13d8");
};

int CLocationDescription::add(const int &type, const CPositionItem &position)
{
    return doAdd(11, type, position);
}

int CLocationDescription::add(const int &type, const CNetworkLong &number)
{
    return doAdd(7, type, number);
}
