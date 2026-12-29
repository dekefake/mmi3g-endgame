/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CallbackTable {
    int id;
    int size;
    int f_8;
    int f_12;
    void (*f_16)(void);
    void (*f_20)(void);
    int f_24;
    int f_28;
    void (*f_32)(void);
    void (*f_36)(void);
    void (*f_40)(void);
    void (*f_44)(void);
    void (*f_48)(void);
};

void tableCall08ba2984(void) __asm__("FUN_08ba2984");
void tableCall08ba2ad4(void) __asm__("FUN_08ba2ad4");
void tableCall08ba2bfc(void) __asm__("FUN_08ba2bfc");
void tableCall08ba2cc8(void) __asm__("FUN_08ba2cc8");
void tableCall08ba2d90(void) __asm__("FUN_08ba2d90");
void tableCall08ba2dfc(void) __asm__("FUN_08ba2dfc");
void tableCall08ba2e68(void) __asm__("FUN_08ba2e68");
void tableCall08ba2f84(void) __asm__("FUN_08ba2f84");
void tableCall08ba3070(void) __asm__("FUN_08ba3070");
void tableCall08ba357c(void) __asm__("FUN_08ba357c");
void tableCall08ba36e8(void) __asm__("FUN_08ba36e8");
void tableCall08ba37dc(void) __asm__("FUN_08ba37dc");
void tableCall08ba3888(void) __asm__("FUN_08ba3888");
void tableCall08ba3970(void) __asm__("FUN_08ba3970");
void tableCall08ba3a60(void) __asm__("FUN_08ba3a60");
void tableCall08ba4364(void) __asm__("FUN_08ba4364");
void tableCall08ba48b4(void) __asm__("FUN_08ba48b4");
void tableCall08ba4a00(void) __asm__("FUN_08ba4a00");
void tableCall08ba4af8(void) __asm__("FUN_08ba4af8");
void tableCall08ba4c6c(void) __asm__("FUN_08ba4c6c");
void tableCall08ba4e00(void) __asm__("FUN_08ba4e00");
void tableCall08ba4ef0(void) __asm__("FUN_08ba4ef0");
void tableCall08ba5080(void) __asm__("FUN_08ba5080");
void tableCall08ba51b0(void) __asm__("FUN_08ba51b0");
void tableCall08ba5220(void) __asm__("FUN_08ba5220");
void tableCall08ba52f8(void) __asm__("FUN_08ba52f8");
void tableCall08ba5418(void) __asm__("FUN_08ba5418");
void tableCall08ba5478(void) __asm__("FUN_08ba5478");
void tableCall08ba54d0(void) __asm__("FUN_08ba54d0");
void tableCall08ba55d4(void) __asm__("FUN_08ba55d4");
void tableCall08ba5644(void) __asm__("FUN_08ba5644");
void tableCall08ba56b0(void) __asm__("FUN_08ba56b0");
void tableCall08ba579c(void) __asm__("FUN_08ba579c");
void tableCall08ba585c(void) __asm__("FUN_08ba585c");
void tableCall08ba595c(void) __asm__("FUN_08ba595c");
void tableCall08ba5e74(void) __asm__("FUN_08ba5e74");
void tableCall08ba5f20(void) __asm__("FUN_08ba5f20");
void tableCall08ba6010(void) __asm__("FUN_08ba6010");
void tableCall08ba6128(void) __asm__("FUN_08ba6128");
void tableCall08ba6308(void) __asm__("FUN_08ba6308");
void tableCall08ba6424(void) __asm__("FUN_08ba6424");
void tableCall08ba6510(void) __asm__("FUN_08ba6510");
void tableCall08ba6674(void) __asm__("FUN_08ba6674");
void tableCall08ba6740(void) __asm__("FUN_08ba6740");
void tableCall08ba6808(void) __asm__("FUN_08ba6808");
void tableCall08ba690c(void) __asm__("FUN_08ba690c");
void tableCall08ba696c(void) __asm__("FUN_08ba696c");
void tableCall08ba69c4(void) __asm__("FUN_08ba69c4");
void tableCall08ba6aac(void) __asm__("FUN_08ba6aac");
void tableCall08ba7058(void) __asm__("FUN_08ba7058");
void tableCall08ba7134(void) __asm__("FUN_08ba7134");
void tableCall08ba7290(void) __asm__("FUN_08ba7290");
void tableCall08ba7388(void) __asm__("FUN_08ba7388");
void tableCall08ba742c(void) __asm__("FUN_08ba742c");
void tableCall08ba7510(void) __asm__("FUN_08ba7510");
void tableCall08ba75fc(void) __asm__("FUN_08ba75fc");
void tableCall08ba7700(void) __asm__("FUN_08ba7700");
void tableCall08ba77d8(void) __asm__("FUN_08ba77d8");
void tableCall08ba78ac(void) __asm__("FUN_08ba78ac");
void tableCall08ba79b8(void) __asm__("FUN_08ba79b8");
void tableCall08ba7a18(void) __asm__("FUN_08ba7a18");
void tableCall08ba7a70(void) __asm__("FUN_08ba7a70");

