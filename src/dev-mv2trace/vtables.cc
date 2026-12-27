/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
template <int N> struct Vtable {
    int offset;
    const void *type;
    void (*entries[N])();
};

extern "C" {
void FUN_08043d00();
void FUN_08043d0e();
void FUN_08043d48();
void FUN_08043d58();
void FUN_08043d64();
void FUN_08043d74();
void FUN_08043d80();
void FUN_08043d90();
void FUN_08043d9c();
void FUN_08043dac();
void FUN_08043dbc();
void FUN_08043e14();
void FUN_08043e34();
void FUN_08043e60();
void FUN_08043e70();
void FUN_08043e80();
void FUN_08043e90();
void FUN_08043ea0();
void FUN_08043eb0();
void FUN_08043ec0();
void FUN_08043f20();
void FUN_08046488();
void FUN_080464d4();
void FUN_08046524();
void FUN_08046532();
void FUN_08046d30();
void FUN_08046d3c();
void FUN_08046d60();
void FUN_08046d6c();
void FUN_08046fd0();
void FUN_08046fdc();
void FUN_0804702c();
void FUN_08047038();
void FUN_08047090();
void FUN_080471bc();
void FUN_080471c8();
void FUN_080471d8();
void FUN_080471e4();
void FUN_080471f4();
void FUN_0804720a();
void FUN_08047394();
void FUN_080473a0();
void FUN_08047508();
void FUN_08047528();
void FUN_08047554();
void FUN_0804767c();
void FUN_08047688();
void FUN_080476bc();
void FUN_080476c8();
void FUN_08047734();
void FUN_0804774c();
void FUN_08047798();
void FUN_080477b0();
void FUN_08047894();
void FUN_080478ac();
void FUN_080478c8();
void FUN_080478d8();
void FUN_080478ea();
void FUN_080478fa();
void FUN_0804790a();
void FUN_080490fc();
void FUN_080491e4();
void FUN_08049210();
void FUN_08049434();
void FUN_08049478();
void FUN_080494c4();
void FUN_080494dc();
void FUN_08049568();
void FUN_08049580();
void FUN_080495ac();
void FUN_080495f0();
void FUN_08049628();
void FUN_08049668();
void FUN_080496b0();
void FUN_08049718();
void FUN_08049730();
void FUN_0804975c();
void FUN_080497bc();
void FUN_080497c8();
void FUN_080497ec();
void FUN_080497f8();
void FUN_08049828();
void FUN_08049850();
void FUN_080499a4();
void FUN_080499b0();
void FUN_08049ab4();
void FUN_08049ac0();
void FUN_0804a6bc();
void FUN_0804a708();
void FUN_0804a730();
void FUN_0804a7b0();
void FUN_0804a814();
void FUN_0804a83c();
void FUN_0804a88c();
void FUN_0804ab3c();
void FUN_0804ab54();
void FUN_0804aba0();
void FUN_0804abb8();
void FUN_0804abd4();
void FUN_0804ac48();
void FUN_0804ac58();
void FUN_0804ac64();
void FUN_0804acec();
void FUN_0804acf8();
void FUN_0804ad08();
void FUN_0804ad14();
void FUN_0804ae80();
void FUN_0804ae8c();
void FUN_0804aecc();
void FUN_0804aed8();
void FUN_0804af10();
void FUN_0804bbd0();
void FUN_0804bbe8();
void FUN_0804bc00();
void FUN_0804bc20();
void FUN_0804bdc4();
void FUN_0804bddc();
void FUN_0804becc();
void FUN_0804bed8();
void FUN_0804befc();
void FUN_0804bf08();
void FUN_0804bf38();
void FUN_0804bf68();
void FUN_0804bf74();
void FUN_0804bfbc();
void FUN_0804c004();
void FUN_0804c010();
void FUN_0804c020();
void FUN_0804c02c();
void FUN_0804c04c();
void FUN_0804c06c();
void FUN_0804c484();
void FUN_0804c4bc();
void FUN_0804c87c();
void FUN_0804c8d4();
void FUN_0804c924();
void FUN_0804c93a();
void __cxa_pure_virtual();
}

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804e57c __asm__("d_0804e574") = {
    { 0, 0, {
        FUN_08046d3c, FUN_08046d6c, FUN_08043dac, FUN_08043dbc, FUN_08043d00, FUN_08043d48, FUN_08043d80,
        FUN_08043d9c, FUN_08043d64
    } },
    { -4, 0, { FUN_08046d30, FUN_08046d60, FUN_08043d74, FUN_08043d90, FUN_08043d0e, FUN_08043d58 } }
};

