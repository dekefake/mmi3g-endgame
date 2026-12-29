/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation;

class CNavLocationDetails {
public:
    void setDetails(const CNavLocation &details) __asm__("FUN_0810f558");
    void setDescription(const CNavLocation &description) __asm__("FUN_0810f570");

    int m_0;
};

class CNavRoutePoint : public CNavLocationDetails {
public:
    void setDetails(const CNavLocation &details) __asm__("FUN_08d96374");
    void setPosition(const CNavLocation &position) __asm__("FUN_08d96388");
};

void CNavRoutePoint::setDetails(const CNavLocation &details)
{
    CNavLocationDetails::setDetails(details);
}

void CNavRoutePoint::setPosition(const CNavLocation &position)
{
    setDescription(position);
}
