/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;

class CNavTrip {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3247c");

    int m_0;
};

class CNavTripDefinition : public CNavTrip {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e32580");
};

int CNavTripDefinition::parse(const CHBMemoryStream &payload)
{
    return CNavTrip::parse(payload);
}
