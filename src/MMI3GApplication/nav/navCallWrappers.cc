/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class INavSelfInt {
public:
    virtual int vf0(int b, int c, int d);
    virtual int vf4(int b, int c, int d);
    virtual int vf8(int b, int c, int d);
    virtual int vfc(int b, int c, int d);
    virtual int vf10(int b, int c, int d);
    virtual int vf14(int b, int c, int d);
    virtual int vf18(int b, int c, int d);
    virtual int vf1c(int b, int c, int d);
    virtual int vf20(int b, int c, int d);
    virtual int vf24(int b, int c, int d);
    virtual int vf28(int b, int c, int d);
    virtual int vf2c(int b, int c, int d);
    virtual int vf30(int b, int c, int d);
    virtual int vf34(int b, int c, int d);
    virtual int vf38(int b, int c, int d);
    virtual int vf3c(int b, int c, int d);
    virtual int vf40(int b, int c, int d);
    virtual int vf44(int b, int c, int d);
    virtual int vf48(int b, int c, int d);
    virtual int vf4c(int b, int c, int d);
    virtual int vf50(int b, int c, int d);
    virtual int vf54(int b, int c, int d);
};

class INavSelfVoid {
public:
    virtual void vf0(int b, int c, int d);
    virtual void vf4(int b, int c, int d);
    virtual void vf8(int b, int c, int d);
    virtual void vfc(int b, int c, int d);
    virtual void vf10(int b, int c, int d);
    virtual void vf14(int b, int c, int d);
    virtual void vf18(int b, int c, int d);
    virtual void vf1c(int b, int c, int d);
    virtual void vf20(int b, int c, int d);
    virtual void vf24(int b, int c, int d);
    virtual void vf28(int b, int c, int d);
    virtual void vf2c(int b, int c, int d);
    virtual void vf30(int b, int c, int d);
    virtual void vf34(int b, int c, int d);
    virtual void vf38(int b, int c, int d);
    virtual void vf3c(int b, int c, int d);
    virtual void vf40(int b, int c, int d);
    virtual void vf44(int b, int c, int d);
    virtual void vf48(int b, int c, int d);
    virtual void vf4c(int b, int c, int d);
    virtual void vf50(int b, int c, int d);
    virtual void vf54(int b, int c, int d);
};

class CNavService {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081b0388");
};

extern CNavService g_CNavService __asm__("d_09a6db8c");
int forwardCNavService(void *unused, int b, int c, int d) __asm__("FUN_081524dc");
class CNavService_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e46434");
};

extern CNavService_2 g_CNavService_2 __asm__("d_09a76650");
int forwardCNavService_2(void *unused, int b, int c, int d) __asm__("FUN_081e943c");
class CNavService_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081fc968");
};

extern CNavService_3 g_CNavService_3 __asm__("d_09a76e10");
int forwardCNavService_3(void *unused, int b, int c, int d) __asm__("FUN_081fc9b4");
extern CNavService_3 g_CNavService_3_2 __asm__("d_09a76e54");
int forwardCNavService_3_2(void *unused, int b, int c, int d) __asm__("FUN_081fc9d0");
extern CNavService_3 g_CNavService_3_3 __asm__("d_09a77220");
int forwardCNavService_3_3(void *unused, int b, int c, int d) __asm__("FUN_081fc9ec");
extern CNavService_3 g_CNavService_3_4 __asm__("d_09a77264");
int forwardCNavService_3_4(void *unused, int b, int c, int d) __asm__("FUN_081fca08");
extern CNavService_3 g_CNavService_3_5 __asm__("d_09a772a8");
int forwardCNavService_3_5(void *unused, int b, int c, int d) __asm__("FUN_081fca24");
extern CNavService_3 g_CNavService_3_6 __asm__("d_09a77374");
int forwardCNavService_3_6(void *unused, int b, int c, int d) __asm__("FUN_081fca78");
extern CNavService_3 g_CNavService_3_7 __asm__("d_09a773b8");
int forwardCNavService_3_7(void *unused, int b, int c, int d) __asm__("FUN_081fca94");
extern CNavService_3 g_CNavService_3_8 __asm__("d_09a773fc");
int forwardCNavService_3_8(void *unused, int b, int c, int d) __asm__("FUN_081fcab0");
extern CNavService_3 g_CNavService_3_9 __asm__("d_09a77550");
int forwardCNavService_3_9(void *unused, int b, int c, int d) __asm__("FUN_081fcacc");
extern CNavService_3 g_CNavService_3_10 __asm__("d_09a77594");
int forwardCNavService_3_10(void *unused, int b, int c, int d) __asm__("FUN_081fcae8");
extern CNavService_3 g_CNavService_3_11 __asm__("d_09a776e8");
int forwardCNavService_3_11(void *unused, int b, int c, int d) __asm__("FUN_081fcb3c");
extern CNavService_3 g_CNavService_3_12 __asm__("d_09a7772c");
int forwardCNavService_3_12(void *unused, int b, int c, int d) __asm__("FUN_081fcb58");
extern CNavService_3 g_CNavService_3_13 __asm__("d_09a77770");
int forwardCNavService_3_13(void *unused, int b, int c, int d) __asm__("FUN_081fcb74");
extern CNavService_3 g_CNavService_3_14 __asm__("d_09a777b4");
int forwardCNavService_3_14(void *unused, int b, int c, int d) __asm__("FUN_081fcb90");
extern CNavService_3 g_CNavService_3_15 __asm__("d_09a777f8");
int forwardCNavService_3_15(void *unused, int b, int c, int d) __asm__("FUN_081fcbac");
extern CNavService_3 g_CNavService_3_16 __asm__("d_09a7783c");
int forwardCNavService_3_16(void *unused, int b, int c, int d) __asm__("FUN_081fcbc8");
extern CNavService_3 g_CNavService_3_17 __asm__("d_09a77880");
int forwardCNavService_3_17(void *unused, int b, int c, int d) __asm__("FUN_081fcbe4");
extern CNavService_3 g_CNavService_3_18 __asm__("d_09a778c4");
int forwardCNavService_3_18(void *unused, int b, int c, int d) __asm__("FUN_081fcc00");
class CNavService_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08207718");
};

extern CNavService_4 g_CNavService_4 __asm__("d_09ac44a0");
int forwardCNavService_4(void *unused, int b, int c, int d) __asm__("FUN_081fcc50");
class CNavService_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08218c60");
};

class CNavWrap : public CNavService_5 {
public:
    int call(int unused, int c, int d) __asm__("FUN_081fd6f4");
};

class CNavService_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_081ffb54");
};

extern CNavService_6 g_CNavService_6 __asm__("d_09ace2ec");
int forwardCNavService_6(void *unused, int b, int c, int d) __asm__("FUN_081ffbf8");
class CNavService_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202c30");
};

extern CNavService_7 g_CNavService_7 __asm__("d_09afc494");
int forwardCNavService_7(void *unused, int b, int c, int d) __asm__("FUN_08202c48");
class CNavService_8 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202c84");
};

extern CNavService_8 g_CNavService_8 __asm__("d_09afd524");
int forwardCNavService_8(void *unused, int b, int c, int d) __asm__("FUN_08202cc4");
class CNavService_9 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202db0");
};

