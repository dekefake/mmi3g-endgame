/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSNCNavRouteGuidanceDataValue {
public:
    CSNCNavRouteGuidanceDataValue &operator=(const CSNCNavRouteGuidanceDataValue &other) __asm__("FUN_081cff30");
    int m_0;
};

class CSNCNavRouteGuidanceStub {
public:
    int notify(int id) __asm__("FUN_08e512dc");
    int setEstimatedTravelTime(const CSNCNavRouteGuidanceDataValue &value) __asm__("FUN_08e51a04");

private:
    int m_pad[104];
    CSNCNavRouteGuidanceDataValue m_param;
};

int CSNCNavRouteGuidanceStub::setEstimatedTravelTime(const CSNCNavRouteGuidanceDataValue &value)
{
    m_param = value;
    return notify(-1073741805);
}
