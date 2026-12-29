/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRouteAttributeList;
class CGSegmentId;

class CNavLocation {
public:
    CNavLocation &operator=(const CGSegmentId &other) __asm__("FUN_081b03bc");

    int m_0;
};

class CHBReportData {
public:
    CHBReportData &operator=(const CGRouteAttributeList &other) __asm__("FUN_08086194");

    int m_0;
};

class CGNavDevUpdateNodeCommand {
public:
    void id(CGSegmentId &id) const __asm__("FUN_08d8dd9c");
    void setTarget(const CGSegmentId &id, const CGRouteAttributeList &attributes, int isUrgent) __asm__("FUN_08d8e24c");

private:
    int m_0;
    CNavLocation m_4;
    int m_8[4];
    CHBReportData m_24;
    int m_28[99];
    int m_424;
    int m_428;
};

class CGSegmentId {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");
};

void CGNavDevUpdateNodeCommand::id(CGSegmentId &id) const
{
    id = m_4;
}

void CGNavDevUpdateNodeCommand::setTarget(const CGSegmentId &id, const CGRouteAttributeList &attributes, int isUrgent)
{
    m_4 = id;
    m_24 = attributes;
    m_424 = 1;
    m_428 = isUrgent;
}
