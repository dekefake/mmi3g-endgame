/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: glDrawElements=0x08048c0c glScalef=0x0804c968 glTexCoordPointer=0x08048c44 glTranslatef=0x0804cd58 glViewport=0x0804a3ac */
extern "C" {
int glScalef(int, int, int);
int glTranslatef(int, int, int);
int glViewport(int, int, int, int);
int glDrawElements(int, int, int, int);
int glTexCoordPointer(int, int, int, int);
}

int query(int value, int value2, int value3) __asm__("FUN_092ee7e8");
int query2(int value, int value2, int value3) __asm__("FUN_092ee7fc");
int query3(int value5, int value, int value2, int value3, int value4) __asm__("FUN_092ee810");
int query4(int value5, int value, int value2, int value3, int value4) __asm__("FUN_092efc6c");
int query5(int value5, int value, int value2, int value3, int value4) __asm__("FUN_092efca0");

int query(int value, int value2, int value3)
{
    return glScalef(value, value2, value3);
}

int query2(int value, int value2, int value3)
{
    return glTranslatef(value, value2, value3);
}

int query3(int value5, int value, int value2, int value3, int value4)
{
    return glViewport(value, value2, value3, value4);
}

int query4(int value5, int value, int value2, int value3, int value4)
{
    return glDrawElements(value, value2, value3, value4);
}

int query5(int value5, int value, int value2, int value3, int value4)
{
    return glTexCoordPointer(value, value2, value3, value4);
}
