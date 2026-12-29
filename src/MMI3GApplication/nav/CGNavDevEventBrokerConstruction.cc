/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGNavDevEventBroker=0x09841958 _ZN22CNavDevEventBrokerDataC1Ev=0x08da1de0 _ZN23CNavDevEventBrokerData2C1Ev=0x08d7b604 _ZN19CGNavDevEventBrokerC1EP12CGNavDevCtrli=0x08d7b624 */

#pragma interface

class CGNavDevCtrl;

class CNavDevEventBrokerData {
public:
    CNavDevEventBrokerData();

    int m_0;
};

class CNavDevEventBrokerData2 {
public:
    CNavDevEventBrokerData2();

    int m_0;
};

class CGNavDevEventBroker {
public:
    CGNavDevEventBroker(CGNavDevCtrl *navDevCtrl, int value);
    virtual ~CGNavDevEventBroker();

private:
    CNavDevEventBrokerData m_4;
    int m_8[7];
    CGNavDevCtrl *m_36;
    CNavDevEventBrokerData2 m_40;
    int m_44[3];
    int m_56;
};

CGNavDevEventBroker::CGNavDevEventBroker(CGNavDevCtrl *navDevCtrl, int value)
    : m_36(navDevCtrl), m_56(value)
{
}
