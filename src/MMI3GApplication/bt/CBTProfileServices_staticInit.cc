/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_profileServices=0x084864a0 _GLOBAL__I_profileServices=0x08486484 _Z41__static_initialization_and_destruction_0ii=0x0848609c _ZN16CBTProfileStringC1EPKc=0x08078040 _ZN17CBTProfileServiceC1ERK16CBTProfileStringRKt=0x08485f5c profileServices=0x09cdcd04 */
#pragma interface

class CBTProfileString {
public:
    CBTProfileString(const char *text);
    ~CBTProfileString() {}

private:
    const char *m_text;
};

class CBTProfileService {
public:
    CBTProfileService(const CBTProfileString &name, const unsigned short &serviceClass);
    virtual ~CBTProfileService();

private:
    CBTProfileString m_name;
    unsigned short m_serviceClass;
};

extern const char s_09521a70[] __asm__("s_09521a70");
extern const char s_09521a7c[] __asm__("s_09521a7c");
extern const char s_09521a84[] __asm__("s_09521a84");
extern const char s_09521a88[] __asm__("s_09521a88");
extern const char s_09521a90[] __asm__("s_09521a90");
extern const char s_09521a98[] __asm__("s_09521a98");
extern const char s_09521aa4[] __asm__("s_09521aa4");
extern const char s_09521aa8[] __asm__("s_09521aa8");
extern const char s_09521aac[] __asm__("s_09521aac");
extern const char s_09521ab8[] __asm__("s_09521ab8");
extern const char s_09521abc[] __asm__("s_09521abc");
extern const char s_09521ac0[] __asm__("s_09521ac0");
extern const char s_09521acc[] __asm__("s_09521acc");
extern const char s_09521ad8[] __asm__("s_09521ad8");
extern const char s_09521ae8[] __asm__("s_09521ae8");
extern const char s_09521af0[] __asm__("s_09521af0");
extern const char s_09521b04[] __asm__("s_09521b04");
extern const char s_09521b08[] __asm__("s_09521b08");
extern const char s_09521b0c[] __asm__("s_09521b0c");
extern const char s_09521b10[] __asm__("s_09521b10");
extern const char s_09521b18[] __asm__("s_09521b18");
extern const char s_09521b1c[] __asm__("s_09521b1c");
extern const char s_09521b28[] __asm__("s_09521b28");
extern const char s_09521b2c[] __asm__("s_09521b2c");
extern const char s_09521b34[] __asm__("s_09521b34");
extern const char s_09521b3c[] __asm__("s_09521b3c");
extern const char s_09521b48[] __asm__("s_09521b48");
extern const char s_09521b54[] __asm__("s_09521b54");
extern const char s_09521b60[] __asm__("s_09521b60");
extern const char s_09521b6c[] __asm__("s_09521b6c");
extern const char s_09521b74[] __asm__("s_09521b74");
extern const char s_09521b7c[] __asm__("s_09521b7c");
extern const char s_09521b80[] __asm__("s_09521b80");
extern const char s_09521b88[] __asm__("s_09521b88");
extern const char s_09521b90[] __asm__("s_09521b90");
extern const unsigned short serviceClasses[] __asm__("d_09521a20");

CBTProfileService profileServices[] = {
    CBTProfileService(s_09521a70, serviceClasses[29]),
    CBTProfileService(s_09521a7c, serviceClasses[28]),
    CBTProfileService(s_09521a84, serviceClasses[28]),
    CBTProfileService(s_09521a88, serviceClasses[27]),
    CBTProfileService(s_09521a90, serviceClasses[26]),
    CBTProfileService(s_09521a98, serviceClasses[26]),
    CBTProfileService(s_09521aa4, serviceClasses[25]),
    CBTProfileService(s_09521aa8, serviceClasses[24]),
    CBTProfileService(s_09521aac, serviceClasses[23]),
    CBTProfileService(s_09521ab8, serviceClasses[22]),
    CBTProfileService(s_09521abc, serviceClasses[21]),
    CBTProfileService(s_09521ac0, serviceClasses[20]),
    CBTProfileService(s_09521acc, serviceClasses[19]),
    CBTProfileService(s_09521ad8, serviceClasses[18]),
    CBTProfileService(s_09521ae8, serviceClasses[17]),
    CBTProfileService(s_09521af0, serviceClasses[16]),
    CBTProfileService(s_09521b04, serviceClasses[15]),
    CBTProfileService(s_09521b08, serviceClasses[14]),
    CBTProfileService(s_09521b0c, serviceClasses[13]),
    CBTProfileService(s_09521b10, serviceClasses[12]),
    CBTProfileService(s_09521b18, serviceClasses[11]),
    CBTProfileService(s_09521b1c, serviceClasses[10]),
    CBTProfileService(s_09521b28, serviceClasses[9]),
    CBTProfileService(s_09521b2c, serviceClasses[8]),
    CBTProfileService(s_09521b34, serviceClasses[7]),
    CBTProfileService(s_09521b3c, serviceClasses[6]),
    CBTProfileService(s_09521b48, serviceClasses[5]),
    CBTProfileService(s_09521b54, serviceClasses[4]),
    CBTProfileService(s_09521b60, serviceClasses[3]),
    CBTProfileService(s_09521b6c, serviceClasses[2]),
    CBTProfileService(s_09521b74, serviceClasses[1]),
    CBTProfileService(s_09521b7c, serviceClasses[1]),
    CBTProfileService(s_09521b80, serviceClasses[0]),
    CBTProfileService(s_09521b88, serviceClasses[0]),
    CBTProfileService(s_09521b90, serviceClasses[0]),
};
