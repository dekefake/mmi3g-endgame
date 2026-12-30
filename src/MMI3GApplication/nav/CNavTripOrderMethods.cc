/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;
class CNavDataBuffer;

class CNavTripDefinition {
public:
    int parse(const CHBMemoryStream &payload, int offset) __asm__("FUN_08e34b28");

    int m_0;
};

class CNavTripOrder {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e34944");
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e34a30");
};

class CTrip : public CNavTripDefinition {
public:
    int parse(const CHBMemoryStream &payload, int offset) __asm__("FUN_08e34c28");
};

int CNavTripOrder::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}

int CTrip::parse(const CHBMemoryStream &payload, int offset)
{
    return CNavTripDefinition::parse(payload, offset);
}
