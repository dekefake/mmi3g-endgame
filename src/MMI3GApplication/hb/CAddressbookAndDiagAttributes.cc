/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookPresCtrl {
public:
    void sendAttribute(unsigned id) __asm__("FUN_09124b24");
    void setAttr0(int val) __asm__("FUN_09124d54");
    void setAttr1(int val) __asm__("FUN_09124d34");
    void setAttr2(int val) __asm__("FUN_09124d14");
    void setAttr3(int val) __asm__("FUN_09124cf4");
private:
    char m_pad[108];
    int m_attr0;
    int m_attr1;
    int m_attr2;
    int m_attr3;
};

class TDiagPersistenceAgent {
public:
    void sendAttribute(unsigned id) __asm__("FUN_09174a68");
    void setAttr0(int val) __asm__("FUN_09175024");
    void setAttr6(int val) __asm__("FUN_09174f50");
    void setAttr11(int val) __asm__("FUN_09174e98");
    void setAttr12(int val) __asm__("FUN_09174e78");
private:
    char m_pad0[108];
    int m_attr0;
    char m_pad1[20];
    int m_attr6;
    char m_pad2[40];
    int m_attr11;
    int m_attr12;
};

void CAddressbookPresCtrl::setAttr0(int val) { m_attr0 = val; sendAttribute(0xc0000000U); }
void CAddressbookPresCtrl::setAttr1(int val) { m_attr1 = val; sendAttribute(0xc0000001U); }
void CAddressbookPresCtrl::setAttr2(int val) { m_attr2 = val; sendAttribute(0xc0000002U); }
void CAddressbookPresCtrl::setAttr3(int val) { m_attr3 = val; sendAttribute(0xc0000003U); }

void TDiagPersistenceAgent::setAttr0(int val) { m_attr0 = val; sendAttribute(0xc0000000U); }
void TDiagPersistenceAgent::setAttr6(int val) { m_attr6 = val; sendAttribute(0xc0000006U); }
void TDiagPersistenceAgent::setAttr11(int val) { m_attr11 = val; sendAttribute(0xc000000bU); }
void TDiagPersistenceAgent::setAttr12(int val) { m_attr12 = val; sendAttribute(0xc000000cU); }

