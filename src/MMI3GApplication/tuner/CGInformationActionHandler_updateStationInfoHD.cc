/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
#include "CAMFMTunerFblock.h"
#include "CGAMFMTunerDevice.h"

struct CHDPrograms {
    unsigned char m_mask;
};

static inline CHDPrograms toPrograms(int mask)
{
    CHDPrograms programs = { mask };
    return programs;
}

class CHDStationInfo {
public:
    void set(const int &audioAcquired, const int &signalAcquired, const unsigned char &programs,
             const unsigned char &program, const unsigned char &blend, const CHBString &stationName,
             const CHBString &title, const CHBString &artist, const CHBString &album) __asm__("FUN_08f6c7f4");
    void setDualTuner(int audioAcquired, int signalAcquired, const unsigned char &programs,
                      const unsigned char &program, const CHBString &stationName, const CHBString &title,
                      const CHBString &artist, const CHBString &album)
    {
        set(audioAcquired, signalAcquired, programs, program, -1, stationName, title, artist, album);
    }
    void setActive(int audioAcquired, int signalAcquired, CHDPrograms programs, const unsigned char &program,
                   const unsigned char &blend, const CHBString &stationName, const CHBString &title,
                   const CHBString &artist, const CHBString &album)
    {
        set(audioAcquired, signalAcquired, programs.m_mask, program, blend, stationName, title, artist, album);
    }

private:
    char m_0[28];
};

class CSGHDTunerStub {
public:
    void notifyAttribute(unsigned id) __asm__("FUN_08443140");

    char m_0[112];
    CHDStationInfo m_info;
};

class CGInformationActionHandler {
public:
    void updateStationInfoHD() __asm__("FUN_083604dc");

private:
    int m_0;
    CGAMFMTunerDevice *m_device;
    int m_8;
    CSGHDTunerStub *m_stubHD;
    CAMFMTunerFblock *m_fblock;
};

void CGInformationActionHandler::updateStationInfoHD()
{
    CHDStationInfo &info = m_stubHD->m_info;
    if (m_device->configuration().hardware().m_dualTuner) {
        CHDStatusDualTunerFunction *status = m_fblock->hdStatusDualTuner();
        CHDTextDualTunerFunction *text = m_fblock->hdTextDualTuner();
        unsigned char programs = 0;
        if ((unsigned char)m_fblock->hdProgram()->m_program.value() < 8)
            programs = 1 << (unsigned char)m_fblock->hdProgram()->m_program.value();
        info.setDualTuner(status->m_signalAcquired.flag(), status->m_audioAcquired.flag(), programs,
                          status->m_programs.value(), text->m_stationName.name(), text->m_title.name(),
                          text->m_artist.name(), text->m_album.name());
    } else {
        CActiveStationHDFunction *station = m_fblock->activeStationHD();
        info.setActive(station->m_audioAcquired.flag(), station->m_signalAcquired.flag(),
                       toPrograms(station->m_program.value()), station->m_programs.value(), station->m_blend.value(),
                       station->m_stationName.name(), station->m_title.name(), station->m_artist.name(),
                       station->m_album.name());
    }
    m_stubHD->notifyAttribute(0xc0000001);
}
