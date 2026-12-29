/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct STunerStation;

class CGAMFMTunerBand {
public:
    void startScan(int mode) __asm__("FUN_08355de0");
    void stopScan(int mode) __asm__("FUN_08355ca4");
    void selectStation(int station) __asm__("FUN_083557b4");
};

class CGAMFMTunerSearch {
public:
    void abortAutostore() __asm__("FUN_083544dc");
    void abortSeek() __asm__("FUN_083541b8");
};

class CGAMFMTunerStationSlot {
public:
    void setStation(const STunerStation &station) __asm__("FUN_08445fb0");
};

struct CGAMFMTunerDevice {
    char m_pad0[1972];
    CGAMFMTunerBand m_band;
    char m_pad1[63];
    CGAMFMTunerSearch m_search;
    char m_pad2[607];
    CGAMFMTunerStationSlot m_station;
};

class CGAMFMTunerStub {
public:
    void abortAutostore() __asm__("FUN_08364238");
    void abortSeek() __asm__("FUN_083642a8");
    void startScan(int mode) __asm__("FUN_083642c8");
    void setStation(const STunerStation &station) __asm__("FUN_083642e8");
    void stopScan(int mode) __asm__("FUN_08364604");
    void selectStation(int station) __asm__("FUN_08364704");
private:
    char m_pad[636];
    CGAMFMTunerDevice *m_device;
};

void CGAMFMTunerStub::abortAutostore() { m_device->m_search.abortAutostore(); }
void CGAMFMTunerStub::abortSeek() { m_device->m_search.abortSeek(); }
void CGAMFMTunerStub::startScan(int mode) { m_device->m_band.startScan(mode); }
void CGAMFMTunerStub::setStation(const STunerStation &station) { m_device->m_station.setStation(station); }
void CGAMFMTunerStub::stopScan(int mode) { m_device->m_band.stopScan(mode); }
void CGAMFMTunerStub::selectStation(int station) { m_device->m_band.selectStation(station); }