extern CNavService_9 g_CNavService_9 __asm__("d_09af3f20");
int forwardCNavService_9(void *unused, int b, int c, int d) __asm__("FUN_08202df8");
class CNavService_10 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202e14");
};

extern CNavService_10 g_CNavService_10 __asm__("d_09afd638");
int forwardCNavService_10(void *unused, int b, int c, int d) __asm__("FUN_08202e58");
class CNavService_11 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202e74");
};

extern CNavService_11 g_CNavService_11 __asm__("d_09b0376c");
int forwardCNavService_11(void *unused, int b, int c, int d) __asm__("FUN_08202eb8");
class CNavService_12 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202ef4");
};

extern CNavService_12 g_CNavService_12 __asm__("d_09b098b8");
int forwardCNavService_12(void *unused, int b, int c, int d) __asm__("FUN_08202f38");
class CNavService_13 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08202ff8");
};

extern CNavService_13 g_CNavService_13 __asm__("d_09b0a8d4");
int forwardCNavService_13(void *unused, int b, int c, int d) __asm__("FUN_0820303c");
class CNavService_14 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08203460");
};

extern CNavService_14 g_CNavService_14 __asm__("d_09afc4c8");
int forwardCNavService_14(void *unused, int b, int c, int d) __asm__("FUN_082034a4");
class CNavService_15 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08203830");
};

extern CNavService_15 g_CNavService_15 __asm__("d_09b0c910");
int forwardCNavService_15(void *unused, int b, int c, int d) __asm__("FUN_08203874");
class CNavService_16 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08203acc");
};

extern CNavService_16 g_CNavService_16 __asm__("d_09b0d940");
int forwardCNavService_16(void *unused, int b, int c, int d) __asm__("FUN_08203af4");
class CNavService_17 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e85ad8");
};

extern CNavService_17 g_CNavService_17 __asm__("d_09b0dac0");
int forwardCNavService_17(void *unused, int b, int c, int d) __asm__("FUN_08208018");
class CNavService_18 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0820cac4");
};

extern CNavService_18 g_CNavService_18 __asm__("d_09b0db64");
int forwardCNavService_18(void *unused, int b, int c, int d) __asm__("FUN_0820cb10");
class CNavService_19 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0820dc64");
};

extern CNavService_19 g_CNavService_19 __asm__("d_09b0dcc4");
int forwardCNavService_19(void *unused, int b, int c, int d) __asm__("FUN_0820dc98");
class CNavService_20 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821a1e4");
};

extern CNavService_20 g_CNavService_20 __asm__("d_09b19518");
int forwardCNavService_20(void *unused, int b, int c, int d) __asm__("FUN_0821a218");
class CNavService_21 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821bb20");
};

extern CNavService_21 g_CNavService_21 __asm__("d_09b23fbc");
int forwardCNavService_21(void *unused, int b, int c, int d) __asm__("FUN_0821bb58");
class CNavService_22 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821cc78");
};

extern CNavService_22 g_CNavService_22 __asm__("d_09b396e0");
int forwardCNavService_22(void *unused, int b, int c, int d) __asm__("FUN_0821ccac");
class CNavService_23 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821dff8");
};

extern CNavService_23 g_CNavService_23 __asm__("d_09b45c5c");
int forwardCNavService_23(void *unused, int b, int c, int d) __asm__("FUN_0821e018");
class CNavService_24 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821f078");
};

extern CNavService_24 g_CNavService_24 __asm__("d_09b6eb7c");
int forwardCNavService_24(void *unused, int b, int c, int d) __asm__("FUN_0821f0b0");
class CNavService_25 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08223194");
};

extern CNavService_25 g_CNavService_25 __asm__("d_09b91148");
int forwardCNavService_25(void *unused, int b, int c, int d) __asm__("FUN_082231c8");
class CNavService_26 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08230d24");
};

extern CNavService_26 g_CNavService_26 __asm__("d_09b9e83c");
int forwardCNavService_26(void *unused, int b, int c, int d) __asm__("FUN_08230dac");
class CNavService_27 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e832b0");
};

extern CNavService_27 g_CNavService_27 __asm__("d_09bf0020");
int forwardCNavService_27(void *unused, int b, int c, int d) __asm__("FUN_08234340");
class CNavService_28 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08235f72");
};

extern CNavService_28 g_CNavService_28 __asm__("d_09bde22c");
int forwardCNavService_28(void *unused, int b, int c, int d) __asm__("FUN_082362b8");
class CNavService_29 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0823c8dc");
};

extern CNavService_29 g_CNavService_29 __asm__("d_09c4251c");
int forwardCNavService_29(void *unused, int b, int c, int d) __asm__("FUN_0823d53c");
int calleeNav(int a, int b, int c, int d) __asm__("FUN_08e88220");
int wrapNav(int unused, int b, int c, int d) __asm__("FUN_0827d720");
class CNavService_30 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082961e8");
};

extern CNavService_30 g_CNavService_30 __asm__("d_09c9b768");
int forwardCNavService_30(void *unused, int b, int c, int d) __asm__("FUN_08296aa8");
class CNavService_31 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821f5d0");
};

extern CNavService_31 g_CNavService_31 __asm__("d_09c9b86c");
int forwardCNavService_31(void *unused, int b, int c, int d) __asm__("FUN_082972c0");
class CNavService_32 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0829a258");
};

extern CNavService_32 g_CNavService_32 __asm__("d_09caf914");
int forwardCNavService_32(void *unused, int b, int c, int d) __asm__("FUN_0829a288");
class CNavService_33 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0829abc8");
};

extern CNavService_33 g_CNavService_33 __asm__("d_09cafc30");
int forwardCNavService_33(void *unused, int b, int c, int d) __asm__("FUN_0829abe8");
class CNavService_34 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082cc1a4");
};

extern CNavService_34 g_CNavService_34 __asm__("d_09cb0424");
int forwardCNavService_34(void *unused, int b, int c, int d) __asm__("FUN_082a17b4");
class CNavService_35 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082a2bf4");
};

class CNavWrap_2 : public CNavService_35 {
public:
    int call(int unused, int c, int d) __asm__("FUN_082a2c64");
};

class CNavService_36 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c30d4");
};

extern CNavService_36 g_CNavService_36 __asm__("d_09cb057c");
int forwardCNavService_36(void *unused, int b, int c, int d) __asm__("FUN_082a4160");
class CNavService_37 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bf6a4");
};

extern CNavService_37 g_CNavService_37 __asm__("d_09cb3f74");
int forwardCNavService_37(void *unused, int b, int c, int d) __asm__("FUN_082a4648");
class CNavService_38 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082a45f8");
};

extern CNavService_38 g_CNavService_38 __asm__("d_09cb402c");
int forwardCNavService_38(void *unused, int b, int c, int d) __asm__("FUN_082a46a8");
class CNavService_39 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bf794");
};

