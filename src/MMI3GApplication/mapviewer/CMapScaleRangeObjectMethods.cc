/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CStyleArchive;

class CMapScaleRangeObject {
public:
    CStyleArchive *instance() __asm__("FUN_08558370");
};

class CStyleArchive {
public:
    static CStyleArchive *instance() __asm__("FUN_08557254");
};

CStyleArchive *CMapScaleRangeObject::instance()
{
    return CStyleArchive::instance();
}
