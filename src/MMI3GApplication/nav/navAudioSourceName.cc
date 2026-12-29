/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: .LC0=0x09845080 .LC1=0x09845090 .LC2=0x098450a0 */

int navAutoSource() __asm__("FUN_08556838");
int navManualSource() __asm__("FUN_08556848");

const char *navAudioSourceName(int source) __asm__("FUN_08d84db0");

const char *navAudioSourceName(int source)
{
    if (source == navAutoSource())
        return "SRC_NAV_AUTO";
    if (source == navManualSource())
        return "SRC_NAV_MANUAL";
    return "UNKNOWN SOURCE";
}
