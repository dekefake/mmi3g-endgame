/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SVoiceStatus;

int getVoiceStatus(SVoiceStatus *status, const char *data, int size, int checksum) __asm__("FUN_082f1d18");

int getVoiceStatus(SVoiceStatus *status, const char *data, int size, int checksum)
{
    return -1;
}
