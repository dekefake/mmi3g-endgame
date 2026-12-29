/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHSwdlSelectionClientBaseBroker;

class CHBClient_0872cff8 {
public:
    int m_0;
};

class CEngineeringAccessPresCtrlFscs {
public:
    void registerNotifications() __asm__("FUN_089224b8");

private:
    int m_0[25];
    CHBClient_0872cff8 m_100;
    int m_104[3];
    CSPHSwdlSelectionClientBaseBroker *m_116;
};

class CSPHSwdlSelectionClientBaseBroker {
public:
    void request(int id, CHBClient_0872cff8 *client) __asm__("FUN_0872bb5c");
};

void CEngineeringAccessPresCtrlFscs::registerNotifications()
{
    m_116->request(-1073741823, &m_100);
    m_116->request(-1073741822, &m_100);
    m_116->request(-1073741819, &m_100);
}
