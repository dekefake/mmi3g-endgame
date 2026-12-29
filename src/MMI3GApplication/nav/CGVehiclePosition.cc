/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

extern const char vehicleFormat[] __asm__("s_0948bce8");

class CGCoordinates {
public:
    CHBString toString() const __asm__("FUN_08340560");
    bool operator==(const CGCoordinates &coordinates) const __asm__("FUN_08340448");

private:
    int m_longitude;
    int m_latitude;
};

class CGVehiclePosition {
public:
    const CGCoordinates &coordinates() const __asm__("FUN_080f905e");
    int heading() const __asm__("FUN_0833c83e");
    int speed() const __asm__("FUN_0833c84e");
    int roadClass() const __asm__("FUN_0833c85e");
    CHBString toString() const __asm__("FUN_0833c8c4");
    bool operator==(const CGVehiclePosition &position) const __asm__("FUN_0833c954");

private:
    CGCoordinates m_coordinates;
    int m_heading;
    int m_speed;
    int m_roadClass;
};

CHBString CGVehiclePosition::toString() const
{
    CHBString text;
    text.format(vehicleFormat, coordinates().toString().c_str(), heading(), speed(), roadClass());
    return text;
}

bool CGVehiclePosition::operator==(const CGVehiclePosition &position) const
{
    return coordinates() == position.coordinates() && heading() == position.heading() &&
           speed() == position.speed() && roadClass() == position.roadClass();
}
