/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavManeuverElements;

class CNavRISegmentInfoList {
public:
    int getPosition(int type, int &longitude, int &latitude) const __asm__("FUN_08e3572c");
    int getManeuverElements(unsigned char &value, unsigned char &count, CNavManeuverElements &elements) const __asm__("FUN_08e35984");
    int getLevels(int &first, int &second) const __asm__("FUN_08e35abc");

    int m_0;
};

class CGMostRouteSectionEntry {
public:
    int eta(int &eta, int &time) const __asm__("FUN_08d6b414");
    int maneuver(unsigned char &direction, unsigned char &angle, CNavManeuverElements &elements) const __asm__("FUN_08d6b42c");
    int position(int kind, int &longitude, int &latitude) const __asm__("FUN_08d6b470");

private:
    int m_0[6];
    CNavRISegmentInfoList m_24;
};

int CGMostRouteSectionEntry::eta(int &eta, int &time) const
{
    return m_24.getLevels(eta, time);
}

int CGMostRouteSectionEntry::maneuver(unsigned char &direction, unsigned char &angle, CNavManeuverElements &elements) const
{
    return m_24.getManeuverElements(direction, angle, elements);
}

int CGMostRouteSectionEntry::position(int kind, int &longitude, int &latitude) const
{
    return m_24.getPosition(kind, longitude, latitude);
}
