/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRISegmentDescription;

class CNavRISegmentDescriptionListData {
public:
    void append(const CNavRISegmentDescription &description) __asm__("FUN_08e374b0");
    void clear() __asm__("FUN_08e377a8");

    int m_0;
};

class CNavRISegmentDescriptionList {
public:
    void addElement(const CNavRISegmentDescription &description) __asm__("FUN_08e374cc");
    void clear() __asm__("FUN_08e377e4");

private:
    int m_0[27];
    CNavRISegmentDescriptionListData m_108;
};

void CNavRISegmentDescriptionList::addElement(const CNavRISegmentDescription &description)
{
    m_108.append(description);
}

void CNavRISegmentDescriptionList::clear()
{
    m_108.clear();
}
