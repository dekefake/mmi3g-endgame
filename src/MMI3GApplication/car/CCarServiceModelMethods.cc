/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CCarProperty {
public:
    int m_0;
};

class CCarServiceModel {
public:
    CCarProperty *serviceState() __asm__("FUN_091f79fe");
    CCarProperty *serviceDistance() __asm__("FUN_091f7a12");
    CCarProperty *serviceTime() __asm__("FUN_091f7a26");
    CCarProperty *oilDistance() __asm__("FUN_091f7a3a");
    CCarProperty *oilTime() __asm__("FUN_091f7a4e");
    CCarProperty *inspectionDistance() __asm__("FUN_091f7a62");
    CCarProperty *inspectionTime() __asm__("FUN_091f7a76");

private:
    int m_0[183];
    CCarProperty m_serviceState;
    int m_736[122];
    CCarProperty m_serviceDistance;
    int m_1228[123];
    CCarProperty m_serviceTime;
    int m_1724[117];
    CCarProperty m_oilDistance;
    int m_2196[129];
    CCarProperty m_oilTime;
    int m_2716[135];
    CCarProperty m_inspectionDistance;
    int m_3260[111];
    CCarProperty m_inspectionTime;
};

CCarProperty *CCarServiceModel::serviceState()
{
    return &m_serviceState;
}

CCarProperty *CCarServiceModel::serviceDistance()
{
    return &m_serviceDistance;
}

CCarProperty *CCarServiceModel::serviceTime()
{
    return &m_serviceTime;
}

CCarProperty *CCarServiceModel::oilDistance()
{
    return &m_oilDistance;
}

CCarProperty *CCarServiceModel::oilTime()
{
    return &m_oilTime;
}

CCarProperty *CCarServiceModel::inspectionDistance()
{
    return &m_inspectionDistance;
}

CCarProperty *CCarServiceModel::inspectionTime()
{
    return &m_inspectionTime;
}
