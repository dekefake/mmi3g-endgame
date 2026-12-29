/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGSegmentId;

class CNavLocation {
public:
    int m_0;
};

class CGNavDevDetailGetCommand {
public:
    void id(CGSegmentId &id) const __asm__("FUN_08d8d400");
    int kind() const __asm__("FUN_08d8d430");

private:
    int m_0;
    CNavLocation m_4;
    int m_8[15];
    int m_kind;
};

class CGSegmentId {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");
};

void CGNavDevDetailGetCommand::id(CGSegmentId &id) const
{
    id = m_4;
}

int CGNavDevDetailGetCommand::kind() const
{
    return m_kind;
}
