/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN14CSGHDTunerStubC1Ei=0x084436c8 _ZN27CSGAMFMTunerEngineeringStubC1Ei=0x08443aac _ZN37CSGNameResolveClientNotificationEventC1Ei=0x0847322c _ZN10SStationHDC1Ev=0x08f6c558 _ZN16CTunerRadioTextsC1Ev=0x08f6c718 _ZN19CNameResolveRequestC1Ev=0x08f7e2e8 */
class CTunerRadioTexts {
public:
    CTunerRadioTexts();
};

class CSGHDTunerStub {
public:
    CSGHDTunerStub(int value);

    int m_pad;
    CTunerRadioTexts m_tunerRadioTexts;
};

class SStationHD {
public:
    SStationHD();
};

class CSGAMFMTunerEngineeringStub {
public:
    CSGAMFMTunerEngineeringStub(int value);

    int m_pad;
    SStationHD m_stationHD;
};

class CNameResolveRequest {
public:
    CNameResolveRequest();
};

class CSGNameResolveClientNotificationEvent {
public:
    CSGNameResolveClientNotificationEvent(int value);

    int m_pad[2];
    CNameResolveRequest m_nameResolveRequest;
};

int handle(int, CSGHDTunerStub *) __asm__("FUN_08443694");
int handle2(int, CSGAMFMTunerEngineeringStub *) __asm__("FUN_08443a78");
int handle3(int, CSGNameResolveClientNotificationEvent *) __asm__("FUN_084731ec");

CSGHDTunerStub::CSGHDTunerStub(int value)
{
    handle(value, this);
}

CSGAMFMTunerEngineeringStub::CSGAMFMTunerEngineeringStub(int value)
{
    handle2(value, this);
}

CSGNameResolveClientNotificationEvent::CSGNameResolveClientNotificationEvent(int value)
{
    handle3(value, this);
}
