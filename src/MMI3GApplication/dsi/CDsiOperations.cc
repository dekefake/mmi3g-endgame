/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDSIConnector;
class CDSIConnectorItem;
class CDSIConnectorItem2;

class CDSIConnector {
public:
    void process() __asm__("FUN_08701b24");

    int m_0[4];
    CDSIConnectorItem *m_16;
    CDSIConnectorItem2 *m_20;
};

class CDSIConnectorItem {
public:
    void doProcess() __asm__("FUN_08c7aecc");
};

class CDSIConnectorItem2 {
public:
    virtual ~CDSIConnectorItem2();
};

void CDSIConnector::process()
{
    m_16->doProcess();
    delete m_20;
}