extern CNavService_39 g_CNavService_39 __asm__("d_09cb3e08");
int forwardCNavService_39(void *unused, int b, int c, int d) __asm__("FUN_082a51e0");
int calleeNav_2(int a, int b, int c, int d) __asm__("FUN_082b5230");
int wrapNav_2(int unused, int b, int c, int d) __asm__("FUN_082b527c");
int calleeNav_3(int a, int b, int c, int d) __asm__("FUN_082b5230");
int wrapNav_3(int unused, int b, int c, int d) __asm__("FUN_082b5294");
class CNavService_40 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082b80f4");
};

extern CNavService_40 g_CNavService_40 __asm__("d_09cb8f10");
int forwardCNavService_40(void *unused, int b, int c, int d) __asm__("FUN_082b8108");
int calleeNav_4(int a, int b, int c, int d) __asm__("FUN_082b95cc");
int wrapNav_4(int unused, int b, int c, int d) __asm__("FUN_082b95f0");
class CNavService_41 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082083f4");
};

extern CNavService_41 g_CNavService_41 __asm__("d_09cb8de4");
int forwardCNavService_41(void *unused, int b, int c, int d) __asm__("FUN_082ba968");
class CNavService_42 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bb620");
};

extern CNavService_42 g_CNavService_42 __asm__("d_09cb8f38");
int forwardCNavService_42(void *unused, int b, int c, int d) __asm__("FUN_082bb65c");
class CNavService_43 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bbd88");
};

extern CNavService_43 g_CNavService_43 __asm__("d_09cb8f80");
int forwardCNavService_43(void *unused, int b, int c, int d) __asm__("FUN_082bbdb0");
class CNavService_44 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bc618");
};

extern CNavService_44 g_CNavService_44 __asm__("d_09cb93bc");
int forwardCNavService_44(void *unused, int b, int c, int d) __asm__("FUN_082bc62c");
extern CNavService_37 g_CNavService_37_2 __asm__("d_09cb98d0");
int forwardCNavService_37_2(void *unused, int b, int c, int d) __asm__("FUN_082bf6c0");
class CNavService_45 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082eaf30");
};

extern CNavService_45 g_CNavService_45 __asm__("d_09cb9e98");
int forwardCNavService_45(void *unused, int b, int c, int d) __asm__("FUN_082bfa60");
class CNavService_46 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bee54");
};

extern CNavService_46 g_CNavService_46 __asm__("d_09cb9ee0");
int forwardCNavService_46(void *unused, int b, int c, int d) __asm__("FUN_082bfac0");
class CNavService_47 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bc8b8");
};

extern CNavService_47 g_CNavService_47 __asm__("d_09cbb58c");
int forwardCNavService_47(void *unused, int b, int c, int d) __asm__("FUN_082bfb20");
class CNavService_48 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bfbb0");
};

extern CNavService_48 g_CNavService_48 __asm__("d_09cbee44");
int forwardCNavService_48(void *unused, int b, int c, int d) __asm__("FUN_082bfbe0");
extern CNavService_38 g_CNavService_38_2 __asm__("d_09cbf55c");
int forwardCNavService_38_2(void *unused, int b, int c, int d) __asm__("FUN_082bfc40");
extern CNavService_38 g_CNavService_38_3 __asm__("d_09cc2d88");
int forwardCNavService_38_3(void *unused, int b, int c, int d) __asm__("FUN_082bfca0");
class CNavService_49 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bfddc");
};

extern CNavService_49 g_CNavService_49 __asm__("d_09cb99c0");
int forwardCNavService_49(void *unused, int b, int c, int d) __asm__("FUN_082bfe2c");
class CNavService_50 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c16f4");
};

extern CNavService_50 g_CNavService_50 __asm__("d_09cc6d64");
int forwardCNavService_50(void *unused, int b, int c, int d) __asm__("FUN_082c1728");
class CNavService_51 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c2854");
};

extern CNavService_51 g_CNavService_51 __asm__("d_09cc74c4");
int forwardCNavService_51(void *unused, int b, int c, int d) __asm__("FUN_082c2874");
class CNavService_52 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0827c708");
};

int applyCNavService_52(int stream, CNavService_52 *obj, int c, int d) __asm__("FUN_082c31dc");
class CNavService_53 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c487c");
};

extern CNavService_53 g_CNavService_53 __asm__("d_09ccdf48");
int forwardCNavService_53(void *unused, int b, int c, int d) __asm__("FUN_082c48bc");
class CNavService_54 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c498c");
};

class CNavWrap2 : public CNavService_54 {
public:
    int call(int b, int unused, int d) __asm__("FUN_082c4a0c");
};

class CNavService_55 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082cc8e4");
};

extern CNavService_55 g_CNavService_55 __asm__("d_09cd0984");
int forwardCNavService_55(void *unused, int b, int c, int d) __asm__("FUN_082cc900");
class CNavDispatch : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_082ce1ec");
};

class CNavService_56 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082d27f8");
};

extern CNavService_56 g_CNavService_56 __asm__("d_09cd11f0");
int forwardCNavService_56(void *unused, int b, int c, int d) __asm__("FUN_082d2828");
class CNavService_57 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e73d8");
};

extern CNavService_57 g_CNavService_57 __asm__("d_09cd16d8");
int forwardCNavService_57(void *unused, int b, int c, int d) __asm__("FUN_082e6e90");
class CNavService_58 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e81a0");
};

extern CNavService_58 g_CNavService_58 __asm__("d_09cd18ac");
int forwardCNavService_58(void *unused, int b, int c, int d) __asm__("FUN_082e6ef0");
class CNavService_59 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e6f70");
};

extern CNavService_59 g_CNavService_59 __asm__("d_09cd18b0");
int forwardCNavService_59(void *unused, int b, int c, int d) __asm__("FUN_082e6f90");
class CNavService_60 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e6ff0");
};

extern CNavService_60 g_CNavService_60 __asm__("d_09cd18b4");
int forwardCNavService_60(void *unused, int b, int c, int d) __asm__("FUN_082e7010");
class CNavService_61 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e7090");
};

extern CNavService_61 g_CNavService_61 __asm__("d_09cd18b8");
int forwardCNavService_61(void *unused, int b, int c, int d) __asm__("FUN_082e70b0");
class CNavService_62 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e7110");
};

extern CNavService_62 g_CNavService_62 __asm__("d_09cd18bc");
int forwardCNavService_62(void *unused, int b, int c, int d) __asm__("FUN_082e7130");
class CNavService_63 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e9694");
};

extern CNavService_63 g_CNavService_63 __asm__("d_09cd18c8");
int forwardCNavService_63(void *unused, int b, int c, int d) __asm__("FUN_082e96b4");
class CNavService_64 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082e9868");
};

extern CNavService_64 g_CNavService_64 __asm__("d_09cd18d8");
int forwardCNavService_64(void *unused, int b, int c, int d) __asm__("FUN_082e9888");
class CNavService_65 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f0b74");
};

extern CNavService_65 g_CNavService_65 __asm__("d_09cd1ae8");
int forwardCNavService_65(void *unused, int b, int c, int d) __asm__("FUN_082f0b94");
class CNavService_66 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f0ce8");
};

extern CNavService_66 g_CNavService_66 __asm__("d_09cd1af8");
int forwardCNavService_66(void *unused, int b, int c, int d) __asm__("FUN_082f0d08");
class CNavService_67 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f0eb8");
};

