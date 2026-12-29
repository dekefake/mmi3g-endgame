/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CVideoClientD2Ev=0x0847e96c _ZN26CEngineeringAccessPresCtrlD2Ev=0x08953a78 _ZN31CEngineeringAccessPresCtrlVideoD1Ev=0x08926490 _ZTV31CEngineeringAccessPresCtrlVideo=0x096d1dbc .LC0=0x096d1e08 .LC1=0x096d1e20 */
#pragma interface

class CEngineeringAccessPresCtrl;
class CEngineeringAccessPresCtrlVideo;
class CVideoClient;

class CEngineeringAccessPresCtrl {
public:
    virtual ~CEngineeringAccessPresCtrl();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();

    int m_4[24];
};

class CVideoClient {
public:
    virtual ~CVideoClient();

    int m_4[3];
};

class CEngineeringAccessPresCtrlVideo : public CEngineeringAccessPresCtrl, public CVideoClient {
public:
    virtual ~CEngineeringAccessPresCtrlVideo();
    void close() __asm__("FUN_089263f0");
};

void unregisterSource(const char *) __asm__("FUN_088d2b34");
void unregisterVideo(const char *) __asm__("FUN_0847dc4c");

CEngineeringAccessPresCtrlVideo::~CEngineeringAccessPresCtrlVideo()
{
    close();
    unregisterVideo("VideoManagementDevCtrl");
    unregisterSource("DisplayManagementPresCtrl");
}
