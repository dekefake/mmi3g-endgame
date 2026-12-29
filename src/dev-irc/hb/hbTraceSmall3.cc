
extern char vt08047614[] __asm__("d_080737e0");
void a08047614(void **p) __asm__("FUN_0806d300");
void b08047614(void **p) __asm__("FUN_0806d29c");
void ctor08047614(void **p) __asm__("FUN_0806cf48");

void ctor08047614(void **p)
{
    a08047614(p);
    b08047614(p + 1);
    p[0] = vt08047614;
    p[1] = vt08047614 + 32;
}