extern CNavService_67 g_CNavService_67 __asm__("d_09cd1b0c");
int forwardCNavService_67(void *unused, int b, int c, int d) __asm__("FUN_082f0ed8");
class CNavService_68 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f1040");
};

extern CNavService_68 g_CNavService_68 __asm__("d_09cd1b1c");
int forwardCNavService_68(void *unused, int b, int c, int d) __asm__("FUN_082f1060");
class CNavService_69 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f1198");
};

extern CNavService_69 g_CNavService_69 __asm__("d_09cd1b2c");
int forwardCNavService_69(void *unused, int b, int c, int d) __asm__("FUN_082f11b8");
class CNavService_70 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f133c");
};

extern CNavService_70 g_CNavService_70 __asm__("d_09cd1b40");
int forwardCNavService_70(void *unused, int b, int c, int d) __asm__("FUN_082f135c");
class CNavService_71 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f14e0");
};

extern CNavService_71 g_CNavService_71 __asm__("d_09cd1b54");
int forwardCNavService_71(void *unused, int b, int c, int d) __asm__("FUN_082f1500");
int calleeNav_5(int a, int b, int c, int d) __asm__("FUN_082f1e4c");
int wrapNav_5(int unused, int b, int c, int d) __asm__("FUN_082f1e80");
class CNavService_72 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f2fbc");
};

extern CNavService_72 g_CNavService_72 __asm__("d_09cd83f4");
int forwardCNavService_72(void *unused, int b, int c, int d) __asm__("FUN_082f2fd0");
class CNavService_73 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082f68a8");
};

extern CNavService_73 g_CNavService_73 __asm__("d_09cd8714");
int forwardCNavService_73(void *unused, int b, int c, int d) __asm__("FUN_082f691c");
class CNavService_74 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08303d44");
};

extern CNavService_74 g_CNavService_74 __asm__("d_09cd8a10");
int forwardCNavService_74(void *unused, int b, int c, int d) __asm__("FUN_0830117c");
class CNavService_75 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_083043fc");
};

extern CNavService_75 g_CNavService_75 __asm__("d_09cd8b08");
int forwardCNavService_75(void *unused, int b, int c, int d) __asm__("FUN_08304448");
class CNavService_76 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856d7f4");
};

int applyCNavService_76(int stream, CNavService_76 *obj, int c, int d) __asm__("FUN_0856df64");
class CNavService_77 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856d8fc");
};

int applyCNavService_77(int stream, CNavService_77 *obj, int c, int d) __asm__("FUN_0856dfb0");
class CNavService_78 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856da04");
};

int applyCNavService_78(int stream, CNavService_78 *obj, int c, int d) __asm__("FUN_0856dffc");
class CNavService_79 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856db0c");
};

int applyCNavService_79(int stream, CNavService_79 *obj, int c, int d) __asm__("FUN_0856e048");
class CNavService_80 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856dc14");
};

int applyCNavService_80(int stream, CNavService_80 *obj, int c, int d) __asm__("FUN_0856e094");
class CNavService_81 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856dd14");
};

int applyCNavService_81(int stream, CNavService_81 *obj, int c, int d) __asm__("FUN_0856e0e0");
class CNavService_82 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856d818");
};

int applyCNavService_82(int stream, CNavService_82 *obj, int c, int d) __asm__("FUN_0856e4e8");
class CNavService_83 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856d920");
};

int applyCNavService_83(int stream, CNavService_83 *obj, int c, int d) __asm__("FUN_0856e504");
class CNavService_84 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856da28");
};

int applyCNavService_84(int stream, CNavService_84 *obj, int c, int d) __asm__("FUN_0856e520");
class CNavService_85 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856db30");
};

int applyCNavService_85(int stream, CNavService_85 *obj, int c, int d) __asm__("FUN_0856e53c");
class CNavService_86 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856dc38");
};

int applyCNavService_86(int stream, CNavService_86 *obj, int c, int d) __asm__("FUN_0856e558");
class CNavService_87 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0856dd38");
};

int applyCNavService_87(int stream, CNavService_87 *obj, int c, int d) __asm__("FUN_0856e574");
class CNavDispatch_2 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08d84a5c");
};

class CNavDispatch_3 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08db707c");
};

class CHBNetBlockInformationProxy {
public:
    int releaseProxy(int b, int c, int d) __asm__("FUN_08dea154");
};

class CNavWrap_3 : public CHBNetBlockInformationProxy {
public:
    int call(int unused, int c, int d) __asm__("FUN_08dea1d4");
};

class CNavService_88 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08defea8");
};

extern CNavService_88 g_CNavService_88 __asm__("d_09d11100");
int forwardCNavService_88(void *unused, int b, int c, int d) __asm__("FUN_08e3ee48");
class CNavService_89 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e45974");
};

int applyCNavService_89(int stream, CNavService_89 *obj, int c, int d) __asm__("FUN_08e45994");
class CNavService_90 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a0bc");
};

int applyCNavService_90(int stream, CNavService_90 *obj, int c, int d) __asm__("FUN_08e4a19c");
class CNavService_91 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a12c");
};

int applyCNavService_91(int stream, CNavService_91 *obj, int c, int d) __asm__("FUN_08e4a1b8");
class CNavService_92 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a218");
};

int applyCNavService_92(int stream, CNavService_92 *obj, int c, int d) __asm__("FUN_08e4a2e0");
class CNavService_93 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a27c");
};

int applyCNavService_93(int stream, CNavService_93 *obj, int c, int d) __asm__("FUN_08e4a2fc");
class CNavService_94 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a3ec");
};

int applyCNavService_94(int stream, CNavService_94 *obj, int c, int d) __asm__("FUN_08e4a494");
class CNavService_95 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e4a440");
};

int applyCNavService_95(int stream, CNavService_95 *obj, int c, int d) __asm__("FUN_08e4a4b0");
class CNavService_96 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e5b0d8");
};

extern CNavService_96 g_CNavService_96 __asm__("d_09d113fc");
int forwardCNavService_96(void *unused, int b, int c, int d) __asm__("FUN_08e5b138");
class CNavService_97 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e7d660");
};

class CNavWrap_4 : public CNavService_97 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08e7d760");
};

class CNavDispatch_4 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e7eb24");
};

class CNavDispatch_5 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e7efcc");
};

class CNavDispatch_6 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e7efe2");
};

class CNavDispatch_7 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e7fd80");
};

class CNavDispatch_8 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e80100");
};

class CNavDispatch_9 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e80116");
};

class CNavService_98 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e82044");
};

class CNavWrap_5 : public CNavService_98 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08e820bc");
};

class CNavService_99 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e8eae0");
};

extern CNavService_99 g_CNavService_99 __asm__("d_09d1724c");
int forwardCNavService_99(void *unused, int b, int c, int d) __asm__("FUN_08e8eb2c");
class CNavService_100 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e90a14");
};

extern CNavService_100 g_CNavService_100 __asm__("d_09d1765c");
int forwardCNavService_100(void *unused, int b, int c, int d) __asm__("FUN_08e90a2c");
class CNavService_101 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e9515c");
};

