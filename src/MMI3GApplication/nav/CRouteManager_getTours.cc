/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHRISegmentId;

class CDestinationListMsg;

class CHRIGuidedTourSet {
public:
    void destinations(const CHRISegmentId &id, int selection, CDestinationListMsg *message) __asm__("FUN_08215154");

    char m_0;
};

class CRouteManager {
public:
    void getTours(const CHRISegmentId &id, int selection, CDestinationListMsg *message) __asm__("FUN_082184dc");

private:
    int m_pad[36697];
    CHRIGuidedTourSet m_target;
};

void CRouteManager::getTours(const CHRISegmentId &id, int selection, CDestinationListMsg *message)
{
    m_target.destinations(id, selection, message);
}
