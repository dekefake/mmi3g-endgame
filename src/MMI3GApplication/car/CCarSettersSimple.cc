/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CCarKombiBAPHandler;

class CCarKombiBAPHandler {
public:
    unsigned char updateState(int *state, int value) __asm__("FUN_08862f6c");
};

extern const unsigned char s_bapStates[] __asm__("d_096748fc");

unsigned char CCarKombiBAPHandler::updateState(int *state, int value)
{
    for (unsigned char i = 0; i <= 7; i++) {
        if (value == s_bapStates[i]) {
            *state = value;
            return value;
        }
    }
    return *state;
}
