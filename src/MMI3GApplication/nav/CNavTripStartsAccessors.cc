/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTripStart;

class CNavLocationDescriptionStream {
public:
    const CNavTripStart &next(int isFirst) __asm__("FUN_08e3a358");

    int m_0;
};

class CNavTripStarts : public CNavLocationDescriptionStream {
public:
    const CNavTripStart &next() __asm__("FUN_08e3a3cc");
};

const CNavTripStart &CNavTripStarts::next()
{
    return CNavLocationDescriptionStream::next(0);
}