extern const Vtable<10> vtable_V08043e14 __asm__("d_0804e5c0") = {
    0, 0, {
        FUN_08043e14, FUN_08043e34, FUN_08043e60, FUN_08043e70, FUN_08043e80, FUN_08043ea0, FUN_08043e90,
        FUN_08043eb0, FUN_08043ec0, FUN_08043f20
    }
};

extern const Vtable<4> vtable_N080463dc __asm__("d_0804e8c4") = {
    0, 0, {
        FUN_08046488, FUN_080464d4, FUN_08046524, FUN_08046532
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804e93c __asm__("d_0804e934") = {
    { 0, 0, {
        FUN_08046fdc, FUN_08047038, FUN_080471f4, FUN_0804720a, FUN_08043d00, FUN_08047090, FUN_080471c8,
        FUN_080471e4, FUN_080473a0
    } },
    { -4, 0, { FUN_08046fd0, FUN_0804702c, FUN_080471bc, FUN_080471d8, FUN_08043d0e, FUN_08047394 } }
};

extern const Vtable<3> vtable_V0804e988 __asm__("d_0804e980") = {
    0, 0, {
        FUN_08047508, FUN_08047528, FUN_08047554
    }
};

extern const Vtable<3> vtable_0804e99c __asm__("d_0804e994") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<6> primary;
    Vtable<6> base1;
} vtable_V0804e9b0 __asm__("d_0804e9a8") = {
    { 0, 0, {
        FUN_08047688, FUN_080476c8, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08043d00, __cxa_pure_virtual
    } },
    { -4, 0, {
        FUN_0804767c, FUN_080476bc, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08043d0e, __cxa_pure_virtual
    } }
};

extern const Vtable<6> vtable_0804e9f0 __asm__("d_0804e9e8") = {
    0, 0, {
        FUN_08047734, FUN_0804774c, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08043d0e, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_0804ea10 __asm__("d_0804ea08") = {
    0, 0, {
        FUN_08047798, FUN_080477b0, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08043d00, __cxa_pure_virtual
    }
};

extern const Vtable<10> vtable_0804ea30 __asm__("d_0804ea28") = {
    0, 0, {
        FUN_08047894, FUN_080478ac, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080478c8,
        FUN_080478d8, FUN_080478ea, FUN_080478fa, FUN_0804790a
    }
};

extern const Vtable<3> vtable_V080490fc __asm__("d_0804ea58") = {
    0, 0, {
        FUN_080490fc, FUN_080491e4, FUN_08049210
    }
};

extern const Vtable<7> vtable_V0804eab8 __asm__("d_0804eab0") = {
    0, 0, {
        FUN_08049434, FUN_08049478, FUN_080494c4, FUN_080494dc, FUN_08049568, FUN_08049580, FUN_080495ac
    }
};

extern const Vtable<7> vtable_V0804eadc __asm__("d_0804ead4") = {
    0, 0, {
        FUN_080495f0, FUN_08049628, FUN_08049668, FUN_080496b0, FUN_08049718, FUN_08049730, FUN_0804975c
    }
};

extern const struct {
    Vtable<10> primary;
    Vtable<6> base1;
} vtable_V0804eb1c __asm__("d_0804eb14") = {
    { 0, 0, {
        FUN_080497c8, FUN_080497f8, FUN_0804c04c, FUN_0804c06c, FUN_08043d00, FUN_08049828, FUN_0804c010,
        FUN_0804c02c, FUN_08049850, FUN_0804bf74
    } },
    { -4, 0, { FUN_080497bc, FUN_080497ec, FUN_0804c004, FUN_0804c020, FUN_08043d0e, FUN_0804bf68 } }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804eb6c __asm__("d_0804eb64") = {
    { 0, 0, {
        FUN_080499b0, FUN_08049ac0, FUN_080471f4, FUN_0804720a, FUN_08043d00, FUN_08047090, FUN_080471c8,
        FUN_080471e4, FUN_080473a0
    } },
    { -4, 0, { FUN_080499a4, FUN_08049ab4, FUN_080471bc, FUN_080471d8, FUN_08043d0e, FUN_08047394 } }
};

extern const Vtable<1> vtable_0804ebd0 __asm__("d_0804ebc8") = { 0, 0, { FUN_0804a6bc } };

extern const Vtable<1> vtable_0804ebdc __asm__("d_0804ebd4") = { 0, 0, { FUN_0804a708 } };

extern const Vtable<1> vtable_0804ebe8 __asm__("d_0804ebe0") = { 0, 0, { FUN_0804a730 } };

extern const Vtable<1> vtable_0804ebf4 __asm__("d_0804ebec") = { 0, 0, { FUN_0804a7b0 } };

extern const Vtable<1> vtable_0804ec00 __asm__("d_0804ebf8") = { 0, 0, { FUN_0804a814 } };

extern const Vtable<1> vtable_0804ec0c __asm__("d_0804ec04") = { 0, 0, { FUN_0804a83c } };

extern const Vtable<1> vtable_0804ec18 __asm__("d_0804ec10") = { 0, 0, { FUN_0804a88c } };

extern const Vtable<3> vtable_0804ec24 __asm__("d_0804ec1c") = {
    0, 0, {
        FUN_0804ab3c, FUN_0804ab54, __cxa_pure_virtual
    }
};

extern const Vtable<1> vtable_0804ec38 __asm__("d_0804ec30") = { 0, 0, { __cxa_pure_virtual } };

extern const Vtable<7> vtable_0804ec44 __asm__("d_0804ec3c") = {
    0, 0, {
        FUN_0804aba0, FUN_0804abb8, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804ec68 __asm__("d_0804ec60") = {
    { 0, 0, {
        FUN_0804aed8, FUN_0804ae8c, FUN_0804af10, FUN_0804ac48, FUN_08043d00, FUN_0804abd4, FUN_0804acf8,
        FUN_0804ad14, FUN_0804ac64
    } },
    { -4, 0, { FUN_0804aecc, FUN_0804ae80, FUN_0804acec, FUN_0804ad08, FUN_08043d0e, FUN_0804ac58 } }
};

extern const Vtable<4> vtable_V0804bc00 __asm__("d_0804ecd8") = {
    0, 0, {
        FUN_0804bc00, FUN_0804bc20, FUN_0804bbd0, FUN_0804bbe8
    }
};

extern const Vtable<2> vtable_0804ecf8 __asm__("d_0804ecf0") = { 0, 0, { FUN_0804bdc4, FUN_0804bddc } };

extern const struct {
    Vtable<10> primary;
    Vtable<6> base1;
} vtable_V0804ed08 __asm__("d_0804ed00") = {
    { 0, 0, {
        FUN_0804bed8, FUN_0804bf08, FUN_0804c04c, FUN_0804c06c, FUN_08043d00, FUN_0804bfbc, FUN_0804c010,
        FUN_0804c02c, FUN_0804bf38, FUN_0804bf74
    } },
    { -4, 0, { FUN_0804becc, FUN_0804befc, FUN_0804c004, FUN_0804c020, FUN_08043d0e, FUN_0804bf68 } }
};

extern const Vtable<2> vtable_V0804ed58 __asm__("d_0804ed50") = { 0, 0, { FUN_0804c4bc, FUN_0804c484 } };

extern const Vtable<4> vtable_S0804c8d4 __asm__("d_0804ed60") = {
    0, 0, {
        FUN_0804c8d4, FUN_0804c87c, FUN_0804c924, FUN_0804c93a
    }
};
