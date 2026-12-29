/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CCarSignalHandler=0x0967c25c _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN17CCarSignalHandlerC2EPv=0x08872484 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarSignalHandler : public CMostEventClient {
public:
    CCarSignalHandler(void *value);
    virtual ~CCarSignalHandler();

private:
    void *m_16;
    int m_20;
};

CCarSignalHandler::CCarSignalHandler(void *value)
{
    m_16 = value;
    m_20 = 0;
}