class CNavWrap_6 : public CNavService_101 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08e980d8");
};

class CNavDispatch_10 : public INavSelfInt {
public:
    int dispatch(int b, int c, int d) __asm__("FUN_08e9d294");
};

int calleeNav_6(int a, int b, int c, int d) __asm__("FUN_08ea460c");
int wrapNav_6(int unused, int b, int c, int d) __asm__("FUN_08ea4754");
int calleeNav_7(int a, int b, int c, int d) __asm__("FUN_08ea460c");
int wrapNav_7(int unused, int b, int c, int d) __asm__("FUN_08ea476c");
int calleeNav_8(int a, int b, int c, int d) __asm__("FUN_08ea460c");
int wrapNav_8(int unused, int b, int c, int d) __asm__("FUN_08ea4784");
int calleeNav_9(int a, int b, int c, int d) __asm__("FUN_08ea460c");
int wrapNav_9(int unused, int b, int c, int d) __asm__("FUN_08ea479c");
class CNavService_102 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09388424");
};

extern CNavService_102 g_CNavService_102 __asm__("d_09d229b0");
int forwardCNavService_102(void *unused, int b, int c, int d) __asm__("FUN_08ea9a28");
class CNavService_103 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ec2fc0");
};

extern CNavService_103 g_CNavService_103 __asm__("d_09a5bdb0");
int forwardCNavService_103(void *unused, int b, int c, int d) __asm__("FUN_08ea9e50");
class CNavService_104 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08eabf58");
};

class CNavWrap_7 : public CNavService_104 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08eac360");
};

int calleeNav_10(int a, int b, int c, int d) __asm__("FUN_08eac378");
int wrapNav_10(int unused, int b, int c, int d) __asm__("FUN_08eac390");
int calleeNav_11(int a, int b, int c, int d) __asm__("FUN_08eac378");
int wrapNav_11(int unused, int b, int c, int d) __asm__("FUN_08eac3a8");
int calleeNav_12(int a, int b, int c, int d) __asm__("FUN_08ead2d4");
int wrapNav_12(int unused, int b, int c, int d) __asm__("FUN_08eac40c");
int calleeNav_13(int a, int b, int c, int d) __asm__("FUN_08ead2d4");
int wrapNav_13(int unused, int b, int c, int d) __asm__("FUN_08eac424");
int calleeNav_14(int a, int b, int c, int d) __asm__("FUN_08ead2d4");
int wrapNav_14(int unused, int b, int c, int d) __asm__("FUN_08eac43c");
int calleeNav_15(int a, int b, int c, int d) __asm__("FUN_08ead2d4");
int wrapNav_15(int unused, int b, int c, int d) __asm__("FUN_08eac454");
int calleeNav_16(int a, int b, int c, int d) __asm__("FUN_08ead2d4");
int wrapNav_16(int unused, int b, int c, int d) __asm__("FUN_08eac46c");
class CNavService_105 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08e8becc");
};

class CNavWrap_8 : public CNavService_105 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08eb1770");
};

class CNavWrap_9 : public CNavService_105 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08eb1788");
};

class CNavService_106 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08eb17e0");
};

class CNavWrap_10 : public CNavService_106 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08eb17f4");
};

int calleeNav_17(int a, int b, int c, int d) __asm__("FUN_08eb280c");
int wrapNav_17(int unused, int b, int c, int d) __asm__("FUN_08eb3074");
class CNavService_107 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ecccc0");
};

class CNavWrap_11 : public CNavService_107 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08ecccdc");
};

class CNavService_108 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ecccf4");
};

class CNavWrap_12 : public CNavService_108 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08eccd10");
};

class CNavService_109 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ed4a6c");
};

class CNavWrap2_2 : public CNavService_109 {
public:
    int call(int b, int unused, int d) __asm__("FUN_08ed4a8c");
};

class CNavService_110 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ed66d8");
};

extern CNavService_110 g_CNavService_110 __asm__("d_09d2aa1c");
int forwardCNavService_110(void *unused, int b, int c, int d) __asm__("FUN_08ed66ec");
class CNavService_111 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08edbf30");
};

class CNavWrap_13 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbf54");
};

class CNavWrap_14 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbf6c");
};

class CNavWrap_15 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbf84");
};

class CNavWrap_16 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbf9c");
};

class CNavWrap_17 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbfb4");
};

class CNavWrap_18 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbfcc");
};

class CNavWrap_19 : public CNavService_111 {
public:
    int call(int unused, int c, int d) __asm__("FUN_08edbfe4");
};

class CNavService_112 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bae10");
};

extern CNavService_112 g_CNavService_112 __asm__("d_09d2abac");
int forwardCNavService_112(void *unused, int b, int c, int d) __asm__("FUN_08ee86b0");
class CNavDispatch_11 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08ee9cb0");
};

class CNavDispatch_12 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08ee9cc4");
};

class CNavService_113 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08eeaccc");
};

extern CNavService_113 g_CNavService_113 __asm__("d_09d2e5f0");
int forwardCNavService_113(void *unused, int b, int c, int d) __asm__("FUN_08eead18");
class CNavService_114 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09377cb0");
};

class CNavWrap2_3 : public CNavService_114 {
public:
    int call(int b, int unused, int d) __asm__("FUN_08eef3b0");
};

class CNavService_115 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08ef1828");
};

class CNavWrap2_4 : public CNavService_115 {
public:
    int call(int b, int unused, int d) __asm__("FUN_08ef191c");
};

class CNavWrap2_5 : public CNavService_115 {
public:
    int call(int b, int unused, int d) __asm__("FUN_08ef1934");
};

class CNavService_116 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08efb8a0");
};

extern CNavService_116 g_CNavService_116 __asm__("d_09d32ea4");
int forwardCNavService_116(void *unused, int b, int c, int d) __asm__("FUN_08ef9f30");
class CNavService_117 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08efb394");
};

extern CNavService_117 g_CNavService_117 __asm__("d_09d32ea4");
int forwardCNavService_117(void *unused, int b, int c, int d) __asm__("FUN_08ef9f4c");
class CNavService_118 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08efa6c4");
};

extern CNavService_118 g_CNavService_118 __asm__("d_09d32ea4");
int forwardCNavService_118(void *unused, int b, int c, int d) __asm__("FUN_08ef9f84");
class CNavService_119 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bb0e4");
};

extern CNavService_119 g_CNavService_119 __asm__("d_09d6fdc0");
int forwardCNavService_119(void *unused, int b, int c, int d) __asm__("FUN_08f3e4e4");
class CNavService_120 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f4ab18");
};

extern CNavService_120 g_CNavService_120 __asm__("d_09d76494");
int forwardCNavService_120(void *unused, int b, int c, int d) __asm__("FUN_08f4ab64");
class CNavService_121 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08f4adc8");
};

extern CNavService_121 g_CNavService_121 __asm__("d_09d764b0");
int forwardCNavService_121(void *unused, int b, int c, int d) __asm__("FUN_08f4b744");
int calleeNav_18(int a, int b, int c, int d) __asm__("FUN_08e88220");
int wrapNav_18(int unused, int b, int c, int d) __asm__("FUN_08f4bc2c");
int calleeNav_19(int a, int b, int c, int d) __asm__("FUN_0937a424");
int wrapNav_19(int unused, int b, int c, int d) __asm__("FUN_093802ac");
class CNavService_122 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_09382db8");
};

