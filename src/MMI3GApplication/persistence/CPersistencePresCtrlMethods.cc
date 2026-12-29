/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDatabaseAccessPresCtrl {
public:
    void requestSetMedium(const int &medium) __asm__("FUN_08900b64");
};

class CPersistencePresCtrl {
public:
    CDatabaseAccessPresCtrl *database() __asm__("FUN_088f1a84");
    void requestSetMedium(const int &medium) __asm__("FUN_088f1af8");
};

void CPersistencePresCtrl::requestSetMedium(const int &medium)
{
    database()->requestSetMedium(medium);
}
