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

int calleeNav(int a, int b, int c, int d) __asm__("FUN_08e88220");
int wrapNav(int unused, int b, int c, int d) __asm__("FUN_0827d720");
class CNavService_31 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0821f5d0");
};

extern CNavService_31 g_CNavService_31 __asm__("d_09c9b86c");
int forwardCNavService_31(void *unused, int b, int c, int d) __asm__("FUN_082972c0");
class CNavService_35 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082a2bf4");
};

class CNavWrap_2 : public CNavService_35 {
public:
    int call(int unused, int c, int d) __asm__("FUN_082a2c64");
};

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
class CNavService_42 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082bb620");
};

extern CNavService_42 g_CNavService_42 __asm__("d_09cb8f38");
int forwardCNavService_42(void *unused, int b, int c, int d) __asm__("FUN_082bb65c");
class CNavService_52 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0827c708");
};

int applyCNavService_52(int stream, CNavService_52 *obj, int c, int d) __asm__("FUN_082c31dc");
class CNavService_54 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_082c498c");
};

class CNavWrap2 : public CNavService_54 {
public:
    int call(int b, int unused, int d) __asm__("FUN_082c4a0c");
};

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
int calleeNav_5(int a, int b, int c, int d) __asm__("FUN_082f1e4c");
int wrapNav_5(int unused, int b, int c, int d) __asm__("FUN_082f1e80");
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

class CNavDispatch_11 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08ee9cb0");
};

class CNavDispatch_12 : public INavSelfVoid {
public:
    void dispatch(int b, int c, int d) __asm__("FUN_08ee9cc4");
};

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
int forwardCNavService_4(void *unused, int b, int c, int d)
{
    return g_CNavService_4.invoke(b, c, d);
}

int CNavWrap::call(int unused, int c, int d)
{
    return CNavService_5::invoke(8, c, d);
}

int wrapNav(int unused, int b, int c, int d)
{
    return calleeNav(0, b, c, d);
}

int forwardCNavService_31(void *unused, int b, int c, int d)
{
    return g_CNavService_31.invoke(b, c, d);
}

int CNavWrap_2::call(int unused, int c, int d)
{
    return CNavService_35::invoke(0, c, d);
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

int forwardCNavService_42(void *unused, int b, int c, int d)
{
    return g_CNavService_42.invoke(b, c, d);
}

int applyCNavService_52(int stream, CNavService_52 *obj, int c, int d)
{
    return obj->invoke(stream, c, d);
}

int CNavWrap2::call(int b, int unused, int d)
{
    return CNavService_54::invoke(b, 0, d);
}

void CNavDispatch::dispatch(int b, int c, int d)
{
    vfc(b, c, d);
}

int forwardCNavService_56(void *unused, int b, int c, int d)
{
    return g_CNavService_56.invoke(b, c, d);
}

int wrapNav_5(int unused, int b, int c, int d)
{
    return calleeNav_5(13, b, c, d);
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

void CNavDispatch_11::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
}

void CNavDispatch_12::dispatch(int b, int c, int d)
{
    vf2c(b, c, d);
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
