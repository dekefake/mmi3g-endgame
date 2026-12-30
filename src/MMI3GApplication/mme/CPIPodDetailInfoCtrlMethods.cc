/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CPFolderPath;

class CIPodDetailInfoCtrlData {
public:
    int startMode() const __asm__("FUN_08784124");

    int m_0;
};

class CPIPodListReset {
public:
    void request(int value) __asm__("FUN_087887d8");
    int getTitleInfo(const unsigned long long &entryID, CHBString &title, CHBString &folderName) __asm__("FUN_087888f8");
    void setPlaybackPath(CPFolderPath &path) __asm__("FUN_08789f10");

    int m_0;
};

class CPIPodDetailInfoCtrl {
public:
    const CHBString &deviceName() const __asm__("FUN_08784160");
    int startMode() const __asm__("FUN_08784174");
    void requestPlaylistUpdate(int entryCount) __asm__("FUN_0878a6cc");
    int getTitleInfo(const unsigned long long &entryID, CHBString &title, CHBString &folderName) __asm__("FUN_0878a794");
    void setPlaybackPath(CPFolderPath &path) __asm__("FUN_0878a6e8");

private:
    int m_0[51];
    CIPodDetailInfoCtrlData m_startMode;
    int m_208[115];
    CPIPodListReset m_668;
    int m_672[99];
    CHBString m_deviceName;
};

const CHBString &CPIPodDetailInfoCtrl::deviceName() const
{
    return m_deviceName;
}

int CPIPodDetailInfoCtrl::startMode() const
{
    return m_startMode.startMode();
}

void CPIPodDetailInfoCtrl::requestPlaylistUpdate(int entryCount)
{
    m_668.request(entryCount);
}

int CPIPodDetailInfoCtrl::getTitleInfo(const unsigned long long &entryID, CHBString &title, CHBString &folderName)
{
    return m_668.getTitleInfo(entryID, title, folderName);
}

void CPIPodDetailInfoCtrl::setPlaybackPath(CPFolderPath &path)
{
    m_668.setPlaybackPath(path);
}
