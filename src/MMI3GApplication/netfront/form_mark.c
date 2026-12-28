/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct box { int f; };
struct node { char p[16]; short off; };
struct qq { char p[0xd4]; int h; };

extern char *poolLock() __asm__("FUN_08b04d18");
extern int FUN_08a87280();
void formMarkControl() __asm__("FUN_08a87314");

void formMarkControl(struct node *p, struct qq *q)
{
	if (q->h) {
	  struct box *b = (struct box *)(poolLock(p, q->h) + p->off);
	  b->f |= 64;
	  FUN_08a87280(p);
	}
}
