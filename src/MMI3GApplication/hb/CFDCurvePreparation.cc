/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CHBVariantListData {
public:
    void clear() __asm__("FUN_08328390");

    int m_pad[2];
    int m_value;
    int m_pad2[3];
    int m_value2;
};

class CHBVariant {
public:
    void release() __asm__("FUN_08328b84");
};

class CFDCurvePreparationData {
public:
    int m_pad[4];
    int m_value;
};

class CFDLeaveMotorwayPreparationData {
public:
    int m_pad[4];
    int m_value;
};

class CFDDrivePreparationData {
public:
    int m_pad[4];
    int m_value;
};

class CFDFollowStreetPreparationData {
public:
    int m_pad[4];
    int m_value;
};

class CFDRoadNetworkFollowVeryLongStatusData {
public:
    int m_pad[4];
    int m_value;
};

CHBVariant *at(const int *, int) __asm__("FUN_08328140");
void handle(const int *) __asm__("FUN_0832836c");
int get(CFDCurvePreparationData *fdCurvePreparationData) __asm__("FUN_082f9fcc");
int get2(CFDLeaveMotorwayPreparationData *fdLeaveMotorwayPreparationData) __asm__("FUN_082fadc0");
int get3(CFDDrivePreparationData *fdDrivePreparationData) __asm__("FUN_082fb474");
int get4(CFDFollowStreetPreparationData *fdFollowStreetPreparationData) __asm__("FUN_082fc450");
int get5(CFDRoadNetworkFollowVeryLongStatusData *fdRoadNetworkFollowVeryLongStatusData) __asm__("FUN_082ff3f8");

int get(CFDCurvePreparationData *fdCurvePreparationData)
{
    return fdCurvePreparationData->m_value & 1;
}

int get2(CFDLeaveMotorwayPreparationData *fdLeaveMotorwayPreparationData)
{
    return fdLeaveMotorwayPreparationData->m_value & 1;
}

int get3(CFDDrivePreparationData *fdDrivePreparationData)
{
    return fdDrivePreparationData->m_value & 1;
}

int get4(CFDFollowStreetPreparationData *fdFollowStreetPreparationData)
{
    return (fdFollowStreetPreparationData->m_value & 3) == 3;
}

int get5(CFDRoadNetworkFollowVeryLongStatusData *fdRoadNetworkFollowVeryLongStatusData)
{
    return fdRoadNetworkFollowVeryLongStatusData->m_value & 1;
}

void CHBVariantListData::clear()
{
    for (int i = 0; !((unsigned)i >= (unsigned)m_value); i++)
        at(&m_value2, i)->release();
    handle(&m_value2);
    m_value = 0;
}
