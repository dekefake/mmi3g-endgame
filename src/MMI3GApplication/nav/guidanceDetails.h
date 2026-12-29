#ifndef NAV_GUIDANCEDETAILS_H
#define NAV_GUIDANCEDETAILS_H

struct SPlannedManeuver {
    int m_0[9];
};

class CGuidanceDetails {
public:
    CGuidanceDetails();

    int m_0[3];
    short m_angle;
    char m_14[46];
    SPlannedManeuver m_planned[5];
};

#endif
