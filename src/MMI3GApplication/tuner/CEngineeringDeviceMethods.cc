/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STunerSession;
class STunerSinkMapEntry;

class CEngineeringDeviceData {
public:
    void addSession(const unsigned short &session, const unsigned short &function) __asm__("FUN_08349bc4");

    int m_0;
};

class CEngineeringDevice {
public:
    void addSession(const unsigned short &session, const unsigned short &function) __asm__("FUN_08349c00");

    int m_0[602];
    CEngineeringDeviceData m_2408;
};

class CGAMFMTunerDevCtrl {
public:
    void notificationReceived(const int &notification) __asm__("FUN_083472c8");
    void profilePartReceived(const int &part) __asm__("FUN_08347910");
    void notificationReceived(const int &notification, const int &part) __asm__("FUN_083479dc");
};

class CGTmcRowRangeList {
public:
    STunerSession &at(int index) const __asm__("FUN_0808b244");

    int m_0;
};

class CTunerFocusStates {
public:
    int m_0;
};

class CTunerSinkMap {
public:
    STunerSinkMapEntry &doAt(int index) __asm__("FUN_08348d10");
    CTunerFocusStates &at(int index) __asm__("FUN_08348d48");
};

class STunerSessionList : public CGTmcRowRangeList {
public:
    STunerSession &operator[](int index) __asm__("FUN_08348c44");
};

class STunerSinkMapEntry {
public:
    int m_0;
    CTunerFocusStates m_4;
};

void CGAMFMTunerDevCtrl::notificationReceived(const int &notification, const int &part)
{
    profilePartReceived(part);
    notificationReceived(notification);
}

STunerSession &STunerSessionList::operator[](int index)
{
    return at(index);
}

CTunerFocusStates &CTunerSinkMap::at(int index)
{
    return doAt(index).m_4;
}

void CEngineeringDevice::addSession(const unsigned short &session, const unsigned short &function)
{
    m_2408.addSession(session, function);
}