void callbackTableInit13(struct CallbackTable *table) __asm__("FUN_08ba2a80");
void callbackTableInit13(struct CallbackTable *table)
{
    table->id = 13;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba2e68;
    table->f_12 = 0;
    table->f_36 = tableCall08ba2f84;
    table->f_24 = 0;
    table->f_40 = tableCall08ba2984;
    table->f_28 = 0;
    table->f_44 = tableCall08ba357c;
    table->f_48 = 0;
}

void callbackTableInit11(struct CallbackTable *table) __asm__("FUN_08ba2ba0");
void callbackTableInit11(struct CallbackTable *table)
{
    table->id = 11;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba36e8;
    table->f_12 = 0;
    table->f_36 = tableCall08ba37dc;
    table->f_24 = 0;
    table->f_40 = tableCall08ba2ad4;
    table->f_28 = 0;
    table->f_44 = tableCall08ba3970;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit8(struct CallbackTable *table) __asm__("FUN_08ba3694");
void callbackTableInit8(struct CallbackTable *table)
{
    table->id = 8;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba2e68;
    table->f_12 = 0;
    table->f_36 = tableCall08ba2f84;
    table->f_24 = 0;
    table->f_40 = tableCall08ba3070;
    table->f_28 = 0;
    table->f_44 = tableCall08ba357c;
    table->f_48 = 0;
}

void callbackTableInit4(struct CallbackTable *table) __asm__("FUN_08ba3b1c");
void callbackTableInit4(struct CallbackTable *table)
{
    table->id = 4;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba36e8;
    table->f_12 = 0;
    table->f_36 = tableCall08ba37dc;
    table->f_24 = 0;
    table->f_40 = tableCall08ba3888;
    table->f_28 = 0;
    table->f_44 = tableCall08ba3970;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit5(struct CallbackTable *table) __asm__("FUN_08ba49b0");
void callbackTableInit5(struct CallbackTable *table)
{
    table->id = 5;
    table->size = 2;
    table->f_8 = 0;
    table->f_12 = 0;
    table->f_16 = 0;
    table->f_20 = 0;
    table->f_24 = 0;
    table->f_28 = 0;
    table->f_32 = tableCall08ba4364;
    table->f_36 = tableCall08ba37dc;
    table->f_40 = tableCall08ba48b4;
    table->f_44 = tableCall08ba3970;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit6(struct CallbackTable *table) __asm__("FUN_08ba4da4");
void callbackTableInit6(struct CallbackTable *table)
{
    table->id = 6;
    table->size = 2;
    table->f_16 = tableCall08ba2d90;
    table->f_20 = tableCall08ba2dfc;
    table->f_8 = 0;
    table->f_32 = tableCall08ba36e8;
    table->f_12 = 0;
    table->f_36 = tableCall08ba4a00;
    table->f_24 = 0;
    table->f_40 = tableCall08ba4af8;
    table->f_28 = 0;
    table->f_44 = tableCall08ba4c6c;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit10(struct CallbackTable *table) __asm__("FUN_08ba529c");
void callbackTableInit10(struct CallbackTable *table)
{
    table->id = 10;
    table->size = 2;
    table->f_16 = tableCall08ba51b0;
    table->f_20 = tableCall08ba5220;
    table->f_8 = 0;
    table->f_32 = tableCall08ba36e8;
    table->f_12 = 0;
    table->f_36 = tableCall08ba4e00;
    table->f_24 = 0;
    table->f_40 = tableCall08ba4ef0;
    table->f_28 = 0;
    table->f_44 = tableCall08ba5080;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit28(struct CallbackTable *table) __asm__("FUN_08ba53c4");
void callbackTableInit28(struct CallbackTable *table)
{
    table->id = 28;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba2e68;
    table->f_12 = 0;
    table->f_36 = tableCall08ba2f84;
    table->f_24 = 0;
    table->f_40 = tableCall08ba52f8;
    table->f_28 = 0;
    table->f_44 = tableCall08ba357c;
    table->f_48 = 0;
}

void callbackTableInit27(struct CallbackTable *table) __asm__("FUN_08ba5578");
void callbackTableInit27(struct CallbackTable *table)
{
    table->id = 27;
    table->size = 2;
    table->f_16 = tableCall08ba2bfc;
    table->f_20 = tableCall08ba2cc8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba36e8;
    table->f_12 = 0;
    table->f_36 = tableCall08ba5418;
    table->f_24 = 0;
    table->f_40 = tableCall08ba54d0;
    table->f_28 = 0;
    table->f_44 = tableCall08ba5478;
    table->f_48 = tableCall08ba3a60;
}

void callbackTableInit2(struct CallbackTable *table) __asm__("FUN_08ba5e20");
void callbackTableInit2(struct CallbackTable *table)
{
    table->id = 2;
    table->size = 4;
    table->f_16 = tableCall08ba55d4;
    table->f_20 = tableCall08ba5644;
    table->f_8 = 0;
    table->f_32 = tableCall08ba56b0;
    table->f_12 = 0;
    table->f_36 = tableCall08ba579c;
    table->f_24 = 0;
    table->f_40 = tableCall08ba595c;
    table->f_28 = 0;
    table->f_44 = tableCall08ba585c;
    table->f_48 = 0;
}

void callbackTableInit1(struct CallbackTable *table) __asm__("FUN_08ba60cc");
void callbackTableInit1(struct CallbackTable *table)
{
    table->id = 1;
    table->size = 4;
    table->f_16 = tableCall08ba55d4;
    table->f_20 = tableCall08ba5644;
    table->f_8 = 0;
    table->f_32 = tableCall08ba56b0;
    table->f_12 = 0;
    table->f_36 = tableCall08ba5e74;
    table->f_24 = 0;
    table->f_40 = tableCall08ba595c;
    table->f_28 = 0;
    table->f_44 = tableCall08ba5f20;
    table->f_48 = tableCall08ba6010;
}

void callbackTableInit3(struct CallbackTable *table) __asm__("FUN_08ba6624");
void callbackTableInit3(struct CallbackTable *table)
{
    table->id = 3;
    table->size = 4;
    table->f_8 = 0;
    table->f_12 = 0;
    table->f_16 = 0;
    table->f_20 = 0;
    table->f_24 = 0;
    table->f_28 = 0;
    table->f_32 = tableCall08ba6308;
    table->f_36 = tableCall08ba6424;
    table->f_40 = tableCall08ba6128;
    table->f_44 = tableCall08ba6510;
    table->f_48 = tableCall08ba6010;
}

void callbackTableInit26(struct CallbackTable *table) __asm__("FUN_08ba68b8");
void callbackTableInit26(struct CallbackTable *table)
{
    table->id = 26;
    table->size = 4;
    table->f_16 = tableCall08ba6674;
    table->f_20 = tableCall08ba6740;
    table->f_8 = 0;
    table->f_32 = tableCall08ba6308;
    table->f_12 = 0;
    table->f_36 = tableCall08ba6424;
    table->f_24 = 0;
    table->f_40 = tableCall08ba6808;
    table->f_28 = 0;
    table->f_44 = tableCall08ba6510;
    table->f_48 = 0;
}

void callbackTableInit25(struct CallbackTable *table) __asm__("FUN_08ba6a50");
void callbackTableInit25(struct CallbackTable *table)
{
    table->id = 25;
    table->size = 4;
    table->f_16 = tableCall08ba6674;
    table->f_20 = tableCall08ba6740;
    table->f_8 = 0;
    table->f_32 = tableCall08ba56b0;
    table->f_12 = 0;
    table->f_36 = tableCall08ba690c;
    table->f_24 = 0;
    table->f_40 = tableCall08ba69c4;
    table->f_28 = 0;
    table->f_44 = tableCall08ba696c;
    table->f_48 = tableCall08ba6010;
}

void callbackTableInit14(struct CallbackTable *table) __asm__("FUN_08ba76b0");
void callbackTableInit14(struct CallbackTable *table)
{
    table->id = 14;
    table->size = 1;
    table->f_8 = 0;
    table->f_12 = 0;
    table->f_16 = 0;
    table->f_20 = 0;
    table->f_24 = 0;
    table->f_28 = 0;
    table->f_32 = tableCall08ba7290;
    table->f_36 = tableCall08ba7388;
    table->f_40 = tableCall08ba742c;
    table->f_44 = tableCall08ba7510;
    table->f_48 = tableCall08ba75fc;
}

void callbackTableInit30(struct CallbackTable *table) __asm__("FUN_08ba7964");
void callbackTableInit30(struct CallbackTable *table)
{
    table->id = 30;
    table->size = 1;
    table->f_16 = tableCall08ba7700;
    table->f_20 = tableCall08ba77d8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba6aac;
    table->f_12 = 0;
    table->f_36 = tableCall08ba7058;
    table->f_24 = 0;
    table->f_40 = tableCall08ba78ac;
    table->f_28 = 0;
    table->f_44 = tableCall08ba7134;
    table->f_48 = 0;
}

void callbackTableInit29(struct CallbackTable *table) __asm__("FUN_08ba7b14");
void callbackTableInit29(struct CallbackTable *table)
{
    table->id = 29;
    table->size = 1;
    table->f_16 = tableCall08ba7700;
    table->f_20 = tableCall08ba77d8;
    table->f_8 = 0;
    table->f_32 = tableCall08ba7290;
    table->f_12 = 0;
    table->f_36 = tableCall08ba79b8;
    table->f_24 = 0;
    table->f_40 = tableCall08ba7a70;
    table->f_28 = 0;
    table->f_44 = tableCall08ba7a18;
    table->f_48 = tableCall08ba75fc;
}
