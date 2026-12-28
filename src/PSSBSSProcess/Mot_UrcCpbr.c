/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct Mot {
    char pad0[0x83c];
    char pb[4];
};

int FUN_081a39f8(void *pb, char **line, int *status, int (*cb)(), int a, int b) __asm__("FUN_081a39f8");
int CSet_UCS2hex_To_UTF8();

void Mot_UrcCpbr(struct Mot *h, char **line, int *status) __asm__("FUN_08191e88");

void Mot_UrcCpbr(struct Mot *h, char **line, int *status)
{
    FUN_081a39f8(h->pb, line, status, CSet_UCS2hex_To_UTF8, 0, 0);
}
