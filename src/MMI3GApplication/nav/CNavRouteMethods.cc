/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocationDetails;

class CGDestinationEntries {
public:
    const CNavLocationDetails &operator[](int i) const __asm__("FUN_0812fc78");

    int m_0;
};

class CNavRoute : public CGDestinationEntries {
public:
    const CNavLocationDetails &getDetails(int index) const __asm__("FUN_0812fcb0");
};

const CNavLocationDetails &CNavRoute::getDetails(int index) const
{
    return operator[](index);
}
