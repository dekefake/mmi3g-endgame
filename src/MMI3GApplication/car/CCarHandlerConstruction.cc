/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CCarHandler=0x0968005c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN11CCarHandlerC2EPv=0x08879aa0 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarHandler : public CMostEventClient {
public:
    CCarHandler(void *value);
    virtual ~CCarHandler();

private:
    void *m_16;
    int m_20;
};

CCarHandler::CCarHandler(void *value)
{
    m_16 = value;
    m_20 = 0;
}