extern CNavService_122 g_CNavService_122 __asm__("d_09d8ea70");
int forwardCNavService_122(void *unused, int b, int c, int d) __asm__("FUN_09382dd4");
int forwardCNavService(void *unused, int b, int c, int d)
{
    return g_CNavService.invoke(b, c, d);
}

int forwardCNavService_2(void *unused, int b, int c, int d)
{
    return g_CNavService_2.invoke(b, c, d);
}

int forwardCNavService_3(void *unused, int b, int c, int d)
{
    return g_CNavService_3.invoke(b, c, d);
}

int forwardCNavService_3_2(void *unused, int b, int c, int d)
{
    return g_CNavService_3_2.invoke(b, c, d);
}

int forwardCNavService_3_3(void *unused, int b, int c, int d)
{
    return g_CNavService_3_3.invoke(b, c, d);
}

int forwardCNavService_3_4(void *unused, int b, int c, int d)
{
    return g_CNavService_3_4.invoke(b, c, d);
}

int forwardCNavService_3_5(void *unused, int b, int c, int d)
{
    return g_CNavService_3_5.invoke(b, c, d);
}

int forwardCNavService_3_6(void *unused, int b, int c, int d)
{
    return g_CNavService_3_6.invoke(b, c, d);
}

int forwardCNavService_3_7(void *unused, int b, int c, int d)
{
    return g_CNavService_3_7.invoke(b, c, d);
}

int forwardCNavService_3_8(void *unused, int b, int c, int d)
{
    return g_CNavService_3_8.invoke(b, c, d);
}

int forwardCNavService_3_9(void *unused, int b, int c, int d)
{
    return g_CNavService_3_9.invoke(b, c, d);
}

int forwardCNavService_3_10(void *unused, int b, int c, int d)
{
    return g_CNavService_3_10.invoke(b, c, d);
}

int forwardCNavService_3_11(void *unused, int b, int c, int d)
{
    return g_CNavService_3_11.invoke(b, c, d);
}

int forwardCNavService_3_12(void *unused, int b, int c, int d)
{
    return g_CNavService_3_12.invoke(b, c, d);
}

int forwardCNavService_3_13(void *unused, int b, int c, int d)
{
    return g_CNavService_3_13.invoke(b, c, d);
}

int forwardCNavService_3_14(void *unused, int b, int c, int d)
{
    return g_CNavService_3_14.invoke(b, c, d);
}

int forwardCNavService_3_15(void *unused, int b, int c, int d)
{
    return g_CNavService_3_15.invoke(b, c, d);
}

int forwardCNavService_3_16(void *unused, int b, int c, int d)
{
    return g_CNavService_3_16.invoke(b, c, d);
}

int forwardCNavService_3_17(void *unused, int b, int c, int d)
{
    return g_CNavService_3_17.invoke(b, c, d);
}

int forwardCNavService_3_18(void *unused, int b, int c, int d)
{
    return g_CNavService_3_18.invoke(b, c, d);
}

int forwardCNavService_4(void *unused, int b, int c, int d)
{
    return g_CNavService_4.invoke(b, c, d);
}

int CNavWrap::call(int unused, int c, int d)
{
    return CNavService_5::invoke(8, c, d);
}

int forwardCNavService_6(void *unused, int b, int c, int d)
{
    return g_CNavService_6.invoke(b, c, d);
}

int forwardCNavService_7(void *unused, int b, int c, int d)
{
    return g_CNavService_7.invoke(b, c, d);
}

int forwardCNavService_8(void *unused, int b, int c, int d)
{
    return g_CNavService_8.invoke(b, c, d);
}

int forwardCNavService_9(void *unused, int b, int c, int d)
{
    return g_CNavService_9.invoke(b, c, d);
}

int forwardCNavService_10(void *unused, int b, int c, int d)
{
    return g_CNavService_10.invoke(b, c, d);
}

int forwardCNavService_11(void *unused, int b, int c, int d)
{
    return g_CNavService_11.invoke(b, c, d);
}

int forwardCNavService_12(void *unused, int b, int c, int d)
{
    return g_CNavService_12.invoke(b, c, d);
}

int forwardCNavService_13(void *unused, int b, int c, int d)
{
    return g_CNavService_13.invoke(b, c, d);
}

int forwardCNavService_14(void *unused, int b, int c, int d)
{
    return g_CNavService_14.invoke(b, c, d);
}

int forwardCNavService_15(void *unused, int b, int c, int d)
{
    return g_CNavService_15.invoke(b, c, d);
}

int forwardCNavService_16(void *unused, int b, int c, int d)
{
    return g_CNavService_16.invoke(b, c, d);
}

int forwardCNavService_17(void *unused, int b, int c, int d)
{
    return g_CNavService_17.invoke(b, c, d);
}

int forwardCNavService_18(void *unused, int b, int c, int d)
{
    return g_CNavService_18.invoke(b, c, d);
}

int forwardCNavService_19(void *unused, int b, int c, int d)
{
    return g_CNavService_19.invoke(b, c, d);
}

int forwardCNavService_20(void *unused, int b, int c, int d)
{
    return g_CNavService_20.invoke(b, c, d);
}

int forwardCNavService_21(void *unused, int b, int c, int d)
{
    return g_CNavService_21.invoke(b, c, d);
}

int forwardCNavService_22(void *unused, int b, int c, int d)
{
    return g_CNavService_22.invoke(b, c, d);
}

int forwardCNavService_23(void *unused, int b, int c, int d)
{
    return g_CNavService_23.invoke(b, c, d);
}

int forwardCNavService_24(void *unused, int b, int c, int d)
{
    return g_CNavService_24.invoke(b, c, d);
}

int forwardCNavService_25(void *unused, int b, int c, int d)
{
    return g_CNavService_25.invoke(b, c, d);
}

int forwardCNavService_26(void *unused, int b, int c, int d)
{
    return g_CNavService_26.invoke(b, c, d);
}

int forwardCNavService_27(void *unused, int b, int c, int d)
{
    return g_CNavService_27.invoke(b, c, d);
}

int forwardCNavService_28(void *unused, int b, int c, int d)
{
    return g_CNavService_28.invoke(b, c, d);
}

int forwardCNavService_29(void *unused, int b, int c, int d)
{
    return g_CNavService_29.invoke(b, c, d);
}

int wrapNav(int unused, int b, int c, int d)
{
    return calleeNav(0, b, c, d);
}

int forwardCNavService_30(void *unused, int b, int c, int d)
{
    return g_CNavService_30.invoke(b, c, d);
}

int forwardCNavService_31(void *unused, int b, int c, int d)
{
    return g_CNavService_31.invoke(b, c, d);
}

int forwardCNavService_32(void *unused, int b, int c, int d)
{
    return g_CNavService_32.invoke(b, c, d);
}

int forwardCNavService_33(void *unused, int b, int c, int d)
{
    return g_CNavService_33.invoke(b, c, d);
}

