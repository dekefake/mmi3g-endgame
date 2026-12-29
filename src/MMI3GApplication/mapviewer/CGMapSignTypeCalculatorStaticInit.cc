/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_calculateSignTypeTrace=0x09358f48 _GLOBAL__I_calculateSignTypeTrace=0x09358f2c _Z41__static_initialization_and_destruction_0ii=0x0935763c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN14CGRoadSignTextC1EPKc=0x08078040 _ZN16CGRoadSignStringD1Ev=0x08077774 _ZN18CGRoadSignTypeDataC2EsRK14CGRoadSignTextS2_=0x09357520 calculateSignTypeTrace=0x09d8b7d0 roadSignTypes=0x09d8ae58 */
#include "CHBTraceInfo.h"

class CGRoadSignText {
public:
    CGRoadSignText(const char *text);
    ~CGRoadSignText() {}

private:
    char *m_text;
};

class CGRoadSignString {
public:
    ~CGRoadSignString();

private:
    char *m_text;
};

class CGRoadSignTypeData {
public:
    CGRoadSignTypeData(short type, const CGRoadSignText &country, const CGRoadSignText &road);

private:
    short m_type;
    CGRoadSignString m_country;
    CGRoadSignString m_road;
};

class CGRoadSignType : public CGRoadSignTypeData {
public:
    CGRoadSignType(short type, const CGRoadSignText &country, const CGRoadSignText &road) : CGRoadSignTypeData(type, country, road) {}
};

