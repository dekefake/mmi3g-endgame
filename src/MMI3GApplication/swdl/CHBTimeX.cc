/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDate {
public:
    int isValid() __asm__("FUN_08c7cb88");
    int isState() __asm__("FUN_08c7cbf4");
};

class CHBTimeX : public CHBDate {
public:
    int isValid(int b, int c, int d) __asm__("FUN_08c7cc68");
};

int CHBTimeX::isValid(int b, int c, int d)
{
    return CHBDate::isState();
}
