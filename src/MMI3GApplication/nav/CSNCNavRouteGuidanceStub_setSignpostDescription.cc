/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CTurnList {
public:
    CTurnList &operator=(const CTurnList &other) __asm__("FUN_081cfe5c");
    int m_0;
};

class CSNCNavRouteGuidanceStub {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int setSignpostDescription(const CTurnList &value) __asm__("FUN_08e51a64");

private:
    int m_pad[96];
    CTurnList m_param;
};

int CSNCNavRouteGuidanceStub::setSignpostDescription(const CTurnList &value)
{
    m_param = value;
    return notify(-1073741808);
}
