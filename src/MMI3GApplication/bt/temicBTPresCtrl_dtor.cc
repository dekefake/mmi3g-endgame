/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTemicBTPresCtrl=0x097230d8 _ZN9CHBObjectD2Ev=0x080753b4 _ZN23CMostNotificationClientD2Ev=0x08c55ed0 _ZN16CTemicBTPresCtrlD1Ev=0x089d74a8 _ZdlPv=0x0807e414 */
#pragma interface

class CHBObject
{
public:
    virtual ~CHBObject();
    int m_4[4];
};

class CMostNotificationClient
{
public:
    virtual ~CMostNotificationClient();
    int m_4[26];
};

class CTemicBTHandler
{
public:
    virtual ~CTemicBTHandler();
};

class CTemicBTPresCtrl : public CHBObject, public CMostNotificationClient
{
public:
    virtual ~CTemicBTPresCtrl();
    CTemicBTHandler *m_128;
    CTemicBTHandler *m_132;
    CTemicBTHandler *m_136;
};

CTemicBTPresCtrl::~CTemicBTPresCtrl()
{
    if (m_128)
        delete m_128;
    if (m_136)
        delete m_136;
    if (m_132)
        delete m_132;
}
