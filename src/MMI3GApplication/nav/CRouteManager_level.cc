/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x09419088 .LC1=0x094190d8 */

struct STraceChannel;
void printTrace(const STraceChannel *channel, const char *format, ...) __asm__("FUN_08e832b0");
extern const STraceChannel wayErrorTrace __asm__("d_09b0dae8");

class CRouteManager
{
public:
    int isLevelCorrect(unsigned mode, unsigned level) __asm__("FUN_081fd7b0");
};

int CRouteManager::isLevelCorrect(unsigned mode, unsigned level)
{
    int result = 1;
    switch (mode) {
    case 0:
    case 1:
        if (level > 6) {
            if (level - 16 > 1) {
                printTrace(&wayErrorTrace,
                           "Unable to get subsections in the requested detail level %ld for this section!",
                           level);
                result = 0;
            }
        }
        break;
    default:
        printTrace(&wayErrorTrace, "Unknown hrMode!");
        result = 0;
    }
    return result;
}
