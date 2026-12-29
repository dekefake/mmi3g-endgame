/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern "C" {
void zfsClearAnnouncement() __asm__("FUN_082a4740");
int zfsStopSpeech() __asm__("FUN_082a7c44");
void zfsSpeechReset(int a, int b) __asm__("FUN_082a7af8");
int zfsTriggerTmc(int kind, int param) __asm__("FUN_082a6490");
}

extern short g_rememberedSide __asm__("d_09cb8dca");
extern short g_rememberedLanes __asm__("d_09cb8dc8");
extern char g_tmcPending __asm__("d_09cb3f5c");

void rememberSide(unsigned flags, short side) __asm__("FUN_082a4d14");
void rememberSide(unsigned flags, short side)
{
    if (flags & 2)
        g_rememberedSide = side;
}

void rememberLanes(unsigned flags, short lanes) __asm__("FUN_082a4d58");
void rememberLanes(unsigned flags, short lanes)
{
    if (flags & 2)
        g_rememberedLanes = lanes;
}

void repeatTmc(unsigned level) __asm__("FUN_082a7cf0");
void repeatTmc(unsigned level)
{
    zfsClearAnnouncement();
    if (level & 2) {
        zfsStopSpeech();
        zfsSpeechReset(0, 1);
    }
    if (level & 1)
        zfsTriggerTmc(7, 0);
    g_tmcPending = 0;
}

void announceTmc(unsigned level) __asm__("FUN_082a7d4c");
void announceTmc(unsigned level)
{
    zfsClearAnnouncement();
    if (level & 2) {
        zfsStopSpeech();
        zfsSpeechReset(0, 1);
    }
    if (level & 1)
        zfsTriggerTmc(8, 0);
    g_tmcPending = 0;
}

short slotOf(int kind, short sector) __asm__("FUN_082c0804");
short slotOf(int kind, short sector)
{
    if (!kind)
        sector = 100 - sector;
    if (sector <= 9)
        return 1;
    if (sector <= 15)
        return 2;
    if (sector <= 21)
        return 3;
    if (sector <= 28)
        return 4;
    if (sector <= 33)
        return 5;
    if (sector <= 40)
        return 6;
    if (sector <= 46)
        return 7;
    if (sector <= 53)
        return 8;
    if (sector <= 60)
        return 9;
    if (sector <= 65)
        return 10;
    if (sector <= 72)
        return 11;
    if (sector <= 77)
        return 12;
    if (sector <= 85)
        return 13;
    if (sector <= 90)
        return 14;
    if (sector <= 99)
        return 15;
    return 0;
}
