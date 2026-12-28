/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneLoaderMap {
    int value;
    const char *name;
    void *arg;
};

void AC75_GetInterface() __asm__("FUN_0816807c");
void SieHfp_GetInterface() __asm__("FUN_081881e0");
void Iphone_GetInterface() __asm__("FUN_08199750");
void Hfp10Clcc_GetInterface() __asm__("FUN_0819647c");
void MotHfp15_GetInterface() __asm__("FUN_08192f6c");
void Hfp10_GetInterface() __asm__("FUN_0817154c");
void N6310_GetInterface() __asm__("FUN_081764fc");
void N3230_GetInterface() __asm__("FUN_0817404c");
void Mot_GetInterface() __asm__("FUN_08190720");
void MotV3Hfp_GetInterface() __asm__("FUN_0818dfe0");
void Hfp15_GetInterface() __asm__("FUN_0818b3d8");
void Hfp_GetInterface() __asm__("FUN_0816f3a4");
void AppleIphone_GetInterface() __asm__("FUN_0819c224");
void Mds_GetInterface() __asm__("FUN_08178788");
void Psc_GetInterface() __asm__("FUN_0818073c");
void GsmSia_GetInterface() __asm__("FUN_0817d2cc");
void Ecall_GetInterface() __asm__("FUN_0819f194");

struct GPhoneLoaderMap loader_siemens_AC75[1] = {
    { 0, 0, AC75_GetInterface },
};

struct GPhoneLoaderMap loader_siemens_S55[4] = {
    { 2, "__HFP10CCAP__", SieHfp_GetInterface },
    { 1, "__HFP10CLCC__", SieHfp_GetInterface },
    { 3, "__HFP15__", SieHfp_GetInterface },
    { 0, 0, SieHfp_GetInterface },
};

