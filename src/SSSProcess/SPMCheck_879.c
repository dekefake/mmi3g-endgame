/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */

int StarRecSML_SetStreamPos(void *sml, int line);
int StarRecSML_CheckNextLine(void *sml);

int SPMMatch_SeekLine(void *sml, int line) __asm__("FUN_08079a20");

int SPMMatch_SeekLine(void *sml, int line)
{
    if (sml == 0)
        return 0;
    if (StarRecSML_SetStreamPos(sml, line) != 0)
        return 0;
    return StarRecSML_CheckNextLine(sml) == 0;
}
