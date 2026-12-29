/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGMappingKey;

class CGMappingKey {
public:
    void setRequest(int request) __asm__("FUN_083cd038");
    void setCommand(int command) __asm__("FUN_083cd04c");
    void setSlotState(int state) __asm__("FUN_083cd060");
    void setDriveEnabled(int enabled) __asm__("FUN_083cd074");
    void setPickupState(int state) __asm__("FUN_083cd088");
    void setMechanicalStatus(int status) __asm__("FUN_083cd09c");
    void setDiscStatus(int status) __asm__("FUN_083cd0b0");
    void setDoorStatus(int status) __asm__("FUN_083cd0c4");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void CGMappingKey::setRequest(int request)
{
    m_0 = 1 << request;
}

void CGMappingKey::setCommand(int command)
{
    m_4 = 1 << command;
}

void CGMappingKey::setSlotState(int state)
{
    m_8 = 1 << state;
}

void CGMappingKey::setDriveEnabled(int enabled)
{
    m_12 = 1 << enabled;
}

void CGMappingKey::setPickupState(int state)
{
    m_16 = 1 << state;
}

void CGMappingKey::setMechanicalStatus(int status)
{
    m_20 = 1 << status;
}

void CGMappingKey::setDiscStatus(int status)
{
    m_24 = 1 << status;
}

void CGMappingKey::setDoorStatus(int status)
{
    m_28 = 1 << status;
}
