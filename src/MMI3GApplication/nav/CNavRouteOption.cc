/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CNavRouteOption;

class CNavRouteOption {
public:
    int vfd4() __asm__("FUN_0833d53c");
    int vf0c() __asm__("FUN_0833d572");
    int vf10() __asm__("FUN_0833d5a8");
    int vf14() __asm__("FUN_0833d5e0");
    int vf18() __asm__("FUN_0833d61c");
    int vf1c() __asm__("FUN_0833d656");
    int vf20() __asm__("FUN_0833d692");
    int vf24() __asm__("FUN_0833d6ce");
    int vf28() __asm__("FUN_0833d70a");
    int vf2c() __asm__("FUN_0833d746");
    int vf30() __asm__("FUN_0833d782");
    int vf34() __asm__("FUN_0833d7c4");
    int vf38() __asm__("FUN_0833d808");
    int vf3c() __asm__("FUN_0833d81c");
    int vf40() __asm__("FUN_0833d832");
    int vf44() __asm__("FUN_0833d848");
    int vf48() __asm__("FUN_0833d85e");
    int vf4c() __asm__("FUN_0833d874");
    int vf50() __asm__("FUN_0833d88a");
    int vf54() __asm__("FUN_0833d8a0");
    int vf58() __asm__("FUN_0833d8b6");
    int vf5c() __asm__("FUN_0833d8f8");
    int vf60() __asm__("FUN_0833d93c");
    int vf64() __asm__("FUN_0833d980");
    int vf68() __asm__("FUN_0833d9c4");
    int vf6c() __asm__("FUN_0833da08");
    int vf70() __asm__("FUN_0833da3e");
    int vf74() __asm__("FUN_0833da70");
    int vf78() __asm__("FUN_0833daa4");
    int vf7c() __asm__("FUN_0833dad8");
    int vf80() __asm__("FUN_0833db0e");
    int vf84() __asm__("FUN_0833db50");
    int vf88() __asm__("FUN_0833db90");
    int vf8c() __asm__("FUN_0833dbd0");
    int vf90() __asm__("FUN_0833dc10");
    int vf94() __asm__("FUN_0833dc54");
    int vf98() __asm__("FUN_0833dc98");
    int vf9c() __asm__("FUN_0833dcdc");
    int vfa0() __asm__("FUN_0833dd24");
    int vfa4() __asm__("FUN_0833dd70");
    int vfa8() __asm__("FUN_0833ddb8");
    int vfac() __asm__("FUN_0833de04");
    int vfb0() __asm__("FUN_0833de50");
    int vfb4() __asm__("FUN_0833de9c");
    int isFast() const __asm__("FUN_0833dee8");
    int isShort() const __asm__("FUN_0833df34");
    int isEconomic() const __asm__("FUN_0833df84");
    int isDynamic() const __asm__("FUN_0833dfd4");
    int vfc8() __asm__("FUN_0833e020");
    int vfcc() __asm__("FUN_0833e070");
    int vfd0() __asm__("FUN_0833e0c0");

    int m_0;
    unsigned m_4;
    unsigned m_8;
};

int CNavRouteOption::vfd4()
{
    return ((unsigned)(m_4 >> 2) >> 2) & 1;
}

int CNavRouteOption::vf0c()
{
    return (m_4 >> 5) & 1;
}

int CNavRouteOption::vf10()
{
    return (m_4 >> 6) & 1;
}

int CNavRouteOption::vf14()
{
    return (m_4 >> 7) & 1;
}

int CNavRouteOption::vf18()
{
    return (m_4 >> 8) & 1;
}

int CNavRouteOption::vf1c()
{
    return (m_4 >> 12) & 1;
}

int CNavRouteOption::vf20()
{
    return (m_4 >> 11) & 1;
}

int CNavRouteOption::vf24()
{
    return ((unsigned)(m_4 >> 8) >> 1) & 1;
}

int CNavRouteOption::vf28()
{
    return ((unsigned)(m_4 >> 8) >> 2) & 1;
}

int CNavRouteOption::vf2c()
{
    return (m_4 >> 13) & 1;
}