extern const char countryDE[] __asm__("s_09a15424");
extern const char roadA[] __asm__("s_09a15428");
extern const char roadB[] __asm__("s_09a1542c");
extern const char roadE[] __asm__("s_09a15430");
extern const char countryBE[] __asm__("s_09a15434");
extern const char roadN[] __asm__("s_09a15438");
extern const char countryGB[] __asm__("s_09a1543c");
extern const char roadM[] __asm__("s_09a15440");
extern const char countryIT[] __asm__("s_09a15444");
extern const char roadSS[] __asm__("s_09a15448");
extern const char roadSP[] __asm__("s_09a1544c");
extern const char countryFR[] __asm__("s_09a15450");
extern const char roadD[] __asm__("s_09a15454");
extern const char countryLU[] __asm__("s_09a15458");
extern const char countryNL[] __asm__("s_09a1545c");
extern const char countryAT[] __asm__("s_09a15460");
extern const char roadS[] __asm__("s_09a15464");
extern const char countrySE[] __asm__("s_09a15468");
extern const char roadNone[] __asm__("s_09a1546c");
extern const char countryCH[] __asm__("s_09a15470");
extern const char countryES[] __asm__("s_09a15474");
extern const char roadAP[] __asm__("s_09a15478");
extern const char countryPT[] __asm__("s_09a1547c");
extern const char roadIC[] __asm__("s_09a15480");
extern const char countryAD[] __asm__("s_09a15484");
extern const char roadCG[] __asm__("s_09a15488");
extern const char roadCS[] __asm__("s_09a1548c");
extern const char countryIE[] __asm__("s_09a15490");
extern const char roadR[] __asm__("s_09a15494");
extern const char countryNO[] __asm__("s_09a15498");
extern const char countryFI[] __asm__("s_09a1549c");
extern const char countryPL[] __asm__("s_09a154a0");
extern const char countryCZ[] __asm__("s_09a154a4");
extern const char countrySK[] __asm__("s_09a154a8");
extern const char countrySI[] __asm__("s_09a154ac");
extern const char roadH[] __asm__("s_09a154b0");
extern const char countryGR[] __asm__("s_09a154b4");
extern const char countryHU[] __asm__("s_09a154b8");
extern const char countryIS[] __asm__("s_09a154bc");
extern const char countryLT[] __asm__("s_09a154c0");
extern const char countryEST[] __asm__("s_09a154c4");
extern const char countryLV[] __asm__("s_09a154c8");
extern const char roadP[] __asm__("s_09a154cc");
extern const char countryHR[] __asm__("s_09a154d0");
extern const char countryRU[] __asm__("s_09a154d4");
extern const char countryBG[] __asm__("s_09a154d8");
extern const char countryRO[] __asm__("s_09a154dc");
extern const char roadDN[] __asm__("s_09a154e0");
extern const char countryBA[] __asm__("s_09a154e4");
extern const char countryAL[] __asm__("s_09a154e8");
extern const char roadSH[] __asm__("s_09a154ec");
extern const char countryMK[] __asm__("s_09a154f0");
extern const char countrySCG[] __asm__("s_09a154f4");
extern const char countryDK[] __asm__("s_09a154f8");
extern const char countryUS[] __asm__("s_09a154fc");
extern const char roadI[] __asm__("s_09a15500");
extern const char roadRT[] __asm__("s_09a15504");
extern const char roadSR[] __asm__("s_09a15508");
extern const char roadAK[] __asm__("s_09a1550c");
extern const char roadAZ[] __asm__("s_09a15510");
extern const char roadAR[] __asm__("s_09a15514");
extern const char roadCA[] __asm__("s_09a15518");
extern const char roadCO[] __asm__("s_09a1551c");
extern const char roadCT[] __asm__("s_09a15520");
extern const char roadDC[] __asm__("s_09a15524");
extern const char roadGA[] __asm__("s_09a15528");
extern const char roadHI[] __asm__("s_09a1552c");
extern const char roadID[] __asm__("s_09a15530");
extern const char roadIL[] __asm__("s_09a15534");
extern const char roadIN[] __asm__("s_09a15538");
extern const char roadIA[] __asm__("s_09a1553c");
extern const char roadKS[] __asm__("s_09a15540");
extern const char roadKY[] __asm__("s_09a15544");
extern const char roadLA[] __asm__("s_09a15548");
extern const char roadME[] __asm__("s_09a1554c");
extern const char roadMD[] __asm__("s_09a15550");
extern const char roadMN[] __asm__("s_09a15554");
extern const char roadMS[] __asm__("s_09a15558");
extern const char roadMO[] __asm__("s_09a1555c");
extern const char roadMT[] __asm__("s_09a15560");
extern const char roadNE[] __asm__("s_09a15564");
extern const char roadNV[] __asm__("s_09a15568");
extern const char roadNM[] __asm__("s_09a1556c");
extern const char roadNC[] __asm__("s_09a15570");
extern const char roadND[] __asm__("s_09a15574");
extern const char roadOH[] __asm__("s_09a15578");
extern const char roadOK[] __asm__("s_09a1557c");
extern const char roadOR[] __asm__("s_09a15580");
extern const char roadPA[] __asm__("s_09a15584");
extern const char roadRI[] __asm__("s_09a15588");
extern const char roadSC[] __asm__("s_09a1558c");
extern const char roadSD[] __asm__("s_09a15590");
extern const char roadTN[] __asm__("s_09a15594");
extern const char roadTX[] __asm__("s_09a15598");
extern const char roadUT[] __asm__("s_09a1559c");
extern const char roadVT[] __asm__("s_09a155a0");
extern const char roadVA[] __asm__("s_09a155a4");
extern const char roadWA[] __asm__("s_09a155a8");
extern const char roadWV[] __asm__("s_09a155ac");
extern const char roadWI[] __asm__("s_09a155b0");
extern const char roadWY[] __asm__("s_09a155b4");
extern const char countryCDN[] __asm__("s_09a155b8");
extern const char roadTCH[] __asm__("s_09a155bc");
extern const char roadHWY[] __asm__("s_09a155c0");
extern const char roadAUT[] __asm__("s_09a155c4");
extern const char countryZA[] __asm__("s_09a155c8");
extern const char countryLS[] __asm__("s_09a155cc");
extern const char countryNA[] __asm__("s_09a155d0");
extern const char countryBO[] __asm__("s_09a155d4");
extern const char countryRN[] __asm__("s_09a155d8");
extern const char roadMR[] __asm__("s_09a155dc");
extern const char countryAU[] __asm__("s_09a155e0");
extern const char roadNI[] __asm__("s_09a155e4");
extern const char roadF[] __asm__("s_09a155e8");
extern const char roadX[] __asm__("s_09a155ec");
extern const char roadMI[] __asm__("s_09a155f0");
extern const char roadAI[] __asm__("s_09a155f4");
extern const char roadC[] __asm__("s_09a155f8");
extern const char roadT[] __asm__("s_09a155fc");
extern const char countryNZ[] __asm__("s_09a15600");
extern const char countrySG[] __asm__("s_09a15604");
extern const char roadAJ[] __asm__("s_09a15608");
extern const char countryTW[] __asm__("s_09a1560c");
extern const char countryCQ[] __asm__("s_09a15610");
extern const char countryHK[] __asm__("s_09a15614");
extern const char countryMC[] __asm__("s_09a15618");
extern const char countryAE[] __asm__("s_09a1561c");
extern const char countryBH[] __asm__("s_09a15620");
extern const char countryKW[] __asm__("s_09a15624");
extern const char countryOM[] __asm__("s_09a15628");
extern const char countryQA[] __asm__("s_09a1562c");

