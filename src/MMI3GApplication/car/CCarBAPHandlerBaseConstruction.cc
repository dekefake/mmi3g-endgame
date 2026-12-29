/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CCarBAPHandlerBase=0x0966ade0 _ZN16CMostEventClientC2Ev=0x080b44a4 _ZN18CCarBAPHandlerBaseC2EPv=0x0884dca4 */

#pragma interface

class CMostEventClient {
public:
    CMostEventClient();
    virtual ~CMostEventClient();

    int m_4[3];
};

class CCarBAPHandlerBase : public CMostEventClient {
public:
    CCarBAPHandlerBase(void *value);
    virtual ~CCarBAPHandlerBase();

private:
    void *m_16;
};

CCarBAPHandlerBase::CCarBAPHandlerBase(void *value)
{
    m_16 = value;
}
