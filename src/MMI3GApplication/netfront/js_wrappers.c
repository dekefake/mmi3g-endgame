/* asmtree-cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern char d_jsTable[] __asm__("d_097a05b8");
extern char d_jsTable2[] __asm__("d_097a061c");
extern char d_jsTable3[] __asm__("d_097a0638");
extern char d_jsTable4[] __asm__("d_09d09474");
extern const char s_Argument_d_is_out_of_ran[] __asm__("s_097a0878");
extern const char s_Array_length_is_invalid[] __asm__("s_097a085c");
extern const char s_Date[] __asm__("s_097a0924");
extern const char s_Expression_is_missing[] __asm__("s_0979e6bc");
extern const char s_F_is_not_defined[] __asm__("s_097a0898");
extern const char s_Number[] __asm__("s_097a091d");
extern const char s_RegExp[] __asm__("s_097a0ef3");
extern const char s_Right_operand_of_the_in_[] __asm__("s_097a0744");
extern const char s_Right_operand_of_the_ins[] __asm__("s_097a077c");
extern const char s_Right_operand_s_of_the_i[] __asm__("s_097a07e8");
extern const char s_Second_argument_of_apply[] __asm__("s_097a0828");
extern const char s_String[] __asm__("s_097a090e");
extern const char s_URI_string_is_invalid[] __asm__("s_097a08ac");
extern const char s_a[] __asm__("s_097a05bc");
extern const char s_a_href[] __asm__("s_097a05c4");
extern const char s_a_name[] __asm__("s_097a05ac");
extern const char s_b[] __asm__("s_097a0620");
extern const char s_big[] __asm__("s_097a05f8");
extern const char s_big2[] __asm__("s_097a0600");
extern const char s_blink[] __asm__("s_097a0608");
extern const char s_blink2[] __asm__("s_097a0610");
extern const char s_font[] __asm__("s_097a05e0");
extern const char s_font_color[] __asm__("s_097a05d0");
extern const char s_font_size[] __asm__("s_097a05e8");
extern const char s_i[] __asm__("s_097a063c");
extern const char s_s_cannot_be_converted_to[] __asm__("s_097a0704");
extern const char s_s_has_no_properties[] __asm__("s_097a072c");
extern const char s_s_is_used_with_an_inappr[] __asm__("s_097a07bc");
extern const char s_small[] __asm__("s_097a0644");
extern const char s_small2[] __asm__("s_097a064c");
extern const char s_strike[] __asm__("s_097a0658");
extern const char s_strike2[] __asm__("s_097a0664");
extern const char s_sub[] __asm__("s_097a0670");
extern const char s_sub2[] __asm__("s_097a0678");
extern const char s_sup[] __asm__("s_097a0680");
extern const char s_sup2[] __asm__("s_097a0688");
extern const char s_tt[] __asm__("s_097a0628");
extern const char s_tt2[] __asm__("s_097a0630");
extern int Handle_free(int) __asm__("FUN_08b03e3c");
extern int Handle_lock(int) __asm__("FUN_08b03e80");
extern void Handle_unlock(int) __asm__("FUN_08b03ea8");
extern int Handle_unlock2(int) __asm__("FUN_08b03ea8");
extern void LabelSetFont(int, int) __asm__("FUN_08a20a0c");
extern int Pool_peek(int, int) __asm__("FUN_08b04d18");
extern int Scroller_browser(int, int, int, int) __asm__("FUN_08bb9fe2");
extern void TextFieldSetFont(int, int) __asm__("FUN_08a2e974");
extern int TextRef_lock(int) __asm__("FUN_08b03f08");
extern int TextRef_release(int) __asm__("FUN_08b03ec4");
extern void TextRef_release2(int) __asm__("FUN_08b03ec4");
extern void TextRef_unlock(int) __asm__("FUN_08b03f30");
extern int WindowLock(int) __asm__("FUN_08a36d3c");
extern int WindowLockData(int) __asm__("FUN_08a36d04");
extern void WindowUnlock(int) __asm__("FUN_08a36d54");
extern int WindowUnlock2(int) __asm__("FUN_08a36d54");
extern int WindowUnlockData(int) __asm__("FUN_08a36d24");
extern int containerContext(int, int, int, int) __asm__("FUN_08a36fe8");
extern int copyBytes(int, int, int) __asm__("FUN_08a67958");
extern int copyMemory(int, int, int) __asm__("FUN_08049910");
extern int copyMemory2(int, int, int, int) __asm__("FUN_08049910");
extern int cursorOpen(int, int, int, int) __asm__("FUN_08a6c1d8");
extern int entryRecord(int, int) __asm__("FUN_08a6afb8");
extern void freeIndex(int) __asm__("FUN_08a6b640");
extern int freeIndex2(int) __asm__("FUN_08a6b640");
extern int hashBytes(int, int, int, int) __asm__("FUN_08a68c00");
extern int jsGetField10(int, int, int, int) __asm__("FUN_08bf05d4");
extern int jsGetField14(int, int, int, int) __asm__("FUN_08bf0ba8");
extern int jsGetField3(int) __asm__("FUN_08bd1b8e");
extern int jsGetField4(int, int, int, int) __asm__("FUN_08bd1fa4");
extern int jsGetField8(int, int, int, int) __asm__("FUN_08bf050c");
extern int jsGetField9(int, int, int, int) __asm__("FUN_08bf0574");
extern int jsHelper(int, int, int, int) __asm__("FUN_08bae194");
extern void jsHelper10(int) __asm__("FUN_08bd57ac");
extern int jsHelper100(int, int, int, int) __asm__("FUN_08c037e0");
extern void jsHelper11(int) __asm__("FUN_08bcc198");
extern int jsHelper12(int, int, int, int) __asm__("FUN_08bd6b84");
extern int jsHelper13(int, int, int, int) __asm__("FUN_08bd7afc");
extern void jsHelper14(int, int, int, int, int) __asm__("FUN_08bccffc");
extern int jsHelper15(int, int, int, int) __asm__("FUN_08bcd5d0");
extern int jsHelper16(int, int, int, int) __asm__("FUN_08bcd8f0");
extern int jsHelper17(int, int, int, int) __asm__("FUN_08bd16a8");
extern int jsHelper18(int, int, int, int) __asm__("FUN_08bcdcfc");
extern void jsHelper19(int, int, int, int, int) __asm__("FUN_08bcdf70");
extern int jsHelper2(int) __asm__("FUN_08bb123c");
extern int jsHelper20(int, int, int, int) __asm__("FUN_08bcdd50");
extern void jsHelper21(int, int, int, int) __asm__("FUN_08bce91c");
extern int jsHelper22(int, int, int, int) __asm__("FUN_08bceb7c");
extern int jsHelper23(int) __asm__("FUN_08bcea58");
extern int jsHelper24(int, int, int, int) __asm__("FUN_08be4d7c");
extern void jsHelper25(int, int, int, int, int) __asm__("FUN_08bd1278");
extern int jsHelper26(int, int, int, int) __asm__("FUN_08bd1db4");
extern int jsHelper27(int, int, int, int) __asm__("FUN_08a6c12c");
extern int jsHelper28(int, int, int, int) __asm__("FUN_08a6bd24");
extern int jsHelper29(int, int, int, int) __asm__("FUN_08bd55ba");
extern int jsHelper3(int, int, int, int) __asm__("FUN_08bc0230");
extern int jsHelper30(int, int, int, int) __asm__("FUN_08bd5da8");
extern int jsHelper31(int, int, int, int) __asm__("FUN_08bd68e0");
extern int jsHelper32(int, int, int, int) __asm__("FUN_08be4d14");
extern int jsHelper33(int, int) __asm__("FUN_08bd59c8");
extern void jsHelper34(int, int, int, int) __asm__("FUN_08bd7df0");
extern int jsHelper35(int) __asm__("FUN_08a6b378");
extern int jsHelper36(int, int, int, int) __asm__("FUN_08bd956c");
extern int jsHelper37(int, int, int, int) __asm__("FUN_08bd2ec0");
extern void jsHelper38(int, int, int, int, int) __asm__("FUN_08bde57c");
extern void jsHelper39(int, int, int, int, int) __asm__("FUN_08bdeb18");
extern int jsHelper4(int, int, int, int) __asm__("FUN_08bad56c");
extern void jsHelper40(int, int, int, int, int) __asm__("FUN_08be0454");
extern void jsHelper41(int, int, int, int, int, int, int, int, int, int) __asm__("FUN_08be0680");
extern void jsHelper42(int, int, int, int, int, int, int, int) __asm__("FUN_08be05b8");
extern int jsHelper43(int, int, int, int) __asm__("FUN_08be0bdc");
extern int jsHelper44(int, int, int, int) __asm__("FUN_08be0ff6");
extern int jsHelper45(int, int, int, int) __asm__("FUN_08be6b68");
extern int jsHelper46(int, int, int, int) __asm__("FUN_08be1130");
extern int jsHelper47(int, int, int, int) __asm__("FUN_08bd6c38");
extern void jsHelper48(int, int, int) __asm__("FUN_08be2e78");
extern void jsHelper49(int, int) __asm__("FUN_08be0ec4");
extern int jsHelper5(int, int, int, int) __asm__("FUN_08ba20e8");
extern void jsHelper50(int, int, int) __asm__("FUN_08be2998");
extern int jsHelper51(int, int, int, int) __asm__("FUN_08be7690");
extern int jsHelper52(int, int, int, int) __asm__("FUN_08be77e0");
extern void jsHelper53(int, int) __asm__("FUN_08a3725c");
extern void jsHelper54(int, int) __asm__("FUN_08a37298");
extern int jsHelper55(int, int, int, int) __asm__("FUN_08be9710");
extern void jsHelper56(int, int, int, int) __asm__("FUN_08a3730a");
extern void jsHelper57(int, int) __asm__("FUN_08a37364");
extern int jsHelper58(int, int, int, int) __asm__("FUN_08bf0f6c");
extern void jsHelper59(int) __asm__("FUN_08bff1c8");
extern int jsHelper6(int, int, int, int) __asm__("FUN_08bc1ce4");
extern int jsHelper60(int) __asm__("FUN_08bf0f6c");
extern void jsHelper61(int) __asm__("FUN_08bff1e0");
extern int jsHelper62(int, int, int, int) __asm__("FUN_08bf11bc");
extern int jsHelper63(int, int, int, int) __asm__("FUN_08bf2c30");
extern int jsHelper64(int, int, int, int) __asm__("FUN_08bf4e18");
extern int jsHelper65(int, int, int, int) __asm__("FUN_08bf449c");
extern int jsHelper66(int, int, int, int) __asm__("FUN_08bf4e84");
extern int jsHelper67(int, int, int, int) __asm__("FUN_08bfd354");
extern int jsHelper68(int, int, int, int) __asm__("FUN_08bfd2f8");
extern int jsHelper69(int, int, int, int) __asm__("FUN_08c445bc");
extern void jsHelper7(int, int, int, int) __asm__("FUN_08bc1d28");
extern int jsHelper70(int, int, int, int) __asm__("FUN_08bf2f40");
extern int jsHelper71(int) __asm__("FUN_08c446cc");
extern int jsHelper72(int, int, int, int) __asm__("FUN_08bf2bfc");
extern int jsHelper73(int, int, int, int) __asm__("FUN_08bf31c4");
extern int jsHelper74(int, int, int, int) __asm__("FUN_08bf1a64");
extern int jsHelper75(int, int, int, int) __asm__("FUN_08bf0c88");
extern int jsHelper76(int, int, int, int) __asm__("FUN_08bf1034");
extern int jsHelper77(int, int, int, int) __asm__("FUN_08bf6ea4");
extern int jsHelper78(int, int, int, int) __asm__("FUN_08bfb2d8");
extern int jsHelper79(int, int, int, int) __asm__("FUN_08bfb038");
extern void jsHelper8(int, int, int, int) __asm__("FUN_08bcc418");
extern int jsHelper80(int, int, int, int) __asm__("FUN_08bfb1a8");
extern int jsHelper81(int, int, int, int) __asm__("FUN_08bfd20c");
extern void jsHelper82(int, int, int, int) __asm__("FUN_08c40084");
extern void jsHelper83(int) __asm__("FUN_08c40084");
extern int jsHelper84(int, int, int, int) __asm__("FUN_08bfdcb4");
extern int jsHelper85(int, int, int, int) __asm__("FUN_08b8f89c");
extern int jsHelper86(int, int, int, int) __asm__("FUN_08b8f8b4");
extern void jsHelper87(int, int, int, int) __asm__("FUN_08bfed7c");
extern int jsHelper88(int, int) __asm__("FUN_08bfed18");
extern int jsHelper89(int, int, int, int) __asm__("FUN_08bfef74");
extern void jsHelper9(int) __asm__("FUN_08c235f4");
extern void jsHelper90(int, int, int, int) __asm__("FUN_08bff110");
extern void jsHelper91(int) __asm__("FUN_08bfed7c");
extern int jsHelper92(int, int, int, int) __asm__("FUN_08c002d4");
extern void jsHelper93(int, int, int, int) __asm__("FUN_08c01004");
extern void jsHelper94(int, int, int) __asm__("FUN_08c0101c");
extern int jsHelper95(int, int) __asm__("FUN_08c01034");
extern void jsHelper96(int, int, int, int) __asm__("FUN_08c011cc");
extern void jsHelper97(int, int, int) __asm__("FUN_08c011ec");
extern int jsHelper98(int, int) __asm__("FUN_08c01204");
extern int jsHelper99(int, int, int, int) __asm__("FUN_08c03458");
extern int jsInnerAddr(int, int, int, int) __asm__("FUN_08bd1b7a");
extern int jsNoop(int) __asm__("FUN_08bcc560");
extern void jsNoop2(int) __asm__("FUN_08bcdc46");
extern void jsNoop7(int) __asm__("FUN_08be0e9c");
extern int jsSetField10(int, int, int, int) __asm__("FUN_08bf06cc");
extern int jsSetField8(int, int, int, int) __asm__("FUN_08bf05a4");
extern void js_out_of_memory(int, int, int, int) __asm__("FUN_08be1060");
extern int nfFree(int) __asm__("FUN_08b03e10");
extern int nfMemset(int, int, int) __asm__("FUN_08a68268");
extern void nfMemset2(int, int, int) __asm__("FUN_08a68268");
extern int nfStartsWith(int, int, int) __asm__("FUN_08a68d34");
extern int nfStartsWithNoCase(int, int, int) __asm__("FUN_08a68db8");
extern int nfStrlen(int) __asm__("FUN_08a69288");
extern int nf_buffer_new(int, int) __asm__("FUN_08bd1c88");
extern int nf_string_from(int, int, int) __asm__("FUN_08aee8a0");
extern int readerStart(int, int, int, int) __asm__("FUN_08a723ca");
extern int release(int, int, int, int) __asm__("FUN_08bfafbc");
extern int uiRequestCurrentType(int, int, int, int) __asm__("FUN_08bd5f5c");
extern int xmlGetField21(int, int, int, int) __asm__("FUN_08bba870");
extern int xmlSetField7(int, int, int, int) __asm__("FUN_08bb9ff8");

struct JsEntry;
struct JsObject;
struct JsObject2;

struct JsEntry {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    int f_16;
    char pad0[8];
    int f_28;
    int f_32;
    char pad1[8];
    int f_44;
    char pad2[104];
    int f_152;
    char pad3[5904];
    int f_6060;
    int f_6064;
    char pad4[8];
    int f_6076;
    char pad5[68];
    int f_6148;
    int f_6152;
    char pad6[52];
    int f_6208;
    int f_6212;
    char pad7[20];
    int f_6236;
    int f_6240;
};

struct JsObject {
    int f_0;
    int f_4;
    int f_8;
    int f_12;
    short f_16;
    char pad0[2];
    int f_20;
    int f_24;
    char pad1[12];
    int f_40;
    char pad2[4];
    int f_48;
    char pad3[12];
    int f_64;
};

struct JsObject2 {
    char pad0[8];
    int f_8;
    int f_12;
    int f_16;
    int f_20;
    int f_24;
    int f_28;
};

int jsCall(int a, int b, int c, int d) __asm__("FUN_08bc02c4");
int jsCall(int a, int b, int c, int d)
{
    int t1 = jsHelper(a, b, c, d);
    struct JsEntry *t2 = (struct JsEntry *)jsHelper2(t1);
    int t3 = t2->f_32;
    return jsHelper3(b, c, d, t3);
}

int js_nfFree(int a, int b, int c, int d) __asm__("FUN_08bc0dd4");
int js_nfFree(int a, int b, int c, int d)
{
    return nfFree(a);
}

int js_xmlGetField21(int a, int b, int c, int d) __asm__("FUN_08bc0dec");
int js_xmlGetField21(int a, int b, int c, int d)
{
    return xmlGetField21(a, b, c, d);
}

int js_xmlSetField7(int a, int b, int c, int d) __asm__("FUN_08bc0e80");
int js_xmlSetField7(int a, int b, int c, int d)
{
    return xmlSetField7(a, b, c, d);
}

int View_owner2(int a, int b, int c, int d) __asm__("FUN_08bc0e98");
int View_owner2(int a, int b, int c, int d)
{
    return Scroller_browser(a, b, c, d);
}

int jsCall2(int a, int b, int c, int d) __asm__("FUN_08bc1248");
int jsCall2(int a, int b, int c, int d)
{
    return jsHelper4(a, b, c, d);
}

int jsCall3(int a, int b, int c, int d) __asm__("FUN_08bc141c");
int jsCall3(int a, int b, int c, int d)
{
    return jsHelper5(a, b, c, d);
}

int jsCall4(int a, int b, int c, int d) __asm__("FUN_08bc1d28");
int jsCall4(int a, int b, int c, int d)
{
    return jsHelper6(a, b, c, d);
}

int jsCall5(int a, int b, int c, int d) __asm__("FUN_08bc1db4");
int jsCall5(int a, int b, int c, int d)
{
    jsHelper7(a + 5504, b, c, d);
    return nfFree(a);
}

int jsCall6(int a, int b, int c, int d) __asm__("FUN_08bcc4cc");
int jsCall6(int a, int b, int c, int d)
{
    jsHelper8(a, b, c, d);
    freeIndex(a + 5960);
    jsHelper9(a + 6260);
    jsNoop2(a);
    jsHelper10(a);
    jsHelper11(a);
    jsNoop7(a);
    return jsNoop(a);
}

int jsCall7(struct JsObject *a, int b) __asm__("FUN_08bccec8");
int jsCall7(struct JsObject *a, int b)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    int t3 = t2->f_6060;
    int t4 = t2->f_6064;
    return jsHelper12((int)a, b, t3, t4);
}

int jsCall8(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bccfac");
int jsCall8(struct JsObject *a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    int t3 = t2->f_6076;
    return jsHelper13((int)a, b, t3, d);
}

void jsCall9(int a, int b, int c, int d) __asm__("FUN_08bcd37c");
void jsCall9(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 1, 3);
}

void jsCall10(int a, int b, int c, int d) __asm__("FUN_08bcd3a0");
void jsCall10(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 0, 3);
}

void jsCall11(int a, int b, int c, int d) __asm__("FUN_08bcd3c4");
void jsCall11(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 1, 4);
}

void jsCall12(int a, int b, int c, int d) __asm__("FUN_08bcd3e8");
void jsCall12(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 0, 4);
}

void jsCall13(int a, int b, int c, int d) __asm__("FUN_08bcd40c");
void jsCall13(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 1, 5);
}

void jsCall14(int a, int b, int c, int d) __asm__("FUN_08bcd430");
void jsCall14(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 0, 5);
}

void jsCall15(int a, int b, int c, int d) __asm__("FUN_08bcd454");
void jsCall15(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 1, 6);
}

void jsCall16(int a, int b, int c, int d) __asm__("FUN_08bcd478");
void jsCall16(int a, int b, int c, int d)
{
    jsHelper14(a, b, d, 0, 6);
}

int jsCall17(int a, int b) __asm__("FUN_08bcd6c0");
int jsCall17(int a, int b)
{
    return jsHelper15(a, b, 1, 9);
}

int jsCall18(int a, int b) __asm__("FUN_08bcd6dc");
int jsCall18(int a, int b)
{
    return jsHelper15(a, b, 1, 6);
}

int jsCall19(int a, int b) __asm__("FUN_08bcd6f8");
int jsCall19(int a, int b)
{
    return jsHelper15(a, b, 0, 6);
}

int jsCall20(int a, int b) __asm__("FUN_08bcd714");
int jsCall20(int a, int b)
{
    return jsHelper15(a, b, 1, 5);
}

int jsCall21(int a, int b) __asm__("FUN_08bcd730");
int jsCall21(int a, int b)
{
    return jsHelper15(a, b, 0, 5);
}

int jsCall22(int a, int b) __asm__("FUN_08bcd74c");
int jsCall22(int a, int b)
{
    return jsHelper15(a, b, 1, 4);
}

int jsCall23(int a, int b) __asm__("FUN_08bcd768");
int jsCall23(int a, int b)
{
    return jsHelper15(a, b, 0, 4);
}

int jsCall24(int a, int b) __asm__("FUN_08bcd784");
int jsCall24(int a, int b)
{
    return jsHelper15(a, b, 1, 3);
}

int jsCall25(int a, int b) __asm__("FUN_08bcd7a0");
int jsCall25(int a, int b)
{
    return jsHelper15(a, b, 0, 3);
}

int jsCall26(int a, int b) __asm__("FUN_08bcd7bc");
int jsCall26(int a, int b)
{
    return jsHelper15(a, b, 1, 7);
}

int jsCall27(int a, int b) __asm__("FUN_08bcd7d8");
int jsCall27(int a, int b)
{
    return jsHelper15(a, b, 0, 7);
}

int jsCall28(int a, int b) __asm__("FUN_08bcd7f4");
int jsCall28(int a, int b)
{
    return jsHelper15(a, b, 1, 2);
}

int jsCall29(int a, int b) __asm__("FUN_08bcd810");
int jsCall29(int a, int b)
{
    return jsHelper15(a, b, 0, 2);
}

int jsCall30(int a, int b) __asm__("FUN_08bcd82c");
int jsCall30(int a, int b)
{
    return jsHelper15(a, b, 1, 1);
}

int jsCall31(int a, int b) __asm__("FUN_08bcd848");
int jsCall31(int a, int b)
{
    return jsHelper15(a, b, 0, 1);
}

int jsCall32(int a, int b) __asm__("FUN_08bcd864");
int jsCall32(int a, int b)
{
    return jsHelper15(a, b, 1, 0);
}

int jsCall33(int a, int b) __asm__("FUN_08bcd880");
int jsCall33(int a, int b)
{
    return jsHelper15(a, b, 0, 0);
}

int jsCall34(int a, int b) __asm__("FUN_08bcd89c");
int jsCall34(int a, int b)
{
    return jsHelper15(a, b, 0, 10);
}

int jsCall35(int a, int b) __asm__("FUN_08bcd8b8");
int jsCall35(int a, int b)
{
    return jsHelper15(a, b, 1, 8);
}

int jsCall36(int a, int b) __asm__("FUN_08bcd8d4");
int jsCall36(int a, int b)
{
    return jsHelper15(a, b, 1, 8);
}

int jsCall37(int a, int b, int c, int d) __asm__("FUN_08bcd980");
int jsCall37(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 6, d);
}

int jsCall38(int a, int b, int c, int d) __asm__("FUN_08bcd998");
int jsCall38(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 5, d);
}

int jsCall39(int a, int b, int c, int d) __asm__("FUN_08bcd9b0");
int jsCall39(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 4, d);
}

int jsCall40(int a, int b, int c, int d) __asm__("FUN_08bcd9c8");
int jsCall40(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 3, d);
}

int jsCall41(int a, int b, int c, int d) __asm__("FUN_08bcd9e0");
int jsCall41(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 2, d);
}

int jsCall42(int a, int b, int c, int d) __asm__("FUN_08bcd9f8");
int jsCall42(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 1, d);
}

int jsCall43(int a, int b, int c, int d) __asm__("FUN_08bcda10");
int jsCall43(int a, int b, int c, int d)
{
    return jsHelper16(a, b, 0, d);
}

int jsCall44(int a) __asm__("FUN_08bcda28");
int jsCall44(int a)
{
    return jsHelper17(a, (int)s_Date, 4, 6);
}

int jsCall45(int a, int b, int c, int d) __asm__("FUN_08bcdd38");
int jsCall45(int a, int b, int c, int d)
{
    return jsHelper18(a, 0, c, d);
}

void jsCall46(int a, int b, int c, int d) __asm__("FUN_08bce028");
void jsCall46(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 0);
}

int jsCall47(int a, int b, int c, int d) __asm__("FUN_08bce048");
int jsCall47(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 0, d);
}

void jsCall48(int a, int b, int c, int d) __asm__("FUN_08bce080");
void jsCall48(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 1);
}

int jsCall49(int a, int b, int c, int d) __asm__("FUN_08bce0a0");
int jsCall49(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 1, d);
}

void jsCall50(int a, int b, int c, int d) __asm__("FUN_08bce0d8");
void jsCall50(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 2);
}

int jsCall51(int a, int b, int c, int d) __asm__("FUN_08bce0f8");
int jsCall51(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 2, d);
}

void jsCall52(int a, int b, int c, int d) __asm__("FUN_08bce130");
void jsCall52(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 3);
}

int jsCall53(int a, int b, int c, int d) __asm__("FUN_08bce150");
int jsCall53(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 3, d);
}

void jsCall54(int a, int b, int c, int d) __asm__("FUN_08bce188");
void jsCall54(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 4);
}

int jsCall55(int a, int b, int c, int d) __asm__("FUN_08bce1a8");
int jsCall55(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 4, d);
}

void jsCall56(int a, int b, int c, int d) __asm__("FUN_08bce1e0");
void jsCall56(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 5);
}

int jsCall57(int a, int b, int c, int d) __asm__("FUN_08bce200");
int jsCall57(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 5, d);
}

void jsCall58(int a, int b, int c, int d) __asm__("FUN_08bce238");
void jsCall58(int a, int b, int c, int d)
{
    jsHelper19(a, b, c, d, 6);
}

int jsCall59(int a, int b, int c, int d) __asm__("FUN_08bce258");
int jsCall59(int a, int b, int c, int d)
{
    return jsHelper20(a, b, 6, d);
}

int js_nfMemset(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bce8f8");
int js_nfMemset(struct JsObject *a, int b, int c, int d)
{
    a->f_4 = 8;
    a->f_0 = b;
    return nfMemset((int)&a->f_8, 0, 256);
}

int jsCall60(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bcea58");
int jsCall60(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    jsHelper21(t1, b, c, d);
    return TextRef_release((int)a);
}

int jsCall61(int a, int b, int c, int d) __asm__("FUN_08bceee0");
int jsCall61(int a, int b, int c, int d)
{
    int t1 = jsHelper22(a, b, c, d);
    return jsHelper23(t1);
}

int jsCall62(int a, int b, int c, int d) __asm__("FUN_08bd0390");
int jsCall62(int a, int b, int c, int d)
{
    return jsHelper24(a, b, c, d);
}

int jsCall63(struct JsObject *a, int b) __asm__("FUN_08bd0848");
int jsCall63(struct JsObject *a, int b)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    int t3 = t2->f_6148;
    int t4 = t2->f_6152;
    return jsHelper12((int)a, b, t3, t4);
}

void jsCall64(int a, int b, int c, int d) __asm__("FUN_08bd13ec");
void jsCall64(int a, int b, int c, int d)
{
    jsHelper25(a, b, c, d, 146609064);
}

int js_jsInnerAddr(int a, int b, int c, int d) __asm__("FUN_08bd1ba4");
int js_jsInnerAddr(int a, int b, int c, int d)
{
    int t1 = jsInnerAddr(b, b, c, d);
    int t2 = jsGetField3(b);
    return copyBytes(a, t1, t2);
}

int js_Handle_free(int a, int b, int c, int d) __asm__("FUN_08bd1bec");
int js_Handle_free(int a, int b, int c, int d)
{
    return Handle_free(a);
}

int js_nfStrlen(int a, int b, int c, int d) __asm__("FUN_08bd1d88");
int js_nfStrlen(int a, int b, int c, int d)
{
    int t1 = nfStrlen(a);
    return nf_buffer_new(a, t1);
}

int js_TextRef_lock(int a, int b, int c, int d) __asm__("FUN_08bd1db4");
int js_TextRef_lock(int a, int b, int c, int d)
{
    int t1 = TextRef_lock(a);
    return t1 + 12;
}

int js_TextRef_lock2(int a, int b, int c, int d) __asm__("FUN_08bd1e58");
int js_TextRef_lock2(int a, int b, int c, int d)
{
    int t1 = TextRef_lock(a);
    int t2 = nfStrlen(t1);
    int t3 = nf_buffer_new(t1, t2);
    TextRef_unlock(a);
    return t3;
}

int js_Handle_lock(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd1ea8");
int js_Handle_lock(struct JsObject *a, int b, int c, int d)
{
    int t1 = Handle_lock((int)a);
    struct JsEntry *t2 = (struct JsEntry *)a->f_0;
    int t3 = t2->f_4;
    int t4 = nf_buffer_new(t1 + 16, t3);
    Handle_unlock((int)a);
    return t4;
}

int js_Handle_lock2(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd1ef0");
int js_Handle_lock2(struct JsObject *a, int b, int c, int d)
{
    int t1 = Handle_lock((int)a);
    struct JsEntry *t2 = (struct JsEntry *)a->f_0;
    int t3 = t2->f_4;
    int t4 = nf_buffer_new(t1 + 16, t3);
    Handle_unlock((int)a);
    return t4;
}

int jsCall65(int a, int b, int c, int d) __asm__("FUN_08bd1f54");
int jsCall65(int a, int b, int c, int d)
{
    int t1 = jsHelper26(a, b, c, d);
    int t2 = jsGetField3(a);
    int t3 = nf_buffer_new(t1, t2);
    TextRef_unlock(a);
    return t3;
}

int js_jsInnerAddr2(int a, int b, int c, int d) __asm__("FUN_08bd29c0");
int js_jsInnerAddr2(int a, int b, int c, int d)
{
    int t1 = jsInnerAddr(a, b, c, d);
    int t2 = jsGetField3(a);
    return nfStartsWith(t1, t2, b);
}

int js_jsInnerAddr3(int a, int b, int c, int d) __asm__("FUN_08bd2a04");
int js_jsInnerAddr3(int a, int b, int c, int d)
{
    int t1 = jsInnerAddr(a, b, c, d);
    int t2 = jsGetField3(a);
    return nfStartsWithNoCase(t1, t2, b);
}

int jsCall66(int a, int b, int c, int d) __asm__("FUN_08bd2c6c");
int jsCall66(int a, int b, int c, int d)
{
    int t1 = jsHelper26(a, b, c, d);
    int t2 = jsGetField3(a);
    int t3 = nf_string_from(t1, t2, 0);
    TextRef_unlock(a);
    return t3;
}

int js_TextRef_release(int a, int b, int c, int d) __asm__("FUN_08bd2ea8");
int js_TextRef_release(int a, int b, int c, int d)
{
    return TextRef_release(a);
}

int jsCall67(int a, int b, int c, int d) __asm__("FUN_08bd3198");
int jsCall67(int a, int b, int c, int d)
{
    return jsHelper27(a, b, c, d);
}

int jsCall68(int a) __asm__("FUN_08bd4ff4");
int jsCall68(int a)
{
    return jsHelper17(a, (int)s_Number, 6, 5);
}

int jsCall69(int a, int b, int c, int d) __asm__("FUN_08bd5234");
int jsCall69(int a, int b, int c, int d)
{
    return jsHelper28(a, 4, b, d);
}

int js_cursorOpen(int a, int b, struct JsObject *c, int d) __asm__("FUN_08bd5428");
int js_cursorOpen(int a, int b, struct JsObject *c, int d)
{
    c->f_12 = 0;
    c->f_24 = b;
    return cursorOpen(a, b, (int)c, d);
}

int jsCall70(int a, int b, int c, int d) __asm__("FUN_08bd55d8");
int jsCall70(int a, int b, int c, int d)
{
    return jsHelper29(0, a, c, d);
}

int uiRequestLookup2(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd5e68");
int uiRequestLookup2(struct JsObject *a, int b, int c, int d)
{
    int t1 = Pool_peek((int)&a->f_4, b);
    short t2 = a->f_16;
    return copyMemory(c, t1 + t2, 16);
}

int js_Pool_peek(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd608c");
int js_Pool_peek(struct JsObject *a, int b, int c, int d)
{
    int t1 = Pool_peek((int)&a->f_4, b);
    short t2 = a->f_16;
    return jsHelper30((int)a, b, t1 + t2, c);
}

int jsCall71(int a, int b, int c, int d) __asm__("FUN_08bd6928");
int jsCall71(int a, int b, int c, int d)
{
    return jsHelper31(a, b, c, d);
}

int jsCall72(int a, int b, int c, int d) __asm__("FUN_08bd6940");
int jsCall72(int a, int b, int c, int d)
{
    return jsHelper32(a, b, c, d);
}

int jsCall73(int a, int b, int c, int d) __asm__("FUN_08bd6b54");
int jsCall73(int a, int b, int c, int d)
{
    return jsHelper24(a, b, c, d);
}

int jsCall74(int a, int b, int c, int d) __asm__("FUN_08bd6b6c");
int jsCall74(int a, int b, int c, int d)
{
    return jsHelper24(a, b, c, d);
}

int jsCall75(struct JsObject *a, int b) __asm__("FUN_08bd6c14");
int jsCall75(struct JsObject *a, int b)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    int t3 = t2->f_6208;
    int t4 = t2->f_6212;
    return jsHelper12((int)a, b, t3, t4);
}

int js_uiRequestCurrentType(int a, int b, int c, int d) __asm__("FUN_08bd6c38");
int js_uiRequestCurrentType(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)uiRequestCurrentType(a, b, c, d);
    int t2 = t1->f_4;
    return ((int (*)(int, int))t2)(a, b);
}

int js_put_checked2(struct JsObject *a, int b, int c, int d, int s0) __asm__("FUN_08bd703c");
int js_put_checked2(struct JsObject *a, int b, int c, int d, int s0)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    int t2 = t1->f_0;
    struct JsEntry *t3 = (struct JsEntry *)uiRequestCurrentType(t2, b, c, d);
    int t4 = t3->f_16;
    return ((int (*)(int, int, int, int, int))t4)((int)a, b, c, d, s0);
}

int js_uiRequestCurrentType2(int a, int b, int c, int d) __asm__("FUN_08bd74ec");
int js_uiRequestCurrentType2(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)uiRequestCurrentType(a, b, c, d);
    int t2 = t1->f_44;
    ((void (*)(int, int))t2)(a, b);
    return jsHelper33(a, b);
}

int jsCall76(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08bd7e60");
int jsCall76(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_16;
    jsHelper34((int)a, 0, t1, d);
    return jsHelper35((int)a);
}

int js_entryRecord(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd83bc");
int js_entryRecord(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    int t2 = entryRecord(t1 + 88, b);
    struct JsEntry *t3 = (struct JsEntry *)Pool_peek(t1 + 88, t2);
    t3->f_0 = c;
    return (int)t3;
}

int js_Handle_lock3(int a, int b, int c, int d) __asm__("FUN_08bd84cc");
int js_Handle_lock3(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    return t1 + 12;
}

int js_Handle_lock4(int a, int b, int c, int d) __asm__("FUN_08bd84e8");
int js_Handle_lock4(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    return t1 + 28;
}

int js_Handle_lock5(int a, int b, int c, int d) __asm__("FUN_08bd8504");
int js_Handle_lock5(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    return t1 + 44;
}

int js_js_out_of_memory(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bd954c");
int js_js_out_of_memory(struct JsObject *a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_4;
    int t2 = t1->f_28;
    js_out_of_memory(t2, b, c, d);
    return 7;
}

int jsCall77(int a, int b, int c, int d) __asm__("FUN_08bd9748");
int jsCall77(int a, int b, int c, int d)
{
    return jsHelper36(a, (int)s_Expression_is_missing, c, d);
}

int jsCall78(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08bdc3ec");
int jsCall78(struct JsObject2 *a, int b, int c, int d)
{
    a->f_16 = -1;
    a->f_20 = -1;
    a->f_28 = 0;
    a->f_24 = 0;
    return jsHelper37((int)a, b, c, d);
}

int jsCall79(int a) __asm__("FUN_08bdd530");
int jsCall79(int a)
{
    return jsHelper17(a, (int)s_RegExp, 6, 7);
}

int jsCall80(struct JsObject *a, int b) __asm__("FUN_08bde558");
int jsCall80(struct JsObject *a, int b)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    int t3 = t2->f_6236;
    int t4 = t2->f_6240;
    return jsHelper12((int)a, b, t3, t4);
}

void jsCall81(int a, int b, int c, int d) __asm__("FUN_08bde6c0");
void jsCall81(int a, int b, int c, int d)
{
    jsHelper38(a, b, c, d, 3);
}

void jsCall82(int a, int b, int c, int d) __asm__("FUN_08bde6e0");
void jsCall82(int a, int b, int c, int d)
{
    jsHelper38(a, b, c, d, 4);
}

void jsCall83(int a, int b, int c, int d) __asm__("FUN_08bdec8c");
void jsCall83(int a, int b, int c, int d)
{
    jsHelper39(a, b, c, d, 0);
}

void jsCall84(int a, int b, int c, int d) __asm__("FUN_08bdecac");
void jsCall84(int a, int b, int c, int d)
{
    jsHelper39(a, b, c, d, 1);
}

void jsCall85(int a, int b, int c, int d) __asm__("FUN_08bdeccc");
void jsCall85(int a, int b, int c, int d)
{
    jsHelper39(a, b, c, d, 2);
}

void jsCall86(int a, int b, int c, int d) __asm__("FUN_08be0538");
void jsCall86(int a, int b, int c, int d)
{
    jsHelper40(a, b, c, d, 5);
}

void jsCall87(int a, int b, int c, int d) __asm__("FUN_08be0558");
void jsCall87(int a, int b, int c, int d)
{
    jsHelper40(a, b, c, d, 6);
}

void jsCall88(int a, int b, int c, int d) __asm__("FUN_08be0578");
void jsCall88(int a, int b, int c, int d)
{
    jsHelper40(a, b, c, d, 7);
}

void jsCall89(int a, int b, int c, int d) __asm__("FUN_08be0598");
void jsCall89(int a, int b, int c, int d)
{
    jsHelper40(a, b, c, d, 8);
}

void jsCall90(int a, int b, int c, int d) __asm__("FUN_08be078c");
void jsCall90(int a, int b, int c, int d)
{
    jsHelper41(a, b, c, d, (int)s_a_name, 9, (int)d_jsTable, 2, (int)s_a, 4);
}

void jsCall91(int a, int b, int c, int d) __asm__("FUN_08be07cc");
void jsCall91(int a, int b, int c, int d)
{
    jsHelper41(a, b, c, d, (int)s_a_href, 9, (int)d_jsTable, 2, (int)s_a, 4);
}

void jsCall92(int a, int b, int c, int d) __asm__("FUN_08be080c");
void jsCall92(int a, int b, int c, int d)
{
    jsHelper41(a, b, c, d, (int)s_font_color, 13, (int)d_jsTable, 2, (int)s_font, 7);
}

void jsCall93(int a, int b, int c, int d) __asm__("FUN_08be084c");
void jsCall93(int a, int b, int c, int d)
{
    jsHelper41(a, b, c, d, (int)s_font_size, 12, (int)d_jsTable, 2, (int)s_font, 7);
}

void jsCall94(int a, int b, int c, int d) __asm__("FUN_08be088c");
void jsCall94(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_big, 5, (int)s_big2, 6);
}

void jsCall95(int a, int b, int c, int d) __asm__("FUN_08be08c0");
void jsCall95(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_blink, 7, (int)s_blink2, 8);
}

void jsCall96(int a, int b, int c, int d) __asm__("FUN_08be08f4");
void jsCall96(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)d_jsTable2, 3, (int)s_b, 4);
}

void jsCall97(int a, int b, int c, int d) __asm__("FUN_08be0928");
void jsCall97(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_tt, 4, (int)s_tt2, 5);
}

void jsCall98(int a, int b, int c, int d) __asm__("FUN_08be095c");
void jsCall98(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)d_jsTable3, 3, (int)s_i, 4);
}

void jsCall99(int a, int b, int c, int d) __asm__("FUN_08be0990");
void jsCall99(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_small, 7, (int)s_small2, 8);
}

void jsCall100(int a, int b, int c, int d) __asm__("FUN_08be09c4");
void jsCall100(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_strike, 8, (int)s_strike2, 9);
}

void jsCall101(int a, int b, int c, int d) __asm__("FUN_08be09f8");
void jsCall101(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_sub, 5, (int)s_sub2, 6);
}

void jsCall102(int a, int b, int c, int d) __asm__("FUN_08be0a2c");
void jsCall102(int a, int b, int c, int d)
{
    jsHelper42(a, b, c, d, (int)s_sup, 5, (int)s_sup2, 6);
}

int jsCall103(int a, int b, int c, int d) __asm__("FUN_08be0c50");
int jsCall103(int a, int b, int c, int d)
{
    return jsHelper43(a, b, c, d);
}

int jsCall104(int a) __asm__("FUN_08be0c68");
int jsCall104(int a)
{
    return jsHelper17(a, (int)s_String, 6, 3);
}

int js_copyMemory(struct JsObject *a, int b, int c, int d) __asm__("FUN_08be0f2c");
int js_copyMemory(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return copyMemory2(b, t1 + 200, 16, d);
}

int jsCall105(struct JsObject *a, int b, int c, int d) __asm__("FUN_08be1010");
int jsCall105(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    return jsHelper44(t1, b, c, d);
}

int jsCall106(int a, int b, int c, int d) __asm__("FUN_08be141c");
int jsCall106(int a, int b, int c, int d)
{
    int t1 = jsHelper45(b, b, c, d);
    return jsHelper46(a, 5, (int)s_s_cannot_be_converted_to, t1);
}

int jsCall107(int a, int b, int c, int d) __asm__("FUN_08be1450");
int jsCall107(int a, int b, int c, int d)
{
    int t1 = jsHelper45(b, b, c, d);
    return jsHelper46(a, 5, (int)s_s_has_no_properties, t1);
}

int jsCall108(int a) __asm__("FUN_08be1484");
int jsCall108(int a)
{
    return jsHelper46(a, 5, (int)s_Right_operand_of_the_in_, 0);
}

int jsCall109(int a) __asm__("FUN_08be14a4");
int jsCall109(int a)
{
    return jsHelper46(a, 5, (int)s_Right_operand_of_the_ins, 0);
}

int jsCall110(struct JsObject *a, int b, int c, int d) __asm__("FUN_08be14c4");
int jsCall110(struct JsObject *a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)a->f_0;
    int t2 = t1->f_0;
    int t3 = jsHelper47(t2, b, c, d);
    return jsHelper46((int)a, 5, (int)s_s_is_used_with_an_inappr, t3);
}

int jsCall111(int a, int b) __asm__("FUN_08be14fc");
int jsCall111(int a, int b)
{
    return jsHelper46(a, 5, (int)s_Right_operand_s_of_the_i, b);
}

int jsCall112(int a) __asm__("FUN_08be151c");
int jsCall112(int a)
{
    return jsHelper46(a, 5, (int)s_Second_argument_of_apply, 0);
}

int jsCall113(int a) __asm__("FUN_08be153c");
int jsCall113(int a)
{
    return jsHelper46(a, 2, (int)s_Array_length_is_invalid, 0);
}

int jsCall114(int a, int b) __asm__("FUN_08be155c");
int jsCall114(int a, int b)
{
    return jsHelper46(a, 2, (int)s_Argument_d_is_out_of_ran, b);
}

int jsCall115(int a, int b) __asm__("FUN_08be157c");
int jsCall115(int a, int b)
{
    return jsHelper46(a, 2, (int)s_Argument_d_is_out_of_ran, b);
}

int jsCall116(int a, int b) __asm__("FUN_08be159c");
int jsCall116(int a, int b)
{
    return jsHelper46(a, 3, (int)s_F_is_not_defined, b);
}

int jsCall117(int a) __asm__("FUN_08be15bc");
int jsCall117(int a)
{
    return jsHelper46(a, 6, (int)s_URI_string_is_invalid, 0);
}

int js_Handle_lock6(int a, int b, int c, int d) __asm__("FUN_08be1698");
int js_Handle_lock6(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    return t1 + 8;
}

int js_Handle_lock7(int a, int b, int c, int d) __asm__("FUN_08be16b4");
int js_Handle_lock7(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    return t1 + 8;
}

int js_Handle_lock8(int a, int b, int c, int d) __asm__("FUN_08be4c60");
int js_Handle_lock8(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    jsHelper48(a, t1, 3);
    return Handle_unlock2(a);
}

int js_Handle_lock9(int a, int b, int c, int d) __asm__("FUN_08be4c98");
int js_Handle_lock9(int a, int b, int c, int d)
{
    int t1 = Handle_lock(a);
    jsHelper49(t1, b);
    jsHelper50(a, t1, 3);
    return Handle_unlock2(a);
}

int jsCall118(int a, int b, int c, int d) __asm__("FUN_08be77e0");
int jsCall118(int a, int b, int c, int d)
{
    return jsHelper51(a, b, c, d);
}

int js_nfMemset2(int a, int b, int c, int d) __asm__("FUN_08be8fd4");
int js_nfMemset2(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 100);
}

int js_WindowLock(int a, int b, int c, int d) __asm__("FUN_08be93a8");
int js_WindowLock(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)WindowLock(a);
    t1->f_0 = 16777215;
    t1->f_4 = 2;
    t1->f_8 = 0;
    t1->f_12 = 0;
    t1->f_16 = -1;
    WindowUnlock(a);
    jsHelper53(a, 1);
    jsHelper54(a, 1);
    return 1;
}

int js_WindowLock2(int a, int b, int c, int d) __asm__("FUN_08be9554");
int js_WindowLock2(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)WindowLock(a);
    int t2 = t1->f_16;
    WindowUnlock(a);
    return t2;
}

int js_containerContext(int a, int b, int c, int d) __asm__("FUN_08be9710");
int js_containerContext(int a, int b, int c, int d)
{
    int t1 = containerContext(a, b, c, d);
    struct JsEntry *t2 = (struct JsEntry *)WindowLock(t1);
    int t3 = t2->f_8;
    WindowUnlock(t1);
    return t3;
}

int jsCall119(int a, int b, int c, int d) __asm__("FUN_08be9750");
int jsCall119(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)jsHelper55(a, b, c, d);
    struct JsEntry *t2 = (struct JsEntry *)t1->f_0;
    t2->f_0 = b;
    return (int)t1;
}

int js_WindowLock3(int a, int b, int c, int d) __asm__("FUN_08be9d74");
int js_WindowLock3(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)WindowLock(a);
    int t2 = t1->f_12;
    WindowUnlock(a);
    return t2;
}

int js_WindowLockData(int a, int b, int c, int d) __asm__("FUN_08be9ecc");
int js_WindowLockData(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)WindowLockData(a);
    int t2 = t1->f_4;
    t1->f_32 = b;
    TextFieldSetFont(t2, b);
    int t4 = t1->f_8;
    LabelSetFont(t4, b);
    return WindowUnlockData(a);
}

int jsCall120(int a, int b, int c, int d) __asm__("FUN_08bea59c");
int jsCall120(int a, int b, int c, int d)
{
    jsHelper56(a, b, c, d);
    struct JsEntry *t2 = (struct JsEntry *)WindowLock(a);
    int t3 = t2->f_4;
    jsHelper57(t3, b);
    int t5 = t2->f_8;
    jsHelper57(t5, b);
    return WindowUnlock2(a);
}

int js_jsGetField8(int a, int b, int c, int d) __asm__("FUN_08bf0520");
int js_jsGetField8(int a, int b, int c, int d)
{
    return jsGetField8((int)d_jsTable4, b, c, d);
}

int js_jsGetField9(int a, int b, int c, int d) __asm__("FUN_08bf0588");
int js_jsGetField9(int a, int b, int c, int d)
{
    return jsGetField9((int)d_jsTable4, b, c, d);
}

int js_jsSetField8(int a, int b, int c, int d) __asm__("FUN_08bf05b8");
int js_jsSetField8(int a, int b, int c, int d)
{
    return jsSetField8((int)d_jsTable4, b, c, d);
}

int js_jsGetField10(int a, int b, int c, int d) __asm__("FUN_08bf05e8");
int js_jsGetField10(int a, int b, int c, int d)
{
    return jsGetField10((int)d_jsTable4, b, c, d);
}

int js_jsSetField10(int a, int b, int c, int d) __asm__("FUN_08bf07d0");
int js_jsSetField10(int a, int b, int c, int d)
{
    return jsSetField10((int)d_jsTable4, a, c, d);
}

int js_jsSetField82(int a, int b, int c, int d) __asm__("FUN_08bf07f0");
int js_jsSetField82(int a, int b, int c, int d)
{
    return jsSetField8((int)d_jsTable4, b, c, d);
}

int js_jsGetField14(int a, int b, int c, int d) __asm__("FUN_08bf11bc");
int js_jsGetField14(int a, int b, int c, int d)
{
    struct JsEntry *t1 = (struct JsEntry *)jsGetField14(a, b, c, d);
    return t1->f_152;
}

int jsCall121(int a, int b, int c, int d) __asm__("FUN_08bf11dc");
int jsCall121(int a, int b, int c, int d)
{
    int t1 = jsHelper62(a, b, c, d);
    return t1 + 88;
}

int jsCall122(int a, int b, int c, int d) __asm__("FUN_08bf2514");
int jsCall122(int a, int b, int c, int d)
{
    return jsHelper63(a, b, c, d);
}

int jsCall123(int a, int b, int c, int d) __asm__("FUN_08bf252c");
int jsCall123(int a, int b, int c, int d)
{
    return jsHelper64(a, b, c, d);
}

int jsCall124(int a, int b, int c, int d) __asm__("FUN_08bf2544");
int jsCall124(int a, int b, int c, int d)
{
    return jsHelper65(a, b, c, d);
}

int jsCall125(int a, int b, int c, int d) __asm__("FUN_08bf2574");
int jsCall125(int a, int b, int c, int d)
{
    return jsHelper66(a, b, c, d);
}

int jsCall126(int a, int b, int c, int d) __asm__("FUN_08bf258c");
int jsCall126(int a, int b, int c, int d)
{
    return jsHelper67(a, b, c, d);
}

int jsCall127(int a, int b, int c, int d) __asm__("FUN_08bf25a4");
int jsCall127(int a, int b, int c, int d)
{
    return jsHelper68(a, b, c, d);
}

int js_release(int a, int b, int c, int d) __asm__("FUN_08bf262c");
int js_release(int a, int b, int c, int d)
{
    return release(a, b, c, d);
}

int jsCall128(int a, int b, int c, int d) __asm__("FUN_08bf2644");
int jsCall128(int a, int b, int c, int d)
{
    return jsHelper69(a, b, c, d);
}

int jsCall129(int a, int b, int c, int d) __asm__("FUN_08bf265c");
int jsCall129(int a, int b, int c, int d)
{
    return jsHelper68(a, b, c, d);
}

int jsCall130(int a, int b, int c, int d) __asm__("FUN_08bf2f60");
int jsCall130(int a, int b, int c, int d)
{
    int t1 = jsHelper70(a, b, c, d);
    return jsHelper71(t1);
}

int jsCall131(int a, int b, int c, int d) __asm__("FUN_08bf4e84");
int jsCall131(int a, int b, int c, int d)
{
    return jsHelper72(a, b, c, d);
}

int jsCall132(int a, int b, int c, int d) __asm__("FUN_08bf56bc");
int jsCall132(int a, int b, int c, int d)
{
    return jsHelper73(a, b, c, d);
}

int jsCall133(int a, int b, int c, int d) __asm__("FUN_08bf6a30");
int jsCall133(int a, int b, int c, int d)
{
    return jsHelper74(a, b, c, d);
}

int jsCall134(int a, int b, int c, int d) __asm__("FUN_08bf6a78");
int jsCall134(int a, int b, int c, int d)
{
    return jsHelper75(a, b, c, d);
}

int jsCall135(int a, int b, int c, int d) __asm__("FUN_08bf6a90");
int jsCall135(int a, int b, int c, int d)
{
    return jsHelper76(a, b, c, d);
}

int jsCall136(int a, int b, int c, int d) __asm__("FUN_08bf6f90");
int jsCall136(int a, int b, int c, int d)
{
    return jsHelper77(a, 0, c, d);
}

int jsCall137(int a, int b, int c, int d) __asm__("FUN_08bf6fa8");
int jsCall137(int a, int b, int c, int d)
{
    return jsHelper77(a, 1, c, d);
}

int jsCall138(int a, int b, int c, int d) __asm__("FUN_08bf7388");
int jsCall138(int a, int b, int c, int d)
{
    return jsHelper78(1, b, c, d);
}

int jsCall139(int a, int b, int c, int d) __asm__("FUN_08bfb144");
int jsCall139(int a, int b, int c, int d)
{
    return jsHelper79(4, 0, c, d);
}

int jsCall140(int a, int b, int c, int d) __asm__("FUN_08bfb1d0");
int jsCall140(int a, int b, int c, int d)
{
    return jsHelper80(a, b, c, d);
}

int jsCall141(int a, int b, int c, int d) __asm__("FUN_08bfb2bc");
int jsCall141(int a, int b, int c, int d)
{
    return jsHelper79(2, 1, a, d);
}

int jsCall142(int a, int b, int c, int d) __asm__("FUN_08bfb2d8");
int jsCall142(int a, int b, int c, int d)
{
    return jsHelper79(3, 1, a, d);
}

int notEqual2(int a, int b, int c, int d) __asm__("FUN_08bfd280");
int notEqual2(int a, int b, int c, int d)
{
    return jsHelper81(a, b, 0, d);
}

int lessOrEqual2(int a, int b, int c, int d) __asm__("FUN_08bfd298");
int lessOrEqual2(int a, int b, int c, int d)
{
    return jsHelper81(a, b, -1, d);
}

int greaterOrEqual2(int a, int b, int c, int d) __asm__("FUN_08bfd2b0");
int greaterOrEqual2(int a, int b, int c, int d)
{
    return jsHelper81(a, b, 1, d);
}

int jsCall143(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bfd2c8");
int jsCall143(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_0;
    jsHelper82(t1, b, c, d);
    jsHelper83((int)a);
    return 0;
}

int js_nfFree2(int a, int b, int c, int d) __asm__("FUN_08bfd6ec");
int js_nfFree2(int a, int b, int c, int d)
{
    return nfFree(a);
}

int jsCall144(int a, int b, int c) __asm__("FUN_08bfdf28");
int jsCall144(int a, int b, int c)
{
    return jsHelper84(0, a, b, c);
}

int jsCall145(int a, int b, int c, int d) __asm__("FUN_08bfec74");
int jsCall145(int a, int b, int c, int d)
{
    return jsHelper85(b, b, c, d);
}

int js_hashBytes(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bfec8c");
int js_hashBytes(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_4;
    int t2 = a->f_0;
    return hashBytes(t2, t1, c, d);
}

int jsCall146(int a, int b, struct JsObject *c, int d) __asm__("FUN_08bfeca8");
int jsCall146(int a, int b, struct JsObject *c, int d)
{
    int t1 = c->f_0;
    int t2 = c->f_4;
    return jsHelper86(b, t1, t2, d);
}

int jsCall147(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bfef74");
int jsCall147(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_12;
    int t2 = a->f_0;
    jsHelper87((int)a, b, c, d);
    int t4 = jsHelper88((int)a, t1);
    a->f_0 = t2;
    return t4;
}

int jsCall148(int a, int b, int c, int d) __asm__("FUN_08bff1c8");
int jsCall148(int a, int b, int c, int d)
{
    return jsHelper89(a + 60, b, c, d);
}

int jsCall149(struct JsObject *a, int b, int c, int d) __asm__("FUN_08bff1e0");
int jsCall149(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_20;
    return jsHelper89(t1, b, c, d);
}

int jsCall150(int a, int b, int c, int d) __asm__("FUN_08bff2f8");
int jsCall150(int a, int b, int c, int d)
{
    jsHelper90(a, 0, c, d);
    jsHelper91(a + 60);
    return freeIndex2(a + 24);
}

int js_nfFree3(int a, int b, int c, int d) __asm__("FUN_08bff978");
int js_nfFree3(int a, int b, int c, int d)
{
    return nfFree(c);
}

int js_nfFree4(int a, int b, int c, int d) __asm__("FUN_08c00028");
int js_nfFree4(int a, int b, int c, int d)
{
    return nfFree(c);
}

int js_Handle_free2(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c00234");
int js_Handle_free2(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_40;
    return Handle_free(t1);
}

int jsCall151(int a, int b, int c, int d) __asm__("FUN_08c0024c");
int jsCall151(int a, int b, int c, int d)
{
    return jsHelper92(1, b, c, d);
}

void js_TextRef_release2(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08c0043c");
void js_TextRef_release2(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_16;
    TextRef_release2(t1);
    a->f_16 = 0;
}

int js_readerStart(int a, int b, int c, int d) __asm__("FUN_08c00e3c");
int js_readerStart(int a, int b, int c, int d)
{
    return readerStart(a + 224, b, c, d);
}

void jsCall152(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c01004");
void jsCall152(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_8;
    ((void (*)(int, int, int, int))t1)((int)&a->f_20, b, c, d);
}

void jsCall153(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c0101c");
void jsCall153(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_12;
    ((void (*)(int, int, int, int))t1)((int)&a->f_20, b, c, d);
}

void jsCall154(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08c01034");
void jsCall154(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_16;
    ((void (*)(int, int, int, int))t1)((int)&a->f_20, b, c, d);
}

int jsCall155(int a, int b, int c, int d) __asm__("FUN_08c0104c");
int jsCall155(int a, int b, int c, int d)
{
    jsHelper93(a, b, c, d);
    jsHelper94(a, b, c);
    return jsHelper95(a, d);
}

int js_nfMemset3(int a, int b, int c, int d) __asm__("FUN_08c01098");
int js_nfMemset3(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 112);
}

int js_copyMemory2(int a, int b, int c, int d) __asm__("FUN_08c011cc");
int js_copyMemory2(int a, int b, int c, int d)
{
    return copyMemory2(a + 20, a + 112, 92, d);
}

void jsCall156(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c011ec");
void jsCall156(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_12;
    ((void (*)(int, int, int, int))t1)((int)&a->f_20, b, c, d);
}

int jsCall157(int a, int b, int c, int d) __asm__("FUN_08c0125c");
int jsCall157(int a, int b, int c, int d)
{
    jsHelper96(a, b, c, d);
    jsHelper97(a, b, c);
    return jsHelper98(a, d);
}

int js_nfMemset4(int a, int b, int c, int d) __asm__("FUN_08c012a8");
int js_nfMemset4(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 296);
}

int js_nfMemset5(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c01368");
int js_nfMemset5(struct JsObject *a, int b, int c, int d)
{
    nfMemset2((int)a, 0, 16);
    int t2 = nfMemset((int)&a->f_48, 0, 16);
    a->f_64 = 0;
    return t2;
}

int js_nfMemset6(int a, int b, int c, int d) __asm__("FUN_08c016f4");
int js_nfMemset6(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 40);
}

int js_nfMemset7(int a, int b, int c, int d) __asm__("FUN_08c018a8");
int js_nfMemset7(int a, int b, int c, int d)
{
    return nfMemset(a, 0, 264);
}

int jsCall158(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08c02ed0");
int jsCall158(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_8;
    ((void (*)(int, int, int, int))t1)((int)&a->f_16, b, c, d);
    return c;
}

void jsCall159(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08c02ef0");
void jsCall159(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_12;
    ((void (*)(int, int, int, int))t1)((int)&a->f_16, b, c, d);
}

int js_nfMemset8(int a, int b, int c, int d) __asm__("FUN_08c0312c");
int js_nfMemset8(int a, int b, int c, int d)
{
    nfMemset2(a + 520, 0, 16);
    nfMemset2(a + 504, 0, 16);
    return nfMemset(a + 16, 0, 484);
}

void jsCall160(struct JsObject2 *a, int b, int c, int d) __asm__("FUN_08c032dc");
void jsCall160(struct JsObject2 *a, int b, int c, int d)
{
    int t1 = a->f_16;
    ((void (*)(int, int, int, int))t1)((int)&a->f_20, b, c, d);
}

int jsCall161(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c03354");
int jsCall161(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_4;
    return ((int (*)(int, int, int, int))t1)((int)&a->f_12, b, c, d);
}

void jsCall162(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c0336c");
void jsCall162(struct JsObject *a, int b, int c, int d)
{
    int t1 = a->f_8;
    ((void (*)(int, int, int, int))t1)((int)&a->f_12, b, c, d);
}

int jsCall163(int a, int b, int c, int d) __asm__("FUN_08c03488");
int jsCall163(int a, int b, int c, int d)
{
    return jsHelper99(0, a, c, d);
}

int jsCall164(int a, int b, int c, int d) __asm__("FUN_08c0380c");
int jsCall164(int a, int b, int c, int d)
{
    return jsHelper100(0, a, c, d);
}

int js_nfMemset9(struct JsObject *a, int b, int c, int d) __asm__("FUN_08c03a40");
int js_nfMemset9(struct JsObject *a, int b, int c, int d)
{
    a->f_0 = 0;
    int t1 = nfMemset((int)&a->f_4, 0, 16);
    a->f_20 = 0;
    return t1;
}

void jsCall165(int a, int b, int c, int d) __asm__("FUN_08bd1384");
void jsCall165(int a, int b, int c, int d)
{
    jsHelper25(a, b, c, d, 146608960);
}
