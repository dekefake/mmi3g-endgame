/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CNavPositionValue {
public:
    CNavPositionValue &operator=(const CNavPositionValue &other) __asm__("FUN_081d5d24");
    int m_0;
};

class CSNCNavPositioningStub {
public:
    int notify(int id) __asm__("FUN_08e543cc");
    int setCarPosDisplay(const CNavPositionValue &value) __asm__("FUN_08e546f0");

private:
    int m_pad[73];
    CNavPositionValue m_param;
};

int CSNCNavPositioningStub::setCarPosDisplay(const CNavPositionValue &value)
{
    m_param = value;
    return notify(-1073741816);
}
