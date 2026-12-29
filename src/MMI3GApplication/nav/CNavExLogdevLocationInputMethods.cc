/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavExLogicalDevice;

class CCarBAPHandlerBase {
public:
    int m_0;
};

class CCarRecord {
public:
    void addListener(CCarBAPHandlerBase *listener) __asm__("FUN_08c6dc20");
};

class CNavExLogdevLocationInput {
public:
    void registerClients() __asm__("FUN_08e2f170");

private:
    int m_0;
    CCarBAPHandlerBase m_4;
    int m_8[34];
    CNavExLogicalDevice *m_144;
};

class CNavExLogicalDevice {
public:
    CCarRecord *selectionCriteriaDescription() __asm__("FUN_081a8c54");
    CCarRecord *selectionCriteria() __asm__("FUN_081a8c68");
    CCarRecord *locationDescriptionTransform() __asm__("FUN_081a8c7c");
    CCarRecord *valueCount() __asm__("FUN_081a8c90");
    CCarRecord *valueList() __asm__("FUN_081a8ca4");
    CCarRecord *valueSpell() __asm__("FUN_081a8cb8");
    CCarRecord *valueDetail() __asm__("FUN_081a8ccc");
    CCarRecord *valueListStatus() __asm__("FUN_081a8cf4");
    CCarRecord *bestMatch() __asm__("FUN_081a9054");
    CCarRecord *bestMatchPlus() __asm__("FUN_081a906c");
};

void CNavExLogdevLocationInput::registerClients()
{
    m_144->selectionCriteriaDescription()->addListener(&m_4);
    m_144->selectionCriteria()->addListener(&m_4);
    m_144->locationDescriptionTransform()->addListener(&m_4);
    m_144->valueCount()->addListener(&m_4);
    m_144->valueList()->addListener(&m_4);
    m_144->valueSpell()->addListener(&m_4);
    m_144->valueDetail()->addListener(&m_4);
    m_144->bestMatch()->addListener(&m_4);
    m_144->bestMatchPlus()->addListener(&m_4);
    m_144->valueListStatus()->addListener(&m_4);
}
