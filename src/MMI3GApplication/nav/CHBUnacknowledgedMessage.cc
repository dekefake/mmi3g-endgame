/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN24CHBUnacknowledgedMessageC1Ei=0x08deb2e0 _ZN30CGNetworkMasterDiagnosticsStubC1Ei=0x08ded9cc _ZN18CRoadIconRenderingC1Ev=0x0905e100 _ZN33CSPHIconrendererNotificationEventC1Ei=0x0905f764 _ZN24CHBUnacknowledgedMessageD1Ev=0x08deb664 */
class CHBMemoryStream {
public:
    CHBMemoryStream();
};

class CHBUnacknowledgedMessage {
public:
    CHBUnacknowledgedMessage(int value);
    ~CHBUnacknowledgedMessage();

    int m_pad[3];
    CHBMemoryStream m_mostPayload;
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
};

class CGNetworkMasterDiagnosticsStub {
public:
    CGNetworkMasterDiagnosticsStub(int value);

    int m_pad[2];
    CGTmcEventCodeList m_tmcEventCodeList;
};

class CRoadIconRendering {
public:
    CRoadIconRendering();
};

class CSPHIconrendererNotificationEvent {
public:
    CSPHIconrendererNotificationEvent(int value);

    int m_pad;
    CRoadIconRendering m_roadIconRendering;
};

int handle(int, CHBUnacknowledgedMessage *) __asm__("FUN_08deb26c");
int handle2(int, CGNetworkMasterDiagnosticsStub *) __asm__("FUN_08ded958");
int handle3(int, CSPHIconrendererNotificationEvent *) __asm__("FUN_0905f730");

CHBUnacknowledgedMessage::CHBUnacknowledgedMessage(int value)
{
    handle(value, this);
}

CGNetworkMasterDiagnosticsStub::CGNetworkMasterDiagnosticsStub(int value)
{
    handle2(value, this);
}

CSPHIconrendererNotificationEvent::CSPHIconrendererNotificationEvent(int value)
{
    handle3(value, this);
}

CHBUnacknowledgedMessage::~CHBUnacknowledgedMessage()
{
}
