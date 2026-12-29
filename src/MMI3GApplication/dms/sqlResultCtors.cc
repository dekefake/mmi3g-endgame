/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern void *vtblSqlResultA[] __asm__("d_09489fc4");
extern void *vtblSqlResultB[] __asm__("d_0948a01c");
extern void *vtblSqlResultC[] __asm__("d_099300e4");

int sqlQueryRowsA(int b, int c, int c2, int d) __asm__("FUN_083276b8");
void sqlStoreRowsA(void *m, int rows) __asm__("FUN_083272a0");
int sqlQueryRowsB(int b, int c, int c2, int d) __asm__("FUN_08328088");
void sqlStoreRowsB(void *m, int rows) __asm__("FUN_083286f0");
int sqlQueryRowsC(int b, int c, int c2, int d) __asm__("FUN_0833391c");
void sqlStoreRowsC(void *m, int rows) __asm__("FUN_08327b54");

struct CSqlResultInit {
	void **vptr;
	int db;
	int stmt;
	int rows;
	void initA(int b, int c, int d) __asm__("FUN_08333778");
	void initB(int b, int c, int d) __asm__("FUN_08334238");
	void initC(int b, int c, int d) __asm__("FUN_08f5b0dc");
};

void CSqlResultInit::initA(int b, int c, int d)
{
	vptr = vtblSqlResultA;
	db = b;
	stmt = c;
	sqlStoreRowsA(&rows, sqlQueryRowsA(b, c, c, d));
}

void CSqlResultInit::initB(int b, int c, int d)
{
	vptr = vtblSqlResultB;
	db = b;
	stmt = c;
	sqlStoreRowsB(&rows, sqlQueryRowsB(b, c, c, d));
}

void CSqlResultInit::initC(int b, int c, int d)
{
	vptr = vtblSqlResultC;
	db = b;
	stmt = c;
	sqlStoreRowsC(&rows, sqlQueryRowsC(b, c, c, d));
}
