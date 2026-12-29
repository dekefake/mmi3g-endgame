/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGNavDevMonitor=0x0984cb8c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN15CGNavDevMonitorC1EP12CGNavDevCtrl=0x08da1830 */

#pragma interface

class CGNavDevCtrl;

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CGNavDevMonitor : public CMostEventClient {
public:
    CGNavDevMonitor(CGNavDevCtrl *navDevCtrl);
    virtual ~CGNavDevMonitor();

private:
    CGNavDevCtrl *m_16;
    int m_20;
};

CGNavDevMonitor::CGNavDevMonitor(CGNavDevCtrl *navDevCtrl)
{
    m_16 = navDevCtrl;
    m_20 = 0;
}
