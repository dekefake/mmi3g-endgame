/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarLightHandler=0x0967760c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN16CCarLightHandlerC2EPv=0x0886af88 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarLightHandler : public CMostEventClient {
public:
    CCarLightHandler(void *value);
    virtual ~CCarLightHandler();

private:
    void *m_16;
    int m_20;
};

CCarLightHandler::CCarLightHandler(void *value)
{
    m_16 = value;
    m_20 = 0;
}
