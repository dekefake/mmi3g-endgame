/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGHDTunerEngineeringProxyObject {
public:
    const char *getName() const __asm__("FUN_08fad058");
    const char *getText() const __asm__("FUN_08fad06c");
    const char *vf18() const __asm__("FUN_08fad080");
    const char *vf1c() const __asm__("FUN_08fad094");
    int vf28() const __asm__("FUN_08fad0c8");
    int vf2c() const __asm__("FUN_08fad0da");
};

extern const char textAudioManagementDevCtrl[] __asm__("s_09951858");
extern const char textMOSTServiceBroker[] __asm__("s_09951870");
extern const char textOnOffPresCtrl[] __asm__("s_09951884");
extern const char textDTCPSetup[] __asm__("s_09951894");

const char *CSGHDTunerEngineeringProxyObject::getName() const
{
    return textAudioManagementDevCtrl;
}

const char *CSGHDTunerEngineeringProxyObject::getText() const
{
    return textMOSTServiceBroker;
}

const char *CSGHDTunerEngineeringProxyObject::vf18() const
{
    return textOnOffPresCtrl;
}

const char *CSGHDTunerEngineeringProxyObject::vf1c() const
{
    return textDTCPSetup;
}

int CSGHDTunerEngineeringProxyObject::vf28() const
{
    return 500;
}

int CSGHDTunerEngineeringProxyObject::vf2c() const
{
    return 4000;
}
