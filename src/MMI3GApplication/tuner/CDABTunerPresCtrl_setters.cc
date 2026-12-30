/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CDABAnnouncementFilter {
public:
    int setFilter(unsigned short filter) __asm__("FUN_088ad048");
    int setMask(unsigned short mask) __asm__("FUN_088ad088");
    int setActive(unsigned short active) __asm__("FUN_088ad0c8");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_filter;
    CHBParaNumber m_maskValue;
    CHBParaNumber m_active;
};

int CDABAnnouncementFilter::setFilter(unsigned short filter)
{
    int isSet = m_filter.set(filter);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CDABAnnouncementFilter::setMask(unsigned short mask)
{
    int isSet = m_maskValue.set(mask);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CDABAnnouncementFilter::setActive(unsigned short active)
{
    int isSet = m_active.set(active);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CDABAbortAnnouncement {
public:
    int setType(unsigned short type) __asm__("FUN_088ad108");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_type;
};

int CDABAbortAnnouncement::setType(unsigned short type)
{
    int isSet = m_type.set(type);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

class CDABDRC {
public:
    int setActive(int active) __asm__("FUN_088ad148");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_active;
};

int CDABDRC::setActive(int active)
{
    int isChanged = m_active.set((unsigned char)active);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CDABFrequencyTable {
public:
    int setTable(int table) __asm__("FUN_088ad1a0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_table;
};

int CDABFrequencyTable::setTable(int table)
{
    int isChanged = m_table.set((unsigned char)table);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CDABForegroundModule {
public:
    int setModule(int module) __asm__("FUN_088ad1f8");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_module;
};

int CDABForegroundModule::setModule(int module)
{
    int isChanged = m_module.set((unsigned char)module);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CDABLinking {
public:
    int setMode(int mode) __asm__("FUN_088ad250");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_mode;
};

int CDABLinking::setMode(int mode)
{
    int isChanged = m_mode.set((unsigned char)mode);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CDABLinkingDelay {
public:
    int set0(unsigned char value) __asm__("FUN_088ad2a8");
    int set1(unsigned char value) __asm__("FUN_088ad300");
    int set2(unsigned char value) __asm__("FUN_088ad358");
    int set3(unsigned char value) __asm__("FUN_088ad3b0");
    int set4(unsigned char value) __asm__("FUN_088ad408");
    int set5(unsigned short value) __asm__("FUN_088ad460");
    int set6(unsigned short value) __asm__("FUN_088ad4b8");
    int set7(unsigned short value) __asm__("FUN_088ad510");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_set0;
    CHBParaNumber m_set1;
    CHBParaNumber m_set2;
    CHBParaNumber m_set3;
    CHBParaNumber m_set4;
    CHBParaNumber m_set5;
    CHBParaNumber m_set6;
    CHBParaNumber m_set7;
};

int CDABLinkingDelay::set0(unsigned char value)
{
    int isChanged = m_set0.set(value);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDABLinkingDelay::set1(unsigned char value)
{
    int isChanged = m_set1.set(value);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CDABLinkingDelay::set2(unsigned char value)
{
    int isChanged = m_set2.set(value);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CDABLinkingDelay::set3(unsigned char value)
{
    int isChanged = m_set3.set(value);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CDABLinkingDelay::set4(unsigned char value)
{
    int isChanged = m_set4.set(value);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CDABLinkingDelay::set5(unsigned short value)
{
    int isChanged = m_set5.set(value);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}

int CDABLinkingDelay::set6(unsigned short value)
{
    int isChanged = m_set6.set(value);
    if (!m_mask.isSet(6) && isChanged)
        m_mask.set(6);
    return isChanged;
}

int CDABLinkingDelay::set7(unsigned short value)
{
    int isChanged = m_set7.set(value);
    if (!m_mask.isSet(7) && isChanged)
        m_mask.set(7);
    return isChanged;
}

class CDABLinkingTuner {
public:
    int set0(unsigned char value) __asm__("FUN_088ad568");
    int set1(unsigned char value) __asm__("FUN_088ad5c0");
    int set2(unsigned char value) __asm__("FUN_088ad618");
    int set3(unsigned char value) __asm__("FUN_088ad670");
    int set4(unsigned char value) __asm__("FUN_088ad6c8");
    int set5(unsigned char value) __asm__("FUN_088ad720");
    int set6(unsigned char value) __asm__("FUN_088ad778");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_set0;
    CHBParaNumber m_set1;
    CHBParaNumber m_set2;
    CHBParaNumber m_set3;
    CHBParaNumber m_set4;
    CHBParaNumber m_set5;
    CHBParaNumber m_set6;
};

int CDABLinkingTuner::set0(unsigned char value)
{
    int isChanged = m_set0.set(value);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CDABLinkingTuner::set1(unsigned char value)
{
    int isChanged = m_set1.set(value);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CDABLinkingTuner::set2(unsigned char value)
{
    int isChanged = m_set2.set(value);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CDABLinkingTuner::set3(unsigned char value)
{
    int isChanged = m_set3.set(value);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CDABLinkingTuner::set4(unsigned char value)
{
    int isChanged = m_set4.set(value);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

int CDABLinkingTuner::set5(unsigned char value)
{
    int isChanged = m_set5.set(value);
    if (!m_mask.isSet(5) && isChanged)
        m_mask.set(5);
    return isChanged;
}

int CDABLinkingTuner::set6(unsigned char value)
{
    int isChanged = m_set6.set(value);
    if (!m_mask.isSet(6) && isChanged)
        m_mask.set(6);
    return isChanged;
}

class CDABTunerOccupied {
public:
    int setOccupied(int occupied) __asm__("FUN_088ad7d0");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaBool m_occupied;
};

int CDABTunerOccupied::setOccupied(int occupied)
{
    int isChanged = m_occupied.set(occupied);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CFollowingMasterControl {
public:
    int setActive(int active) __asm__("FUN_088ad828");
    int setSource(int source) __asm__("FUN_088ad880");
    int setInstance(unsigned short instance) __asm__("FUN_088ad8d8");
    int setData(const CHBMessageStream &data) __asm__("FUN_088ad930");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaBool m_active;
    CHBParaNumber m_source;
    CHBParaNumber m_instance;
    CHBParaStream m_data;
};

int CFollowingMasterControl::setActive(int active)
{
    int isChanged = m_active.set(active);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CFollowingMasterControl::setSource(int source)
{
    int isChanged = m_source.set((unsigned char)source);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CFollowingMasterControl::setInstance(unsigned short instance)
{
    int isChanged = m_instance.set(instance);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CFollowingMasterControl::setData(const CHBMessageStream &data)
{
    int isChanged = m_data.setValueStream(&data);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

class CFollowingMasterSettings {
public:
    int setEnforcedSource(unsigned short source) __asm__("FUN_088ad988");
    int setQualityLinkingThreshold(unsigned char threshold) __asm__("FUN_088ad9e0");
    int setLinkBackDelay(unsigned char delay) __asm__("FUN_088ada38");
    int setFMMinQualityThreshold(unsigned char threshold) __asm__("FUN_088ada90");
    int set7(unsigned char value) __asm__("FUN_088adae8");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[40];
    CHBParaNumber m_enforcedSource;
    CHBParaNumber m_qualityLinkingThreshold;
    CHBParaNumber m_linkBackDelay;
    CHBParaNumber m_fMMinQualityThreshold;
    CHBParaNumber m_set7;
};

int CFollowingMasterSettings::setEnforcedSource(unsigned short source)
{
    int isChanged = m_enforcedSource.set(source);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CFollowingMasterSettings::setQualityLinkingThreshold(unsigned char threshold)
{
    int isChanged = m_qualityLinkingThreshold.set(threshold);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CFollowingMasterSettings::setLinkBackDelay(unsigned char delay)
{
    int isChanged = m_linkBackDelay.set(delay);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CFollowingMasterSettings::setFMMinQualityThreshold(unsigned char threshold)
{
    int isChanged = m_fMMinQualityThreshold.set(threshold);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CFollowingMasterSettings::set7(unsigned char value)
{
    int isChanged = m_set7.set(value);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}
