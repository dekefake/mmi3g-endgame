/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavLinkId {
public:
    void doVf08() __asm__("FUN_08e37ce0");
    void vf08() __asm__("FUN_08e37d3c");
};

class CNavManeuverDescriptor {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e383d4");

    int m_0;
};

class CNavManeuverElements : public CNavManeuverDescriptor {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e384f0");
};

void CNavLinkId::vf08()
{
    doVf08();
}

int CNavManeuverElements::parse(const CHBMemoryStream &payload)
{
    return CNavManeuverDescriptor::parse(payload);
}
