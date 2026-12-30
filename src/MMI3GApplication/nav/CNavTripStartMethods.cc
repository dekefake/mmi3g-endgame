/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBMemoryStream;
class CNavTripStart;

class CNavLocationCriteria {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3b020");

    int m_0;
};

class CNavLocationDescriptionStream {
public:
    const CNavTripStart &next(int isFirst) __asm__("FUN_08e3a358");

    int m_0;
};

class CNavTripStart : public CNavLocationCriteria {
public:
    int parse(const CHBMemoryStream &payload) __asm__("FUN_08e3b0f8");
};

class CNavTripStarts : public CNavLocationDescriptionStream {
public:
    const CNavTripStart &first() __asm__("FUN_08e3a3e4");
};

const CNavTripStart &CNavTripStarts::first()
{
    return next(1);
}

int CNavTripStart::parse(const CHBMemoryStream &payload)
{
    return CNavLocationCriteria::parse(payload);
}
