/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostProperty {
public:
    void setErrorCode(int) __asm__("FUN_08099b74");
    void setTarget(int) __asm__("FUN_08099c64");
    int update() __asm__("FUN_08099b1a");
};

class SData {
public:
    char m_unused0[36];
    int m_36;
};

class CPDeviceAudiNetworkMasterImpl {
public:
    int call(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211b94");
    int updateDiagnosisStatus(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211bd0");
    int updateShutDownStatus(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211c10");
    int updateSystemStatus(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211c50");
    int updateMmiStatus(SData *data, CMostProperty *mostProperty, int value) __asm__("FUN_09211c90");
};

int CPDeviceAudiNetworkMasterImpl::call(SData *data, CMostProperty *mostProperty, int value)
{
    mostProperty->setErrorCode(65);
    mostProperty->setTarget(data->m_36);
    return mostProperty->update();
}

int CPDeviceAudiNetworkMasterImpl::updateDiagnosisStatus(SData *data, CMostProperty *mostProperty, int value)
{
    return call(data, mostProperty, value);
}

int CPDeviceAudiNetworkMasterImpl::updateShutDownStatus(SData *data, CMostProperty *mostProperty, int value)
{
    return call(data, mostProperty, value);
}

int CPDeviceAudiNetworkMasterImpl::updateSystemStatus(SData *data, CMostProperty *mostProperty, int value)
{
    return call(data, mostProperty, value);
}

int CPDeviceAudiNetworkMasterImpl::updateMmiStatus(SData *data, CMostProperty *mostProperty, int value)
{
    return call(data, mostProperty, value);
}