int forwardCNavService_34(void *unused, int b, int c, int d)
{
    return g_CNavService_34.invoke(b, c, d);
}

int CNavWrap_2::call(int unused, int c, int d)
{
    return CNavService_35::invoke(0, c, d);
}

int forwardCNavService_36(void *unused, int b, int c, int d)
{
    return g_CNavService_36.invoke(b, c, d);
}

int forwardCNavService_37(void *unused, int b, int c, int d)
{
    return g_CNavService_37.invoke(b, c, d);
}

int forwardCNavService_38(void *unused, int b, int c, int d)
{
    return g_CNavService_38.invoke(b, c, d);
}

int forwardCNavService_39(void *unused, int b, int c, int d)
{
    return g_CNavService_39.invoke(b, c, d);
}

int wrapNav_2(int unused, int b, int c, int d)
{
    return calleeNav_2(0, b, c, d);
}

int wrapNav_3(int unused, int b, int c, int d)
{
    return calleeNav_3(0, b, c, d);
}

int forwardCNavService_40(void *unused, int b, int c, int d)
{
    return g_CNavService_40.invoke(b, c, d);
}

int wrapNav_4(int unused, int b, int c, int d)
{
    return calleeNav_4(1, b, c, d);
}

int forwardCNavService_41(void *unused, int b, int c, int d)
{
    return g_CNavService_41.invoke(b, c, d);
}

int forwardCNavService_42(void *unused, int b, int c, int d)
{
    return g_CNavService_42.invoke(b, c, d);
}

int forwardCNavService_43(void *unused, int b, int c, int d)
{
    return g_CNavService_43.invoke(b, c, d);
}

int forwardCNavService_44(void *unused, int b, int c, int d)
{
    return g_CNavService_44.invoke(b, c, d);
}

int forwardCNavService_37_2(void *unused, int b, int c, int d)
{
    return g_CNavService_37_2.invoke(b, c, d);
}

int forwardCNavService_45(void *unused, int b, int c, int d)
{
    return g_CNavService_45.invoke(b, c, d);
}

int forwardCNavService_46(void *unused, int b, int c, int d)
{
    return g_CNavService_46.invoke(b, c, d);
}

int forwardCNavService_47(void *unused, int b, int c, int d)
{
    return g_CNavService_47.invoke(b, c, d);
}

int forwardCNavService_48(void *unused, int b, int c, int d)
{
    return g_CNavService_48.invoke(b, c, d);
}

int forwardCNavService_38_2(void *unused, int b, int c, int d)
{
    return g_CNavService_38_2.invoke(b, c, d);
}

int forwardCNavService_38_3(void *unused, int b, int c, int d)
{
    return g_CNavService_38_3.invoke(b, c, d);
}

int forwardCNavService_49(void *unused, int b, int c, int d)
{
    return g_CNavService_49.invoke(b, c, d);
}

int forwardCNavService_50(void *unused, int b, int c, int d)
{
    return g_CNavService_50.invoke(b, c, d);
}

int forwardCNavService_51(void *unused, int b, int c, int d)
{
    return g_CNavService_51.invoke(b, c, d);
}

