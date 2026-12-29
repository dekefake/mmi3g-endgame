/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CTVHI01Service=0x0950fe70 _ZN18CTVHI01ServiceBaseC2Ev=0x084754fc _ZN14CTVHI01ServiceC2Ev=0x084267b8 */

#pragma interface

class CTVHI01ServiceBase {
public:
    CTVHI01ServiceBase();
    virtual ~CTVHI01ServiceBase();

    int m_4[153];
};

class CTVHI01Service : public CTVHI01ServiceBase {
public:
    CTVHI01Service();
    virtual ~CTVHI01Service();

private:
    int m_616;
    int m_620;
    int m_624;
    int m_628;
    int m_632;
    int m_636;
    int m_640;
    int m_644;
    int m_648;
    int m_652;
    int m_656;
};

CTVHI01Service::CTVHI01Service()
{
    m_616 = 0;
    m_620 = 0;
    m_624 = 0;
    m_628 = 0;
    m_632 = 0;
    m_636 = 0;
    m_640 = 0;
    m_644 = 0;
    m_648 = 0;
    m_652 = 0;
    m_656 = 0;
}
