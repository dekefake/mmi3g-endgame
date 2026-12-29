/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class AudioManager {
public:
    int vf10() const __asm__("FUN_08380c58");
    int vf14() const __asm__("FUN_08380c68");
};

class CAudioMngPersistence {
public:
    void vf4c() __asm__("FUN_08368acc");
    void vf50() __asm__("FUN_08368ada");
    void vf5c() __asm__("FUN_08368b04");
};

class CAudioPersistencyListener {
public:
    void vf54() __asm__("FUN_08368ae8");
    void vf58() __asm__("FUN_08368af6");
    void vf60() __asm__("FUN_08368b12");
};

class CAudioRangeStub {
public:
    void vfe8() __asm__("FUN_0836616c");
    void vfec() __asm__("FUN_0836617a");
};

class CDiagnoseSpeechImpl {
public:
    void vf44() __asm__("FUN_08600fd0");
    void vf48() __asm__("FUN_08600fde");
    void vf4c() __asm__("FUN_08600fec");
    void vf50() __asm__("FUN_08600ffa");
};

class CHBIODeviceStream {
public:
    int vf8() const __asm__("FUN_0807ca94");
    void vfc() __asm__("FUN_0807caa4");
    void vf18() __asm__("FUN_0807cb48");
    int vf1c() const __asm__("FUN_0807cb64");
};

class CProjectSoundSettingTable {
public:
    int vfc() const __asm__("FUN_083773d0");
    int vf10() const __asm__("FUN_083773e0");
};

class CSGAudioManagementBase {
public:
    void vfd4() __asm__("FUN_08389548");
    void vfd8() __asm__("FUN_08389556");
};

class CSPHDABTunerSA {
public:
    int vf48() const __asm__("FUN_090be4f0");
};

class CSPHMediaRecorderSA {
public:
    int vf48() const __asm__("FUN_090d3140");
};

class CSPHTunerAnnouncementSA {
public:
    int vf48() const __asm__("FUN_09117864");
};
int AudioManager::vf10() const
{
    return 1;
}

int AudioManager::vf14() const
{
    return 1;
}

void CAudioMngPersistence::vf4c()
{
}

void CAudioMngPersistence::vf50()
{
}

void CAudioMngPersistence::vf5c()
{
}

void CAudioPersistencyListener::vf54()
{
}

void CAudioPersistencyListener::vf58()
{
}

void CAudioPersistencyListener::vf60()
{
}

void CAudioRangeStub::vfe8()
{
}

void CAudioRangeStub::vfec()
{
}

void CDiagnoseSpeechImpl::vf44()
{
}

void CDiagnoseSpeechImpl::vf48()
{
}

void CDiagnoseSpeechImpl::vf4c()
{
}

void CDiagnoseSpeechImpl::vf50()
{
}

int CHBIODeviceStream::vf8() const
{
    return 1;
}

void CHBIODeviceStream::vfc()
{
}

void CHBIODeviceStream::vf18()
{
}

int CHBIODeviceStream::vf1c() const
{
    return 1;
}

int CProjectSoundSettingTable::vfc() const
{
    return 0;
}

int CProjectSoundSettingTable::vf10() const
{
    return 30;
}

void CSGAudioManagementBase::vfd4()
{
}

void CSGAudioManagementBase::vfd8()
{
}

int CSPHDABTunerSA::vf48() const
{
    return 256;
}

int CSPHMediaRecorderSA::vf48() const
{
    return 256;
}

int CSPHTunerAnnouncementSA::vf48() const
{
    return 256;
}
