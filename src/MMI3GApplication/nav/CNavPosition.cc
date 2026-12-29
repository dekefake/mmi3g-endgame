/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavGeoPosition {
public:
    CNavGeoPosition &operator=(const CNavGeoPosition &other) __asm__("FUN_08340678");
};

class CNavPosition : public CNavGeoPosition {
public:
    CNavGeoPosition &setCoordinates(const CNavGeoPosition &other) __asm__("FUN_085cccac");
};

CNavGeoPosition &CNavPosition::setCoordinates(const CNavGeoPosition &other)
{
    return CNavGeoPosition::operator=(other);
}
