/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
extern const unsigned short BSS_AVRCP_KEY_0 __asm__("d_08390092");
extern const unsigned short BSS_AVRCP_KEY_1 __asm__("d_08390090");
extern const unsigned short BSS_AVRCP_KEY_2 __asm__("d_0839008e");
extern const unsigned short BSS_AVRCP_KEY_3 __asm__("d_0839008c");
extern const unsigned short BSS_AVRCP_KEY_4 __asm__("d_0839008a");
extern const unsigned short BSS_AVRCP_KEY_5 __asm__("d_08390088");
extern const unsigned short BSS_AVRCP_KEY_6 __asm__("d_08390086");
extern const unsigned short BSS_AVRCP_KEY_7 __asm__("d_08390084");
extern const unsigned short BSS_AVRCP_KEY_8 __asm__("d_08390082");
extern const unsigned short BSS_AVRCP_KEY_9 __asm__("d_08390080");
extern const unsigned short BSS_AVRCP_KEY_DOT __asm__("d_0839007e");
extern const unsigned short BSS_AVRCP_KEY_ENTER __asm__("d_0839007c");
extern const unsigned short BSS_AVRCP_KEY_CLEAR __asm__("d_0839007a");
extern const unsigned short BSS_AVRCP_KEY_SOUND_SELECT __asm__("d_08390072");
extern const unsigned short BSS_AVRCP_KEY_INPUT_SELECT __asm__("d_08390070");
extern const unsigned short BSS_AVRCP_KEY_DISPLAY_INFORMATION __asm__("d_0839006e");
extern const unsigned short BSS_AVRCP_KEY_HELP __asm__("d_0839006c");
extern const unsigned short BSS_AVRCP_KEY_POWER __asm__("d_08390066");
extern const unsigned short BSS_AVRCP_KEY_PLAY __asm__("d_0839005e");
extern const unsigned short BSS_AVRCP_KEY_STOP __asm__("d_0839005c");
extern const unsigned short BSS_AVRCP_KEY_PAUSE __asm__("d_0839005a");
extern const unsigned short BSS_AVRCP_KEY_RECORD __asm__("d_08390058");
extern const unsigned short BSS_AVRCP_KEY_REWIND __asm__("d_08390056");
extern const unsigned short BSS_AVRCP_KEY_FAST_FORWARD __asm__("d_08390054");
extern const unsigned short BSS_AVRCP_KEY_EJECT __asm__("d_08390052");
extern const unsigned short BSS_AVRCP_KEY_FORWARD __asm__("d_08390050");
extern const unsigned short BSS_AVRCP_KEY_BACKWARD __asm__("d_0839004e");
extern const unsigned short BSS_AVRCP_KEY_ANGLE __asm__("d_0839004c");
extern const unsigned short BSS_AVRCP_KEY_SUBPICTURE __asm__("d_0839004a");
extern const unsigned short BSS_AVRCP_KEY_F1 __asm__("d_08390048");
extern const unsigned short BSS_AVRCP_KEY_F2 __asm__("d_08390046");
extern const unsigned short BSS_AVRCP_KEY_F3 __asm__("d_08390044");
extern const unsigned short BSS_AVRCP_KEY_F4 __asm__("d_08390042");
extern const unsigned short BSS_AVRCP_KEY_F5 __asm__("d_08390040");
extern const unsigned short BSS_AVRCP_KEY_NEXT_GROUP __asm__("d_0839003e");
extern const unsigned short BSS_AVRCP_KEY_PREV_GROUP __asm__("d_0839003c");
extern const unsigned short BSS_AVRCP_KEY_SELECT __asm__("d_083900ae");
extern const unsigned short BSS_AVRCP_KEY_UP __asm__("d_083900ac");
extern const unsigned short BSS_AVRCP_KEY_DOWN __asm__("d_083900aa");
extern const unsigned short BSS_AVRCP_KEY_LEFT __asm__("d_083900a8");
extern const unsigned short BSS_AVRCP_KEY_RIGHT __asm__("d_083900a6");
extern const unsigned short BSS_AVRCP_KEY_RIGHT_UP __asm__("d_083900a4");
extern const unsigned short BSS_AVRCP_KEY_RIGHT_DOWN __asm__("d_083900a2");
extern const unsigned short BSS_AVRCP_KEY_LEFT_UP __asm__("d_083900a0");
extern const unsigned short BSS_AVRCP_KEY_LEFT_DOWN __asm__("d_0839009e");
extern const unsigned short BSS_AVRCP_KEY_ROOT_MENU __asm__("d_0839009c");
extern const unsigned short BSS_AVRCP_KEY_SETUP_MENU __asm__("d_0839009a");
extern const unsigned short BSS_AVRCP_KEY_CONTENTS_MENU __asm__("d_08390098");
extern const unsigned short BSS_AVRCP_KEY_FAVORITE_MENU __asm__("d_08390096");
extern const unsigned short BSS_AVRCP_KEY_EXIT __asm__("d_08390094");
extern const unsigned short BSS_AVRCP_KEY_CHANNEL_UP __asm__("d_08390078");
extern const unsigned short BSS_AVRCP_KEY_CHANNEL_DOWN __asm__("d_08390076");
extern const unsigned short BSS_AVRCP_KEY_PREVIOUS_CHANNEL __asm__("d_08390074");
extern const unsigned short BSS_AVRCP_KEY_PAGE_UP __asm__("d_0839006a");
extern const unsigned short BSS_AVRCP_KEY_PAGE_DOWN __asm__("d_08390068");
extern const unsigned short BSS_AVRCP_KEY_VOLUME_UP __asm__("d_08390064");
extern const unsigned short BSS_AVRCP_KEY_VOLUME_DOWN __asm__("d_08390062");
extern const unsigned short BSS_AVRCP_KEY_MUTE __asm__("d_08390060");

