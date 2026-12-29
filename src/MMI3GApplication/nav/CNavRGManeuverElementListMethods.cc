/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavRGManeuverElement;

class CNavRGManeuverElementListData {
public:
    void clear() __asm__("FUN_08e38154");
    void append(const CNavRGManeuverElement &element) __asm__("FUN_08e3839c");

    int m_0;
};

class CNavRGManeuverElementList {
public:
    void clear() __asm__("FUN_08e38190");
    bool addElement(const CNavRGManeuverElement &element) __asm__("FUN_08e383b8");

private:
    int m_0[5];
    CNavRGManeuverElementListData m_20;
};

void CNavRGManeuverElementList::clear()
{
    m_20.clear();
}

bool CNavRGManeuverElementList::addElement(const CNavRGManeuverElement &element)
{
    m_20.append(element);
    return true;
}
