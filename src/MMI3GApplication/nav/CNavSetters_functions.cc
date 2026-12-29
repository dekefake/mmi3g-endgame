/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void mark(int) __asm__("FUN_08ea4c10");
void update(int, int) __asm__("FUN_08ea4d48");
int findNextResource(int) __asm__("FUN_08ea4c34");
int findFirstResource(int cursor, int language) __asm__("FUN_08ea4d80");
void update2(int, int) __asm__("FUN_08ea4db8");
int handle(int value, int value2) __asm__("FUN_08ea4df0");

int findFirstResource(int cursor, int language)
{
    mark(cursor);
    update(cursor, language);
    return findNextResource(cursor);
}

int handle(int value, int value2)
{
    mark(value);
    update2(value, value2);
    return findNextResource(value);
}