int avrcp_keyName(const unsigned short *key, const char **name) __asm__("FUN_081dab44");

int avrcp_keyName(const unsigned short *key, const char **name)
{
    int ret = 1;

    if (BSS_AVRCP_KEY_0 == *key)
        *name = "BSS_AVRCP_KEY_0";
    else if (BSS_AVRCP_KEY_1 == *key)
        *name = "BSS_AVRCP_KEY_1";
    else if (BSS_AVRCP_KEY_2 == *key)
        *name = "BSS_AVRCP_KEY_2";
    else if (BSS_AVRCP_KEY_3 == *key)
        *name = "BSS_AVRCP_KEY_3";
    else if (BSS_AVRCP_KEY_4 == *key)
        *name = "BSS_AVRCP_KEY_4";
    else if (BSS_AVRCP_KEY_5 == *key)
        *name = "BSS_AVRCP_KEY_5";
    else if (BSS_AVRCP_KEY_6 == *key)
        *name = "BSS_AVRCP_KEY_6";
    else if (BSS_AVRCP_KEY_7 == *key)
        *name = "BSS_AVRCP_KEY_7";
    else if (BSS_AVRCP_KEY_8 == *key)
        *name = "BSS_AVRCP_KEY_8";
    else if (BSS_AVRCP_KEY_9 == *key)
        *name = "BSS_AVRCP_KEY_9";
    else if (BSS_AVRCP_KEY_DOT == *key)
        *name = "BSS_AVRCP_KEY_DOT";
    else if (BSS_AVRCP_KEY_ENTER == *key)
        *name = "BSS_AVRCP_KEY_ENTER";
    else if (BSS_AVRCP_KEY_CLEAR == *key)
        *name = "BSS_AVRCP_KEY_CLEAR";
    else if (BSS_AVRCP_KEY_SOUND_SELECT == *key)
        *name = "BSS_AVRCP_KEY_SOUND_SELECT";
    else if (BSS_AVRCP_KEY_INPUT_SELECT == *key)
        *name = "BSS_AVRCP_KEY_INPUT_SELECT";
    else if (BSS_AVRCP_KEY_DISPLAY_INFORMATION == *key)
        *name = "BSS_AVRCP_KEY_DISPLAY_INFORMATION";
    else if (BSS_AVRCP_KEY_HELP == *key)
        *name = "BSS_AVRCP_KEY_HELP";
    else if (BSS_AVRCP_KEY_POWER == *key)
        *name = "BSS_AVRCP_KEY_POWER";
    else if (BSS_AVRCP_KEY_PLAY == *key)
        *name = "BSS_AVRCP_KEY_PLAY";
    else if (BSS_AVRCP_KEY_STOP == *key)
        *name = "BSS_AVRCP_KEY_STOP";
    else if (BSS_AVRCP_KEY_PAUSE == *key)
        *name = "BSS_AVRCP_KEY_PAUSE";
    else if (BSS_AVRCP_KEY_RECORD == *key)
        *name = "BSS_AVRCP_KEY_RECORD";
    else if (BSS_AVRCP_KEY_REWIND == *key)
        *name = "BSS_AVRCP_KEY_REWIND";
    else if (BSS_AVRCP_KEY_FAST_FORWARD == *key)
        *name = "BSS_AVRCP_KEY_FAST_FORWARD";
    else if (BSS_AVRCP_KEY_EJECT == *key)
        *name = "BSS_AVRCP_KEY_EJECT";
    else if (BSS_AVRCP_KEY_FORWARD == *key)
        *name = "BSS_AVRCP_KEY_FORWARD";
    else if (BSS_AVRCP_KEY_BACKWARD == *key)
        *name = "BSS_AVRCP_KEY_BACKWARD";
    else if (BSS_AVRCP_KEY_ANGLE == *key)
        *name = "BSS_AVRCP_KEY_ANGLE";
    else if (BSS_AVRCP_KEY_SUBPICTURE == *key)
        *name = "BSS_AVRCP_KEY_SUBPICTURE";
    else if (BSS_AVRCP_KEY_F1 == *key)
        *name = "BSS_AVRCP_KEY_F1";
    else if (BSS_AVRCP_KEY_F2 == *key)
        *name = "BSS_AVRCP_KEY_F2";
    else if (BSS_AVRCP_KEY_F3 == *key)
        *name = "BSS_AVRCP_KEY_F3";
    else if (BSS_AVRCP_KEY_F4 == *key)
        *name = "BSS_AVRCP_KEY_F4";
    else if (BSS_AVRCP_KEY_F5 == *key)
        *name = "BSS_AVRCP_KEY_F5";
    else if (BSS_AVRCP_KEY_NEXT_GROUP == *key)
        *name = "BSS_AVRCP_KEY_NEXT_GROUP";
    else if (BSS_AVRCP_KEY_PREV_GROUP == *key)
        *name = "BSS_AVRCP_KEY_PREV_GROUP";
    else if (BSS_AVRCP_KEY_SELECT == *key)
        *name = "BSS_AVRCP_KEY_SELECT";
    else if (BSS_AVRCP_KEY_UP == *key)
        *name = "BSS_AVRCP_KEY_UP";
    else if (BSS_AVRCP_KEY_DOWN == *key)
        *name = "BSS_AVRCP_KEY_DOWN";
    else if (BSS_AVRCP_KEY_LEFT == *key)
        *name = "BSS_AVRCP_KEY_LEFT";
    else if (BSS_AVRCP_KEY_RIGHT == *key)
        *name = "BSS_AVRCP_KEY_RIGHT";
    else if (BSS_AVRCP_KEY_RIGHT_UP == *key)
        *name = "BSS_AVRCP_KEY_RIGHT_UP";
    else if (BSS_AVRCP_KEY_RIGHT_DOWN == *key)
        *name = "BSS_AVRCP_KEY_RIGHT_DOWN";
    else if (BSS_AVRCP_KEY_LEFT_UP == *key)
        *name = "BSS_AVRCP_KEY_LEFT_UP";
    else if (BSS_AVRCP_KEY_LEFT_DOWN == *key)
        *name = "BSS_AVRCP_KEY_LEFT_DOWN";
    else if (BSS_AVRCP_KEY_ROOT_MENU == *key)
        *name = "BSS_AVRCP_KEY_ROOT_MENU";
    else if (BSS_AVRCP_KEY_SETUP_MENU == *key)
        *name = "BSS_AVRCP_KEY_SETUP_MENU";
    else if (BSS_AVRCP_KEY_CONTENTS_MENU == *key)
        *name = "BSS_AVRCP_KEY_CONTENTS_MENU";
    else if (BSS_AVRCP_KEY_FAVORITE_MENU == *key)
        *name = "BSS_AVRCP_KEY_FAVORITE_MENU";
    else if (BSS_AVRCP_KEY_EXIT == *key)
        *name = "BSS_AVRCP_KEY_EXIT";
    else if (BSS_AVRCP_KEY_CHANNEL_UP == *key)
        *name = "BSS_AVRCP_KEY_CHANNEL_UP";
    else if (BSS_AVRCP_KEY_CHANNEL_DOWN == *key)
        *name = "BSS_AVRCP_KEY_CHANNEL_DOWN";
    else if (BSS_AVRCP_KEY_PREVIOUS_CHANNEL == *key)
        *name = "BSS_AVRCP_KEY_PREVIOUS_CHANNEL";
    else if (BSS_AVRCP_KEY_PAGE_UP == *key)
        *name = "BSS_AVRCP_KEY_PAGE_UP";
    else if (BSS_AVRCP_KEY_PAGE_DOWN == *key)
        *name = "BSS_AVRCP_KEY_PAGE_DOWN";
    else if (BSS_AVRCP_KEY_VOLUME_UP == *key)
        *name = "BSS_AVRCP_KEY_VOLUME_UP";
    else if (BSS_AVRCP_KEY_VOLUME_DOWN == *key)
        *name = "BSS_AVRCP_KEY_VOLUME_DOWN";
    else if (BSS_AVRCP_KEY_MUTE == *key)
        *name = "BSS_AVRCP_KEY_MUTE";
    else
        ret = 0;
    return ret;
}
