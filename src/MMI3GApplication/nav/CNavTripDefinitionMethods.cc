/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMostPayload;

class CNavTrip {
public:
    int parse(const CMostPayload &payload) __asm__("FUN_08e3247c");

    int m_0;
};

class CNavTripDefinition : public CNavTrip {
public:
    int parse(const CMostPayload &payload) __asm__("FUN_08e32580");
};

int CNavTripDefinition::parse(const CMostPayload &payload)
{
    return CNavTrip::parse(payload);
}