int CNavRouteOption::vf30()
{
    return (m_4 >> 14) & 1;
}

int CNavRouteOption::vf34()
{
    return (m_4 >> 15) & 1;
}

int CNavRouteOption::vf38()
{
    return (m_4 >> 16) & 1;
}

int CNavRouteOption::vf3c()
{
    return ((unsigned)(m_4 >> 16) >> 1) & 1;
}

int CNavRouteOption::vf40()
{
    return ((unsigned)(m_4 >> 16) >> 2) & 1;
}

int CNavRouteOption::vf44()
{
    return (m_4 >> 19) & 1;
}

int CNavRouteOption::vf48()
{
    return (m_4 >> 20) & 1;
}

int CNavRouteOption::vf4c()
{
    return ((unsigned)(m_4 >> 16) >> 8) & 1;
}

int CNavRouteOption::vf50()
{
    return (m_4 >> 23) & 1;
}

int CNavRouteOption::vf54()
{
    return (m_4 >> 21) & 1;
}

int CNavRouteOption::vf58()
{
    return (m_4 >> 22) & 1;
}

int CNavRouteOption::vf5c()
{
    return (m_4 >> 25) & 1;
}

int CNavRouteOption::vf60()
{
    return (m_4 >> 26) & 1;
}

int CNavRouteOption::vf64()
{
    return (m_4 >> 27) & 1;
}

int CNavRouteOption::vf68()
{
    return (m_4 >> 28) & 1;
}

int CNavRouteOption::vf6c()
{
    return (m_4 >> 29) & 1;
}

int CNavRouteOption::vf70()
{
    return m_4 & 1;
}

int CNavRouteOption::vf74()
{
    return (m_4 >> 1) & 1;
}

int CNavRouteOption::vf78()
{
    return (m_4 >> 2) & 1;
}

int CNavRouteOption::vf7c()
{
    return ((unsigned)(m_4 >> 2) >> 1) & 1;
}

int CNavRouteOption::vf80()
{
    return ((unsigned)(m_4 >> 2) >> 2) & 1;
}

int CNavRouteOption::vf84()
{
    return m_8 & 1;
}

int CNavRouteOption::vf88()
{
    return (m_8 >> 1) & 1;
}

int CNavRouteOption::vf8c()
{
    return (m_8 >> 2) & 1;
}

int CNavRouteOption::vf90()
{
    return ((unsigned)(m_8 >> 2) >> 1) & 1;
}

int CNavRouteOption::vf94()
{
    return ((unsigned)(m_8 >> 2) >> 2) & 1;
}

int CNavRouteOption::vf98()
{
    return (m_8 >> 5) & 1;
}

int CNavRouteOption::vf9c()
{
    return (m_8 >> 6) & 1;
}

int CNavRouteOption::vfa0()
{
    return (m_8 >> 7) & 1;
}

int CNavRouteOption::vfa4()
{
    return (m_8 >> 8) & 1;
}

int CNavRouteOption::vfa8()
{
    return ((unsigned)(m_8 >> 8) >> 1) & 1;
}

int CNavRouteOption::vfac()
{
    return ((unsigned)(m_8 >> 8) >> 2) & 1;
}

int CNavRouteOption::vfb0()
{
    return (m_8 >> 11) & 1;
}

int CNavRouteOption::vfb4()
{
    return (m_8 >> 12) & 1;
}

int CNavRouteOption::isFast() const
{
    return (m_8 >> 13) & 1;
}

int CNavRouteOption::isShort() const
{
    return (m_8 >> 14) & 1;
}

int CNavRouteOption::isEconomic() const
{
    return (m_8 >> 15) & 1;
}

int CNavRouteOption::isDynamic() const
{
    return (m_8 >> 16) & 1;
}

int CNavRouteOption::vfc8()
{
    return ((unsigned)(m_8 >> 16) >> 1) & 1;
}

int CNavRouteOption::vfcc()
{
    return ((unsigned)(m_8 >> 16) >> 2) & 1;
}

int CNavRouteOption::vfd0()
{
    return (m_8 >> 19) & 1;
}
