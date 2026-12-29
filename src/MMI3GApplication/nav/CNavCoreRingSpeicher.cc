/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
void handle6() __asm__("FUN_08e48538");
void handle7() __asm__("FUN_08e48a30");
void handle8() __asm__("FUN_08e48f28");
void handle9() __asm__("FUN_08e49420");
void handle10() __asm__("FUN_08e49918");
void handle(int, int value, int value2) __asm__("FUN_08e48580");
void handle2(int, int value, int value2) __asm__("FUN_08e48a78");
void handle3(int, int value, int value2) __asm__("FUN_08e48f70");
void handle4(int, int value, int value2) __asm__("FUN_08e49468");
void handle5(int, int value, int value2) __asm__("FUN_08e49960");

void handle(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle6();
            return;
        }
    }
}

void handle2(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle7();
            return;
        }
    }
}

void handle3(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle8();
            return;
        }
    }
}

void handle4(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle9();
            return;
        }
    }
}

void handle5(int, int value, int value2)
{
    if (value == 1) {
        if (!value2) {
            handle10();
            return;
        }
    }
}