int applyCNavService_52(int stream, CNavService_52 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int forwardCNavService_53(void *unused, int b, int c, int d)
{
    return g_CNavService_53.invoke(b, c, d);
}

int CNavWrap2::call(int b, int unused, int d)
{
    return CNavService_54::invoke(b, 0, d);
}

int forwardCNavService_55(void *unused, int b, int c, int d)
{
    return g_CNavService_55.invoke(b, c, d);
}

void CNavDispatch::dispatch(int b, int c, int d)
{
    vfc(b, c, d);
}

int forwardCNavService_56(void *unused, int b, int c, int d)
{
    return g_CNavService_56.invoke(b, c, d);
}

int forwardCNavService_57(void *unused, int b, int c, int d)
{
    return g_CNavService_57.invoke(b, c, d);
}

int forwardCNavService_58(void *unused, int b, int c, int d)
{
    return g_CNavService_58.invoke(b, c, d);
}

int forwardCNavService_59(void *unused, int b, int c, int d)
{
    return g_CNavService_59.invoke(b, c, d);
}

int forwardCNavService_60(void *unused, int b, int c, int d)
{
    return g_CNavService_60.invoke(b, c, d);
}

int forwardCNavService_61(void *unused, int b, int c, int d)
{
    return g_CNavService_61.invoke(b, c, d);
}

int forwardCNavService_62(void *unused, int b, int c, int d)
{
    return g_CNavService_62.invoke(b, c, d);
}

int forwardCNavService_63(void *unused, int b, int c, int d)
{
    return g_CNavService_63.invoke(b, c, d);
}

int forwardCNavService_64(void *unused, int b, int c, int d)
{
    return g_CNavService_64.invoke(b, c, d);
}

int forwardCNavService_65(void *unused, int b, int c, int d)
{
    return g_CNavService_65.invoke(b, c, d);
}

int forwardCNavService_66(void *unused, int b, int c, int d)
{
    return g_CNavService_66.invoke(b, c, d);
}

int forwardCNavService_67(void *unused, int b, int c, int d)
{
    return g_CNavService_67.invoke(b, c, d);
}

int forwardCNavService_68(void *unused, int b, int c, int d)
{
    return g_CNavService_68.invoke(b, c, d);
}

int forwardCNavService_69(void *unused, int b, int c, int d)
{
    return g_CNavService_69.invoke(b, c, d);
}

int forwardCNavService_70(void *unused, int b, int c, int d)
{
    return g_CNavService_70.invoke(b, c, d);
}

int forwardCNavService_71(void *unused, int b, int c, int d)
{
    return g_CNavService_71.invoke(b, c, d);
}

int wrapNav_5(int unused, int b, int c, int d)
{
    return calleeNav_5(13, b, c, d);
}

int forwardCNavService_72(void *unused, int b, int c, int d)
{
    return g_CNavService_72.invoke(b, c, d);
}

int forwardCNavService_73(void *unused, int b, int c, int d)
{
    return g_CNavService_73.invoke(b, c, d);
}

int forwardCNavService_74(void *unused, int b, int c, int d)
{
    return g_CNavService_74.invoke(b, c, d);
}

int forwardCNavService_75(void *unused, int b, int c, int d)
{
    return g_CNavService_75.invoke(b, c, d);
}

int applyCNavService_76(int stream, CNavService_76 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_77(int stream, CNavService_77 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_78(int stream, CNavService_78 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_79(int stream, CNavService_79 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_80(int stream, CNavService_80 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_81(int stream, CNavService_81 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_82(int stream, CNavService_82 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_83(int stream, CNavService_83 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_84(int stream, CNavService_84 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_85(int stream, CNavService_85 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_86(int stream, CNavService_86 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_87(int stream, CNavService_87 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

void CNavDispatch_2::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

void CNavDispatch_3::dispatch(int b, int c, int d)
{
    vf24(b, c, d);
}

int CNavWrap_3::call(int unused, int c, int d)
{
    return CHBNetBlockInformationProxy::releaseProxy(0, c, d);
}

int forwardCNavService_88(void *unused, int b, int c, int d)
{
    return g_CNavService_88.invoke(b, c, d);
}

int applyCNavService_89(int stream, CNavService_89 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_90(int stream, CNavService_90 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_91(int stream, CNavService_91 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_92(int stream, CNavService_92 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_93(int stream, CNavService_93 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_94(int stream, CNavService_94 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int applyCNavService_95(int stream, CNavService_95 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int forwardCNavService_96(void *unused, int b, int c, int d)
{
    return g_CNavService_96.invoke(b, c, d);
}

int CNavWrap_4::call(int unused, int c, int d)
{
    return CNavService_97::invoke(0, c, d);
}

int CNavDispatch_4::dispatch(int b, int c, int d)
{
    return vf8(b, c, d);
}

int CNavDispatch_5::dispatch(int b, int c, int d)
{
    return vf54(b, c, d);
}

int CNavDispatch_6::dispatch(int b, int c, int d)
{
    return vf54(b, c, d);
}

int CNavDispatch_7::dispatch(int b, int c, int d)
{
    return vf8(b, c, d);
}

int CNavDispatch_8::dispatch(int b, int c, int d)
{
    return vf54(b, c, d);
}

int CNavDispatch_9::dispatch(int b, int c, int d)
{
    return vf54(b, c, d);
}

int CNavWrap_5::call(int unused, int c, int d)
{
    return CNavService_98::invoke(0, c, d);
}

int forwardCNavService_99(void *unused, int b, int c, int d)
{
    return g_CNavService_99.invoke(b, c, d);
}

int forwardCNavService_100(void *unused, int b, int c, int d)
{
    return g_CNavService_100.invoke(b, c, d);
}

int CNavWrap_6::call(int unused, int c, int d)
{
    return CNavService_101::invoke(0, c, d);
}

int CNavDispatch_10::dispatch(int b, int c, int d)
{
    return vf0(b, c, d);
}

int wrapNav_6(int unused, int b, int c, int d)
{
    return calleeNav_6(3, b, c, d);
}

int wrapNav_7(int unused, int b, int c, int d)
{
    return calleeNav_7(1, b, c, d);
}

int wrapNav_8(int unused, int b, int c, int d)
{
    return calleeNav_8(2, b, c, d);
}

int wrapNav_9(int unused, int b, int c, int d)
{
    return calleeNav_9(0, b, c, d);
}

int forwardCNavService_102(void *unused, int b, int c, int d)
{
    return g_CNavService_102.invoke(b, c, d);
}

int forwardCNavService_103(void *unused, int b, int c, int d)
{
    return g_CNavService_103.invoke(b, c, d);
}

int CNavWrap_7::call(int unused, int c, int d)
{
    return CNavService_104::invoke(1, c, d);
}

int wrapNav_10(int unused, int b, int c, int d)
{
    return calleeNav_10(0, b, c, d);
}

int wrapNav_11(int unused, int b, int c, int d)
{
    return calleeNav_11(1, b, c, d);
}

int wrapNav_12(int unused, int b, int c, int d)
{
    return calleeNav_12(1, b, c, d);
}

int wrapNav_13(int unused, int b, int c, int d)
{
    return calleeNav_13(2, b, c, d);
}

int wrapNav_14(int unused, int b, int c, int d)
{
    return calleeNav_14(8, b, c, d);
}

int wrapNav_15(int unused, int b, int c, int d)
{
    return calleeNav_15(4, b, c, d);
}

int wrapNav_16(int unused, int b, int c, int d)
{
    return calleeNav_16(16, b, c, d);
}

int CNavWrap_8::call(int unused, int c, int d)
{
    return CNavService_105::invoke(1, c, d);
}

int CNavWrap_9::call(int unused, int c, int d)
{
    return CNavService_105::invoke(0, c, d);
}

int CNavWrap_10::call(int unused, int c, int d)
{
    return CNavService_106::invoke(0, c, d);
}

int wrapNav_17(int unused, int b, int c, int d)
{
    return calleeNav_17(0, b, c, d);
}

int CNavWrap_11::call(int unused, int c, int d)
{
    return CNavService_107::invoke(-1, c, d);
}

int CNavWrap_12::call(int unused, int c, int d)
{
    return CNavService_108::invoke(-1, c, d);
}

int CNavWrap2_2::call(int b, int unused, int d)
{
    return CNavService_109::invoke(b, 0, d);
}

int forwardCNavService_110(void *unused, int b, int c, int d)
{
    return g_CNavService_110.invoke(b, c, d);
}

int CNavWrap_13::call(int unused, int c, int d)
{
    return CNavService_111::invoke(128, c, d);
}

int CNavWrap_14::call(int unused, int c, int d)
{
    return CNavService_111::invoke(64, c, d);
}

int CNavWrap_15::call(int unused, int c, int d)
{
    return CNavService_111::invoke(16, c, d);
}

int CNavWrap_16::call(int unused, int c, int d)
{
    return CNavService_111::invoke(8, c, d);
}

int CNavWrap_17::call(int unused, int c, int d)
{
    return CNavService_111::invoke(4, c, d);
}

int CNavWrap_18::call(int unused, int c, int d)
{
    return CNavService_111::invoke(2, c, d);
}

int CNavWrap_19::call(int unused, int c, int d)
{
    return CNavService_111::invoke(1, c, d);
}

int forwardCNavService_112(void *unused, int b, int c, int d)
{
    return g_CNavService_112.invoke(b, c, d);
}

void CNavDispatch_11::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

void CNavDispatch_12::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

int forwardCNavService_113(void *unused, int b, int c, int d)
{
    return g_CNavService_113.invoke(b, c, d);
}

int CNavWrap2_3::call(int b, int unused, int d)
{
    return CNavService_114::invoke(b, 0, d);
}

int CNavWrap2_4::call(int b, int unused, int d)
{
    return CNavService_115::invoke(b, 124, d);
}

int CNavWrap2_5::call(int b, int unused, int d)
{
    return CNavService_115::invoke(b, 383, d);
}

int forwardCNavService_116(void *unused, int b, int c, int d)
{
    return g_CNavService_116.invoke(b, c, d);
}

int forwardCNavService_117(void *unused, int b, int c, int d)
{
    return g_CNavService_117.invoke(b, c, d);
}

int forwardCNavService_118(void *unused, int b, int c, int d)
{
    return g_CNavService_118.invoke(b, c, d);
}

int forwardCNavService_119(void *unused, int b, int c, int d)
{
    return g_CNavService_119.invoke(b, c, d);
}

int forwardCNavService_120(void *unused, int b, int c, int d)
{
    return g_CNavService_120.invoke(b, c, d);
}

int forwardCNavService_121(void *unused, int b, int c, int d)
{
    return g_CNavService_121.invoke(b, c, d);
}

int wrapNav_18(int unused, int b, int c, int d)
{
    return calleeNav_18(2, b, c, d);
}

int wrapNav_19(int unused, int b, int c, int d)
{
    return calleeNav_19(4, b, c, d);
}

int forwardCNavService_122(void *unused, int b, int c, int d)
{
    return g_CNavService_122.invoke(b, c, d);
}
