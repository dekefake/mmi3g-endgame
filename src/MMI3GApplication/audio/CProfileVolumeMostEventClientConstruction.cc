/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CProfileVolumeMostEventClient=0x09497158 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN29CProfileVolumeMostEventClientC1Ei=0x0836d960 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CProfileVolumeMostEventClient : public CMostEventClient {
public:
    CProfileVolumeMostEventClient(int value);
    virtual ~CProfileVolumeMostEventClient();

private:
    int m_16;
};

CProfileVolumeMostEventClient::CProfileVolumeMostEventClient(int value)
{
    m_16 = value;
}
