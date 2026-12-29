/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CSyncSourceMapD1Ev=0x081c412c _ZN16CSpeechSubSystemD2Ev=0x0854a6f4 _ZN17CSyncDeviceClientD2Ev=0x081c4028 _ZN19SSDevImplDelMember2D1Ev=0x081c42d4 _ZN19SSDevImplDelMember3D1Ev=0x081c4810 _ZN24CHBSyncRoutingClientBaseD2Ev=0x08de6c10 _ZN9CHBStringD1Ev=0x08077774 _ZdlPv=0x0807e414 _ZTV16CSpeechSubSystem=0x0940dc70 */
#pragma interface

class CHBString;
class WaveplayerObject2;
class WaveplayerObject3;
class CHBSyncRoutingClientBase;
class CSyncSourceMap;
class SSDevImplDelMember2;
class SSDevImplDelMember3;
class CSyncDeviceClient;
class CSpeechSubSystem;

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class WaveplayerObject2 {
public:
    virtual void vf00();
    virtual void vf04();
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
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();

    int m_pad4[3];
};

class WaveplayerObject3 {
public:
    virtual void vf00();
};

class CHBSyncRoutingClientBase : public WaveplayerObject2, public WaveplayerObject3 {
public:
    ~CHBSyncRoutingClientBase();
};

class CSyncSourceMap {
public:
    ~CSyncSourceMap();

    int m_0;
};

class SSDevImplDelMember2 {
public:
    ~SSDevImplDelMember2();

    int m_0;
};

class SSDevImplDelMember3 {
public:
    ~SSDevImplDelMember3();

    int m_0;
};

class CSyncDeviceClient {
public:
    virtual ~CSyncDeviceClient();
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
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();

    int m_pad4[5];
};

class CSpeechSubSystem : public CSyncDeviceClient, public CHBSyncRoutingClientBase {
public:
    virtual ~CSpeechSubSystem();

    int m_pad44[8];
    CHBString m_76;
    CSyncSourceMap m_80;
    int m_pad84[10];
    SSDevImplDelMember2 m_124;
    int m_pad128[11];
    SSDevImplDelMember3 m_172;
};

CSpeechSubSystem::~CSpeechSubSystem()
{
}
