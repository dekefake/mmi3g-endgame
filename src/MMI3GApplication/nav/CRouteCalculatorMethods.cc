/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRouteCalculatorData {
public:
    int m_0;
};

class CRouteCalculator {
public:
    void construct() __asm__("FUN_08287bc0");

private:
    int m_0[27];
    CRouteCalculatorData m_108;
    int m_112[350];
    CRouteCalculatorData m_1512;
};

void initDetails(void *details) __asm__("FUN_082083f4");
void initVector(void *vector) __asm__("FUN_0828b29c");

void CRouteCalculator::construct()
{
    initDetails(&m_108);
    initVector(&m_1512);
}
