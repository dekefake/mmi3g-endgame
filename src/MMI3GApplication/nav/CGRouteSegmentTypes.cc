/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
#include "CGRouteSegment.h"

extern const char nothing[] __asm__("s_0948ba28");
extern const char current[] __asm__("s_0948ba2c");
extern const char blocked[] __asm__("s_0948ba34");
extern const char planned[] __asm__("s_0948ba3c");
extern const char alternative[] __asm__("s_0948ba44");
extern const char travelled[] __asm__("s_0948ba50");
extern const char trail[] __asm__("s_0948ba5c");
extern const char previous[] __asm__("s_0948ba64");
extern const char guidedTour[] __asm__("s_0948ba70");
extern const char direct[] __asm__("s_0948ba84");
extern const char tripDefinition[] __asm__("s_0948ba88");
extern const char tripSegment[] __asm__("s_0948ba94");
extern const char special[] __asm__("s_0948baa0");
extern const char way[] __asm__("s_0948baa8");
extern const char trailSet[] __asm__("s_0948baac");
extern const char previousSet[] __asm__("s_0948bab8");
extern const char guidedTourSet[] __asm__("s_0948bac0");
extern const char hard[] __asm__("s_0948bac8");
extern const char soft[] __asm__("s_0948bad0");
extern const char wayPoint[] __asm__("s_0948bad8");
extern const char guidedTourDestination[] __asm__("s_0948bae4");
extern const char guidedTourVia[] __asm__("s_0948baec");
extern const char unknown[] __asm__("s_0948ba74");

CHBString &CGRouteSegment::routeText(CHBString &text, int type) const
{
    switch (type) {
    case 0:
        text.format(nothing);
        return text;
    case 1:
        text.format(current);
        return text;
    case 2:
        text.format(blocked);
        return text;
    case 3:
        text.format(planned);
        return text;
    case 4:
        text.format(alternative);
        return text;
    case 5:
        text.format(travelled);
        return text;
    case 6:
        text.format(trail);
        return text;
    case 7:
        text.format(previous);
        return text;
    case 8:
        text.format(guidedTour);
        return text;
    default:
        text.format(unknown, type);
        return text;
    }
}

CHBString &CGRouteSegment::nodeText(CHBString &text, int type) const
{
    switch (type) {
    case 0:
        text.format(nothing);
        return text;
    case 1:
        text.format(direct);
        return text;
    case 2:
        text.format(tripDefinition);
        return text;
    case 3:
        text.format(tripSegment);
        return text;
    case 4:
        text.format(special);
        return text;
    case 5:
        text.format(way);
        return text;
    case 6:
        text.format(trailSet);
        return text;
    case 7:
        text.format(trail);
        return text;
    case 8:
        text.format(previousSet);
        return text;
    case 10:
        text.format(guidedTourSet);
        return text;
    case 11:
        text.format(guidedTour);
        return text;
    default:
        text.format(unknown, type);
        return text;
    }
}

CHBString &CGRouteSegment::destinationText(CHBString &text, int type) const
{
    switch (type) {
    case 0:
        text.format(nothing);
        return text;
    case 1:
        text.format(hard);
        return text;
    case 2:
        text.format(soft);
        return text;
    case 128:
        text.format(wayPoint);
        return text;
    case 129:
        text.format(guidedTourDestination);
        return text;
    case 130:
        text.format(guidedTourVia);
        return text;
    default:
        text.format(unknown, type);
        return text;
    }
}
