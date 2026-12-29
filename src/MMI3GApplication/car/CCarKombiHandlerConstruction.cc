/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CCarKombiHandler=0x09674904 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN16CCarKombiHandlerC2EPv=0x08865c50 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarKombiHandler : public CMostEventClient {
public:
    CCarKombiHandler(void *value);
    virtual ~CCarKombiHandler();

private:
    void *m_16;
    int m_20;
};

CCarKombiHandler::CCarKombiHandler(void *value)
{
    m_16 = value;
    m_20 = 0;
}
