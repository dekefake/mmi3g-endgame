/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void sayAnnouncement(int announcement, int option) __asm__("FUN_082a6ab8");

void announceOffroad() __asm__("FUN_082a6ba4");
void announcePermit() __asm__("FUN_082a6bbc");
void announceTime() __asm__("FUN_082a6bd4");
void announceAccess() __asm__("FUN_082a6bec");
void announceCarTrain() __asm__("FUN_082a6c04");
void announceVignette() __asm__("FUN_082a6c1c");
void announceUnpaved() __asm__("FUN_082a6c34");
void announceSeason() __asm__("FUN_082a6c4c");
void announceTrain() __asm__("FUN_082a6c64");
void announceTunnel() __asm__("FUN_082a6c7c");
void announceBorder() __asm__("FUN_082a6c94");
void announceToll() __asm__("FUN_082a6cac");
void announceFerries() __asm__("FUN_082a6cc4");
void announceAvoids() __asm__("FUN_082a6cdc");
void announceRouteChange() __asm__("FUN_082a6cf4");
void announceRouteFound() __asm__("FUN_082a6d0c");

void announceOffroad()
{
    sayAnnouncement(68, 1);
}

void announcePermit()
{
    sayAnnouncement(66, 1);
}

void announceTime()
{
    sayAnnouncement(17, 1);
}

void announceAccess()
{
    sayAnnouncement(18, 1);
}

void announceCarTrain()
{
    sayAnnouncement(67, 1);
}

void announceVignette()
{
    sayAnnouncement(65, 1);
}

void announceUnpaved()
{
    sayAnnouncement(64, 1);
}

void announceSeason()
{
    sayAnnouncement(63, 1);
}

void announceTrain()
{
    sayAnnouncement(62, 1);
}

void announceTunnel()
{
    sayAnnouncement(61, 1);
}

void announceBorder()
{
    sayAnnouncement(60, 1);
}

void announceToll()
{
    sayAnnouncement(59, 1);
}

void announceFerries()
{
    sayAnnouncement(58, 1);
}

void announceAvoids()
{
    sayAnnouncement(57, 1);
}

void announceRouteChange()
{
    sayAnnouncement(56, 1);
}

void announceRouteFound()
{
    sayAnnouncement(55, 1);
}

