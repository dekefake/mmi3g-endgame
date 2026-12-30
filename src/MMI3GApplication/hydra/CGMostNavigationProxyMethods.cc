/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMostDatabaseLocation {
public:
    int m_0;
};

class CGMostDatabaseUpdate {
public:
    int m_0;
};

class CGMostDistanceFunction {
public:
    int m_0;
};

class CGMostNavigationState {
public:
    int m_0;
};

class CGMostNavigationProxy {
public:
    CGMostNavigationState *state() __asm__("FUN_081a8b50");
    const CGMostDistanceFunction *distanceToDestination() __asm__("FUN_081a8d94");
    CGMostDatabaseUpdate *databaseUpdate() __asm__("FUN_081a9564");
    CGMostDatabaseLocation *databaseLocation() __asm__("FUN_081a957c");
    void *addr14748() __asm__("FUN_081a8c40");

private:
    int m_0[1720];
    CGMostNavigationState m_state;
    int m_6884[1966];
    int m_addr14748;
    int m_pad14752[2949];
    CGMostDistanceFunction m_distanceToDestination;
    int m_26552[14965];
    CGMostDatabaseUpdate m_databaseUpdate;
    int m_86416[122];
    CGMostDatabaseLocation m_databaseLocation;
};

CGMostNavigationState *CGMostNavigationProxy::state()
{
    return &m_state;
}

const CGMostDistanceFunction *CGMostNavigationProxy::distanceToDestination()
{
    return &m_distanceToDestination;
}

CGMostDatabaseUpdate *CGMostNavigationProxy::databaseUpdate()
{
    return &m_databaseUpdate;
}

CGMostDatabaseLocation *CGMostNavigationProxy::databaseLocation()
{
    return &m_databaseLocation;
}

void *CGMostNavigationProxy::addr14748()
{
    return &m_addr14748;
}
