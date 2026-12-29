/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SNavTripInfo;

class CRouteEstimates {
public:
    CRouteEstimates &operator=(const SNavTripInfo &other) __asm__("FUN_081d2c00");

    int m_0;
};

class CSNCNavRouteStub {
public:
    void notify(unsigned id) __asm__("FUN_08e537f8");
    void setTripInfo(const SNavTripInfo &info) __asm__("FUN_08e53928");

private:
    int m_0[32];
    CRouteEstimates m_128;
};

void CSNCNavRouteStub::setTripInfo(const SNavTripInfo &info)
{
    m_128 = info;
    notify(-1073741822);
}
