/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
struct CNavVehiclePosition {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CNavGeoPos {
public:
    int longitude() const __asm__("FUN_080c0766");
    int latitude() const __asm__("FUN_080c0776");
};

class CNavPosition {
public:
    const CNavGeoPos &getCoordinates() const __asm__("FUN_080f905e");
    int heading() const __asm__("FUN_0833c83e");
    int speed() const __asm__("FUN_0833c84e");
    int roadClass() const __asm__("FUN_0833c85e");
    void getVehiclePosition(CNavVehiclePosition &position) const __asm__("FUN_085ccdbc");
};

void CNavPosition::getVehiclePosition(CNavVehiclePosition &position) const
{
    position.m_0 = getCoordinates().longitude();
    position.m_4 = getCoordinates().latitude();
    position.m_8 = heading();
    position.m_12 = speed();
    position.m_16 = roadClass();
}