struct GPhoneLoaderMap loader_siemens_SXG75[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_siemens[15] = {
    { 2, "AC75", loader_siemens_AC75 },
    { 3, "S55", loader_siemens_S55 },
    { 4, "S56", loader_siemens_S55 },
    { 5, "S65", loader_siemens_S55 },
    { 8, "SP65", loader_siemens_S55 },
    { 7, "SK6R", loader_siemens_S55 },
    { 6, "S75", loader_siemens_S55 },
    { 9, "CX75", loader_siemens_S55 },
    { 10, "SL75", loader_siemens_S55 },
    { 11, "M75", loader_siemens_S55 },
    { 12, "SXG75", loader_siemens_SXG75 },
    { 13, "EF81", loader_siemens_S55 },
    { 14, "EL71", loader_siemens_S55 },
    { 15, "S68", loader_siemens_S55 },
    { 0, 0, loader_siemens_SXG75 },
};

struct GPhoneLoaderMap loader_NOKIA_NOKIA_6310I[4] = {
    { 2, "__HFP10CCAP__", N6310_GetInterface },
    { 1, "__HFP10CLCC__", N6310_GetInterface },
    { 3, "__HFP15__", N6310_GetInterface },
    { 0, 0, N6310_GetInterface },
};

struct GPhoneLoaderMap loader_NOKIA_NOKIA_3230[4] = {
    { 2, "__HFP10CCAP__", N3230_GetInterface },
    { 1, "__HFP10CLCC__", N3230_GetInterface },
    { 3, "__HFP15__", N3230_GetInterface },
    { 0, 0, N3230_GetInterface },
};

struct GPhoneLoaderMap loader_NOKIA_NOKIA_3650[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_NOKIA_NOKIA_6233[4] = {
    { 2, "__HFP10CCAP__", Hfp10Clcc_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", Hfp10Clcc_GetInterface },
    { 0, 0, Hfp10Clcc_GetInterface },
};

struct GPhoneLoaderMap loader_NOKIA[25] = {
    { 9, "NOKIA 6310I", loader_NOKIA_NOKIA_6310I },
    { 22, "NOKIA 8910I", loader_NOKIA_NOKIA_6310I },
    { 1, "NOKIA 3230", loader_NOKIA_NOKIA_3230 },
    { 2, "NOKIA 3650", loader_NOKIA_NOKIA_3650 },
    { 10, "NOKIA 6310", loader_NOKIA_NOKIA_6310I },
    { 3, "NOKIA 6021", loader_NOKIA_NOKIA_3650 },
    { 4, "NOKIA 6230I", loader_NOKIA_NOKIA_3230 },
    { 5, "NOKIA 6230", loader_NOKIA_NOKIA_3230 },
    { 6, "NOKIA 6233", loader_NOKIA_NOKIA_6233 },
    { 7, "NOKIA 6220", loader_NOKIA_NOKIA_3230 },
    { 8, "NOKIA 6265I", loader_NOKIA_NOKIA_3650 },
    { 11, "NOKIA 6600", loader_NOKIA_NOKIA_3650 },
    { 12, "NOKIA 6630", loader_NOKIA_NOKIA_3230 },
    { 13, "NOKIA 6650", loader_NOKIA_NOKIA_3650 },
    { 14, "NOKIA 6680", loader_NOKIA_NOKIA_3230 },
    { 15, "NOKIA 6682", loader_NOKIA_NOKIA_3230 },
    { 16, "NOKIA 6810", loader_NOKIA_NOKIA_3650 },
    { 17, "NOKIA 6820", loader_NOKIA_NOKIA_3230 },
    { 18, "NOKIA 6822", loader_NOKIA_NOKIA_3230 },
    { 19, "NOKIA 7600", loader_NOKIA_NOKIA_3230 },
    { 20, "NOKIA 7610", loader_NOKIA_NOKIA_3230 },
    { 21, "NOKIA 8801", loader_NOKIA_NOKIA_3230 },
    { 23, "NOKIA 9300", loader_NOKIA_NOKIA_3230 },
    { 24, "NOKIA 9500", loader_NOKIA_NOKIA_3230 },
    { 0, 0, loader_NOKIA_NOKIA_3650 },
};

struct GPhoneLoaderMap loader_MOTOROLA_V600[4] = {
    { 2, "__HFP10CCAP__", Mot_GetInterface },
    { 1, "__HFP10CLCC__", Mot_GetInterface },
    { 3, "__HFP15__", Mot_GetInterface },
    { 0, 0, Mot_GetInterface },
};

struct GPhoneLoaderMap loader_MOTOROLA_E815[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_MOTOROLA_E1[4] = {
    { 2, "__HFP10CCAP__", MotV3Hfp_GetInterface },
    { 1, "__HFP10CLCC__", MotV3Hfp_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, MotV3Hfp_GetInterface },
};

struct GPhoneLoaderMap loader_MOTOROLA[23] = {
    { 1, "MODEL=V600", loader_MOTOROLA_V600 },
    { 2, "MODEL=V635", loader_MOTOROLA_V600 },
    { 3, "MODEL=V525M", loader_MOTOROLA_V600 },
    { 4, "MODEL=E550", loader_MOTOROLA_V600 },
    { 5, "MODEL=E815", loader_MOTOROLA_E815 },
    { 6, "MODEL=E1000", loader_MOTOROLA_V600 },
    { 7, "MODEL=E1", loader_MOTOROLA_E1 },
    { 8, "MODEL=K1MM", loader_MOTOROLA_V600 },
    { 9, "MODEL=L6", loader_MOTOROLA_V600 },
    { 10, "MODEL=L7", loader_MOTOROLA_V600 },
    { 11, "MODEL=PEBL U6", loader_MOTOROLA_E1 },
    { 12, "MOTOROLA CDMA FRANKLIN PHONE", loader_MOTOROLA_E1 },
    { 16, "MODEL=RAZRV3XV", loader_MOTOROLA_V600 },
    { 20, "MODEL=V360", loader_MOTOROLA_V600 },
    { 14, "MODEL=V3C", loader_MOTOROLA_E1 },
    { 15, "MODEL=V3M", loader_MOTOROLA_E1 },
    { 13, "MODEL=V3", loader_MOTOROLA_E1 },
    { 17, "MODEL=V500", loader_MOTOROLA_V600 },
    { 18, "MODEL=V551", loader_MOTOROLA_V600 },
    { 19, "MODEL=V557", loader_MOTOROLA_V600 },
    { 21, "MODEL=FOMA M702IG", loader_MOTOROLA_E1 },
    { 22, "MODEL=FOMA M702IS", loader_MOTOROLA_E1 },
    { 0, 0, loader_MOTOROLA_E815 },
};

struct GPhoneLoaderMap loader_SONY_ERICSSON_AAB_1022012_BV[4] = {
    { 2, "__HFP10CCAP__", Hfp15_GetInterface },
    { 1, "__HFP10CLCC__", Hfp15_GetInterface },
    { 3, "__HFP15__", Hfp15_GetInterface },
    { 0, 0, Hfp15_GetInterface },
};

struct GPhoneLoaderMap loader_SONY_ERICSSON_other[4] = {
    { 2, "__HFP10CCAP__", Hfp15_GetInterface },
    { 1, "__HFP10CLCC__", Hfp15_GetInterface },
    { 3, "__HFP15__", Hfp15_GetInterface },
    { 0, 0, Hfp15_GetInterface },
};

struct GPhoneLoaderMap loader_SONY_ERICSSON[43] = {
    { 14, "AAB-1022012-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 5, "AAB-1032011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 17, "AAB-1022041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 4, "AAB-1021041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 3, "AAB-1022011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 6, "AAB-1021051-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 7, "AAB-1021011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 28, "AAB-1031011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 8, "AAB-1021012-CN", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 9, "AAB-1021012-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 29, "AAB-1031012-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 31, "AAB-1022021-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 1, "AAB-1022013-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 10, "AAB-1021031-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 18, "AAC-1052021-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 27, "AAC-1052041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 32, "AAC-1052022-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 11, "AAC-1052012-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 19, "AAD-3021021-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 20, "AAD-3022041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 21, "AAD-3052071-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 22, "AAD-3022031-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 23, "AAD-3022061-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 24, "AAD-3252011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 30, "AAD-3022101-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 35, "AAD-3022021-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 13, "AAD-3022051-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 36, "AAD-3052041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 2, "AAD-3022011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 37, "AAD-3052021-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 40, "AAD-3022044-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 42, "AAD-3021011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 33, "AAF-1052041-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 34, "AAF-1052051-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 41, "AAF-1052043-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 15, "FAD-3022018-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 16, "FAD-3022019-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 12, "FAD-3022012-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 25, "FAD-3022015-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 26, "FAD-3022011-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 38, "FAD-3022013-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 39, "FAD-3022017-BV", loader_SONY_ERICSSON_AAB_1022012_BV },
    { 0, 0, loader_SONY_ERICSSON_other },
};

struct GPhoneLoaderMap loader_RESEARCH_IN_MOTION_BLACKBERRY_8700[4] = {
    { 2, "__HFP10CCAP__", Hfp_GetInterface },
    { 1, "__HFP10CLCC__", Hfp_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp_GetInterface },
};

struct GPhoneLoaderMap loader_RESEARCH_IN_MOTION_BLACKBERRY_8100[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp_GetInterface },
};

struct GPhoneLoaderMap loader_RESEARCH_IN_MOTION_other[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_RESEARCH_IN_MOTION[9] = {
    { 1, "BLACKBERRY 8700", loader_RESEARCH_IN_MOTION_BLACKBERRY_8700 },
    { 2, "BLACKBERRY 8100", loader_RESEARCH_IN_MOTION_BLACKBERRY_8100 },
    { 3, "BLACKBERRY 7290", loader_RESEARCH_IN_MOTION_BLACKBERRY_8700 },
    { 4, "BLACKBERRY 7250", loader_RESEARCH_IN_MOTION_BLACKBERRY_8700 },
    { 5, "BLACKBERRY 7130E", loader_RESEARCH_IN_MOTION_BLACKBERRY_8700 },
    { 6, "BLACKBERRY 7100", loader_RESEARCH_IN_MOTION_BLACKBERRY_8700 },
    { 7, "BLACKBERRY 8800", loader_RESEARCH_IN_MOTION_BLACKBERRY_8100 },
    { 8, "BLACKBERRY", loader_RESEARCH_IN_MOTION_BLACKBERRY_8100 },
    { 0, 0, loader_RESEARCH_IN_MOTION_other },
};

struct GPhoneLoaderMap loader_SHARP_804SH[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_SHARP[4] = {
    { 1, "804SH", loader_SHARP_804SH },
    { 2, "904SH", loader_SHARP_804SH },
    { 3, "905SH", loader_SHARP_804SH },
    { 0, 0, loader_SHARP_804SH },
};

struct GPhoneLoaderMap loader_APPLE_INC_IPHONE[5] = {
    { 2, "__HFP10CCAP__", AppleIphone_GetInterface },
    { 1, "__HFP10CLCC__", AppleIphone_GetInterface },
    { 3, "__HFP15__", AppleIphone_GetInterface },
    { 4, "1.1.3", AppleIphone_GetInterface },
    { 0, 0, AppleIphone_GetInterface },
};

struct GPhoneLoaderMap loader_APPLE_INC_other[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_APPLE_INC[2] = {
    { 1, "IPHONE", loader_APPLE_INC_IPHONE },
    { 0, 0, loader_APPLE_INC_other },
};

struct GPhoneLoaderMap loader_SAMSUNG_SGH_U700[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_SAMSUNG[2] = {
    { 1, "SGH-U700", loader_SAMSUNG_SGH_U700 },
    { 0, 0, loader_SAMSUNG_SGH_U700 },
};

struct GPhoneLoaderMap loader_xxWAVECOMxx_MDS[1] = {
    { 0, 0, Mds_GetInterface },
};

struct GPhoneLoaderMap loader_xxWAVECOMxx_other[1] = {
    { 0, 0, Mds_GetInterface },
};

struct GPhoneLoaderMap loader_xxWAVECOMxx[2] = {
    { 1, "MODEL=MDS", loader_xxWAVECOMxx_MDS },
    { 0, 0, loader_xxWAVECOMxx_other },
};

struct GPhoneLoaderMap loader_PACUSTIC_PSC[1] = {
    { 0, 0, Psc_GetInterface },
};

struct GPhoneLoaderMap loader_PACUSTIC_GSM_SIA[4] = {
    { 2, "__HFP10CCAP__", GsmSia_GetInterface },
    { 1, "__HFP10CLCC__", GsmSia_GetInterface },
    { 3, "__HFP15__", GsmSia_GetInterface },
    { 0, 0, GsmSia_GetInterface },
};

struct GPhoneLoaderMap loader_PACUSTIC_other[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_PACUSTIC[3] = {
    { 1, "MODEL=PSC", loader_PACUSTIC_PSC },
    { 2, "GSM-SIA", loader_PACUSTIC_GSM_SIA },
    { 0, 0, loader_PACUSTIC_other },
};

struct GPhoneLoaderMap loader_xxHBxx_ECALL[1] = {
    { 0, 0, Ecall_GetInterface },
};

struct GPhoneLoaderMap loader_xxHBxx_other[1] = {
    { 0, 0, Ecall_GetInterface },
};

struct GPhoneLoaderMap loader_xxHBxx[2] = {
    { 4, "MODEL=ECALL", loader_xxHBxx_ECALL },
    { 0, 0, loader_xxHBxx_other },
};

struct GPhoneLoaderMap loader_default_other[4] = {
    { 2, "__HFP10CCAP__", Iphone_GetInterface },
    { 1, "__HFP10CLCC__", Hfp10Clcc_GetInterface },
    { 3, "__HFP15__", MotHfp15_GetInterface },
    { 0, 0, Hfp10_GetInterface },
};

struct GPhoneLoaderMap loader_default[1] = {
    { 0, 0, loader_default_other },
};

struct GPhoneLoaderMap loader_vendors[13] __asm__("d_083b1b54") = {
    { 1, "SIEMENS", loader_siemens },
    { 1, "BENQ-SIEMENS", loader_siemens },
    { 2, "NOKIA", loader_NOKIA },
    { 3, "MOTOROLA", loader_MOTOROLA },
    { 4, "SONY ERICSSON", loader_SONY_ERICSSON },
    { 5, "RESEARCH IN MOTION", loader_RESEARCH_IN_MOTION },
    { 6, "SHARP", loader_SHARP },
    { 9, "APPLE INC.", loader_APPLE_INC },
    { 11, "SAMSUNG", loader_SAMSUNG },
    { 7, "xxWAVECOMxx", loader_xxWAVECOMxx },
    { 8, "PACUSTIC", loader_PACUSTIC },
    { 10, "xxHBxx", loader_xxHBxx },
    { 0, 0, loader_default },
};