extern const char calculateSignTypeTraceName[] __asm__("s_09a153e0");

CHBTraceInfo calculateSignTypeTrace(calculateSignTypeTraceName);
CGRoadSignType roadSignTypes[] = {
    CGRoadSignType(65, countryDE, roadA),
    CGRoadSignType(66, countryDE, roadB),
    CGRoadSignType(67, countryDE, roadE),
    CGRoadSignType(68, countryBE, roadE),
    CGRoadSignType(69, countryBE, roadA),
    CGRoadSignType(70, countryBE, roadN),
    CGRoadSignType(77, countryGB, roadM),
    CGRoadSignType(78, countryGB, roadA),
    CGRoadSignType(32, countryGB, roadB),
    CGRoadSignType(82, countryIT, roadE),
    CGRoadSignType(83, countryIT, roadA),
    CGRoadSignType(84, countryIT, roadSS),
    CGRoadSignType(84, countryIT, roadSP),
    CGRoadSignType(79, countryFR, roadE),
    CGRoadSignType(80, countryFR, roadA),
    CGRoadSignType(81, countryFR, roadN),
    CGRoadSignType(66, countryFR, roadD),
    CGRoadSignType(85, countryLU, roadE),
    CGRoadSignType(86, countryLU, roadA),
    CGRoadSignType(87, countryLU, roadN),
    CGRoadSignType(88, countryNL, roadE),
    CGRoadSignType(89, countryNL, roadA),
    CGRoadSignType(90, countryNL, roadN),
    CGRoadSignType(97, countryAT, roadE),
    CGRoadSignType(98, countryAT, roadA),
    CGRoadSignType(99, countryAT, roadS),
    CGRoadSignType(100, countryAT, roadB),
    CGRoadSignType(101, countrySE, roadE),
    CGRoadSignType(102, countrySE, roadNone),
    CGRoadSignType(103, countryCH, roadE),
    CGRoadSignType(104, countryCH, roadA),
    CGRoadSignType(105, countryCH, roadN),
    CGRoadSignType(106, countryES, roadE),
    CGRoadSignType(107, countryES, roadA),
    CGRoadSignType(107, countryES, roadAP),
    CGRoadSignType(108, countryES, roadN),
    CGRoadSignType(109, countryPT, roadA),
    CGRoadSignType(110, countryPT, roadN),
    CGRoadSignType(111, countryPT, roadE),
    CGRoadSignType(32, countryPT, roadIC),
    CGRoadSignType(112, countryAD, roadCG),
    CGRoadSignType(113, countryAD, roadCS),
    CGRoadSignType(114, countryIE, roadM),
    CGRoadSignType(115, countryIE, roadN),
    CGRoadSignType(116, countryIE, roadR),
    CGRoadSignType(117, countryNO, roadE),
    CGRoadSignType(118, countryNO, roadNone),
    CGRoadSignType(119, countryNO, roadNone),
    CGRoadSignType(120, countryFI, roadE),
    CGRoadSignType(121, countryFI, roadNone),
    CGRoadSignType(122, countryFI, roadNone),
    CGRoadSignType(187, countryPL, roadE),
    CGRoadSignType(188, countryPL, roadA),
    CGRoadSignType(189, countryPL, roadS),
    CGRoadSignType(228, countryCZ, roadE),
    CGRoadSignType(246, countryCZ, roadD),
    CGRoadSignType(252, countryCZ, roadR),
    CGRoadSignType(166, countrySK, roadE),
    CGRoadSignType(168, countrySK, roadD),
    CGRoadSignType(169, countrySK, roadNone),
    CGRoadSignType(170, countrySI, roadE),
    CGRoadSignType(171, countrySI, roadA),
    CGRoadSignType(172, countrySI, roadH),
    CGRoadSignType(173, countryGR, roadE),
    CGRoadSignType(174, countryGR, roadNone),
    CGRoadSignType(175, countryHU, roadE),
    CGRoadSignType(176, countryHU, roadM),
    CGRoadSignType(177, countryHU, roadNone),
    CGRoadSignType(178, countryIS, roadNone),
    CGRoadSignType(179, countryIS, roadNone),
    CGRoadSignType(184, countryLT, roadE),
    CGRoadSignType(185, countryLT, roadA),
    CGRoadSignType(186, countryLT, roadNone),
    CGRoadSignType(180, countryEST, roadE),
    CGRoadSignType(181, countryEST, roadNone),
    CGRoadSignType(182, countryEST, roadNone),
    CGRoadSignType(183, countryEST, roadNone),
    CGRoadSignType(198, countryLV, roadE),
    CGRoadSignType(199, countryLV, roadA),
    CGRoadSignType(200, countryLV, roadP),
    CGRoadSignType(201, countryHR, roadE),
    CGRoadSignType(202, countryHR, roadA),
    CGRoadSignType(203, countryHR, roadNone),
    CGRoadSignType(257, countryRU, roadE),
    CGRoadSignType(258, countryRU, roadM),
    CGRoadSignType(259, countryRU, roadA),
    CGRoadSignType(260, countryRU, roadP),
    CGRoadSignType(261, countryRU, roadM),
    CGRoadSignType(262, countryRU, roadA),
    CGRoadSignType(263, countryRU, roadP),
    CGRoadSignType(1, countryBG, roadE),
    CGRoadSignType(2, countryBG, roadA),
    CGRoadSignType(3, countryBG, roadNone),
    CGRoadSignType(6, countryRO, roadE),
    CGRoadSignType(8, countryRO, roadA),
    CGRoadSignType(9, countryRO, roadDN),
    CGRoadSignType(14, countryBA, roadE),
    CGRoadSignType(15, countryBA, roadNone),
    CGRoadSignType(16, countryBA, roadM),
    CGRoadSignType(17, countryBA, roadR),
    CGRoadSignType(18, countryAL, roadE),
    CGRoadSignType(19, countryAL, roadA),
    CGRoadSignType(20, countryAL, roadSH),
    CGRoadSignType(23, countryMK, roadE),
    CGRoadSignType(24, countryMK, roadM),
    CGRoadSignType(26, countrySCG, roadE),
    CGRoadSignType(27, countrySCG, roadNone),
    CGRoadSignType(28, countrySCG, roadM),
    CGRoadSignType(29, countrySCG, roadR),
    CGRoadSignType(75, countryDK, roadE),
    CGRoadSignType(76, countryDK, roadNone),
    CGRoadSignType(48, countryUS, roadI),
    CGRoadSignType(49, countryUS, countryUS),
    CGRoadSignType(192, countryUS, roadRT),
    CGRoadSignType(193, countryUS, roadRT),
    CGRoadSignType(194, countryUS, roadRT),
    CGRoadSignType(195, countryUS, roadRT),
    CGRoadSignType(196, countryUS, roadSR),
    CGRoadSignType(197, countryUS, roadSR),
    CGRoadSignType(296, countryUS, countryAL),
    CGRoadSignType(279, countryUS, roadAK),
    CGRoadSignType(297, countryUS, roadAZ),
    CGRoadSignType(298, countryUS, roadAR),
    CGRoadSignType(312, countryUS, roadCA),
    CGRoadSignType(294, countryUS, roadCO),
    CGRoadSignType(283, countryUS, roadCT),
    CGRoadSignType(299, countryUS, roadDC),
    CGRoadSignType(300, countryUS, roadGA),
    CGRoadSignType(313, countryUS, roadHI),
    CGRoadSignType(301, countryUS, roadID),
    CGRoadSignType(284, countryUS, roadIL),
    CGRoadSignType(285, countryUS, roadIN),
    CGRoadSignType(272, countryUS, roadIA),
    CGRoadSignType(280, countryUS, roadKS),
    CGRoadSignType(273, countryUS, roadKY),
    CGRoadSignType(302, countryUS, roadLA),
    CGRoadSignType(50, countryUS, roadME),
    CGRoadSignType(286, countryUS, roadMD),
    CGRoadSignType(277, countryUS, roadM),
    CGRoadSignType(303, countryUS, roadMN),
    CGRoadSignType(274, countryUS, roadMS),
    CGRoadSignType(304, countryUS, roadMO),
    CGRoadSignType(288, countryUS, roadMT),
    CGRoadSignType(309, countryUS, roadNE),
    CGRoadSignType(305, countryUS, roadNV),
    CGRoadSignType(275, countryUS, roadNM),
    CGRoadSignType(278, countryUS, roadNC),
    CGRoadSignType(281, countryUS, roadND),
    CGRoadSignType(306, countryUS, roadOH),
    CGRoadSignType(276, countryUS, roadOK),
    CGRoadSignType(314, countryUS, roadOR),
    CGRoadSignType(310, countryUS, roadPA),
    CGRoadSignType(289, countryUS, roadRI),
    CGRoadSignType(290, countryUS, roadSC),
    CGRoadSignType(307, countryUS, roadSD),
    CGRoadSignType(308, countryUS, roadTN),
    CGRoadSignType(291, countryUS, roadTX),
    CGRoadSignType(315, countryUS, roadUT),
    CGRoadSignType(295, countryUS, roadVT),
    CGRoadSignType(316, countryUS, roadVA),
    CGRoadSignType(282, countryUS, roadWA),
    CGRoadSignType(292, countryUS, roadWV),
    CGRoadSignType(311, countryUS, roadWI),
    CGRoadSignType(293, countryUS, roadWY),
    CGRoadSignType(60, countryCDN, roadTCH),
    CGRoadSignType(72, countryCDN, roadHWY),
    CGRoadSignType(73, countryCDN, roadAUT),
    CGRoadSignType(55, countryZA, roadN),
    CGRoadSignType(56, countryZA, roadR),
    CGRoadSignType(57, countryZA, roadM),
    CGRoadSignType(48, countryLS, roadN),
    CGRoadSignType(48, countryNA, roadN),
    CGRoadSignType(48, countryBO, roadN),
    CGRoadSignType(55, countryRN, roadMR),
    CGRoadSignType(33, countryAU, roadNI),
    CGRoadSignType(35, countryAU, roadN),
    CGRoadSignType(36, countryAU, roadS),
    CGRoadSignType(37, countryAU, roadF),
    CGRoadSignType(38, countryAU, roadX),
    CGRoadSignType(40, countryAU, roadMI),
    CGRoadSignType(41, countryAU, roadM),
    CGRoadSignType(42, countryAU, roadAI),
    CGRoadSignType(43, countryAU, roadA),
    CGRoadSignType(45, countryAU, roadB),
    CGRoadSignType(46, countryAU, roadC),
    CGRoadSignType(47, countryAU, roadT),
    CGRoadSignType(322, countryNZ, roadS),
    CGRoadSignType(347, countrySG, roadS),
    CGRoadSignType(349, countryRN, roadS),
    CGRoadSignType(350, countryRN, roadS),
    CGRoadSignType(350, countryRN, roadE),
    CGRoadSignType(350, countryRN, roadAJ),
    CGRoadSignType(164, countryTW, roadA),
    CGRoadSignType(0, countryCQ, roadA),
    CGRoadSignType(160, countryHK, roadHWY),
    CGRoadSignType(48, countryMC, roadN),
    CGRoadSignType(336, countryAE, roadR),
    CGRoadSignType(338, countryBH, roadR),
    CGRoadSignType(339, countryKW, roadR),
    CGRoadSignType(340, countryOM, roadR),
    CGRoadSignType(341, countryQA, roadR),
    CGRoadSignType(343, roadSR, roadR),
};
