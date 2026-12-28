/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
extern const int timerForever __asm__("d_08090db4") = -1;
namespace std {
struct nothrow_t {};
extern const nothrow_t nothrow;
const nothrow_t nothrow = {};
};
extern const int defaultStackSize __asm__("d_08091470") = 32768;
extern const int startupPriority __asm__("d_08091474") = 63;
extern const int defaultPriority __asm__("d_08091478") = 10;
extern const int blockedSignals[5] __asm__("d_08091538") = { 19, 15, 2, 3, 13 };
extern const int zeroWord __asm__("d_0809180c") = 0;
extern const long long expireAction __asm__("d_08091ad4") = 1;
extern const long long warnAction __asm__("d_08091adc") = 5;
extern const char formatUnsigned[] __asm__("d_08097e18") = "u";
extern const char formatUnsignedLong[] __asm__("d_08097e1c") = "llu";
extern const char formatSigned[] __asm__("d_08097e20") = "d";
extern const char formatSignedLong[] __asm__("d_08097e24") = "lld";
extern const char pathSeparator[] __asm__("d_08097f70") = "/";
extern const char currentDirectory[] __asm__("d_08097f74") = ".";
extern const int commandStates[2] __asm__("d_0809d84c") = { 1, 2 };
