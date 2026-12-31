template <int N> struct Vtable {
    int offset;
    const void *type;
    void (*entries[N])();
};

extern "C" {
void FUN_08043d5c();
void FUN_080445e4();
void FUN_08044d84();
void FUN_08044dbc();
void FUN_080465b4();
void FUN_080465dc();
void FUN_08046610();
void FUN_080466d8();
void FUN_08046740();
void FUN_08046cb0();
void FUN_08046cbc();
void FUN_08046d60();
void FUN_08046e3c();
void FUN_08046e90();
void FUN_08046ed0();
void FUN_08046f20();
void FUN_08047534();
void FUN_08047910();
void FUN_08047c28();
void FUN_08047cc8();
void FUN_08047ce8();
void FUN_08047d14();
void FUN_08047d34();
void FUN_08047d60();
void FUN_08047d80();
void FUN_08047ec4();
void FUN_08047f18();
void FUN_08048040();
void FUN_08048060();
void FUN_08048164();
void FUN_0804819c();
void FUN_0804820c();
void FUN_08048254();
void FUN_0804828c();
void FUN_08048328();
void FUN_08048388();
void FUN_080483a8();
void FUN_080483ec();
void FUN_08048424();
void FUN_08048468();
void FUN_080484c0();
void FUN_08048500();
void FUN_08048550();
void FUN_080485d0();
void FUN_08048680();
void FUN_080486d4();
void FUN_08048714();
void FUN_08048768();
void FUN_080487d8();
void FUN_08048874();
void FUN_080488f0();
void FUN_08048930();
void FUN_0804899c();
void FUN_08048a0c();
void FUN_08048a44();
void FUN_08048bd0();
void FUN_08052f3c();
void FUN_08052f5c();
void FUN_08052f88();
void FUN_08052fa8();
void FUN_080619c8();
void FUN_080619e0();
void FUN_08061a70();
void FUN_08061b2c();
void FUN_08061b44();
void FUN_08061d2c();
void FUN_08061d5c();
void FUN_080620c0();
void FUN_080620d8();
void FUN_080620f4();
void FUN_080621bc();
void FUN_08062288();
void FUN_08062338();
void FUN_08062484();
void FUN_080624cc();
void FUN_0806255c();
void FUN_080625d0();
void FUN_08062694();
void FUN_08062720();
void FUN_080627ec();
void FUN_08062850();
void FUN_08062900();
void FUN_0806296c();
void FUN_08062a44();
void FUN_08062a80();
void FUN_08062af4();
void FUN_08062b30();
void FUN_08062b98();
void FUN_08062bf0();
void FUN_08062ca0();
void FUN_08062ce8();
void FUN_08062d78();
void FUN_08062dc0();
void FUN_08062e50();
void FUN_08062e8c();
void FUN_08062f04();
void FUN_08062fb4();
void FUN_08063098();
void FUN_080630ec();
void FUN_08063170();
void FUN_080631d4();
void FUN_0806328c();
void FUN_08063360();
void FUN_0806348c();
void FUN_080634d8();
void FUN_08063570();
void FUN_080635bc();
void FUN_08063654();
void FUN_080636c4();
void FUN_080637c0();
void FUN_08063838();
void FUN_08063914();
void FUN_0806396c();
void FUN_08063a0c();
void FUN_08063a9c();
void FUN_08063b70();
void FUN_08063bb8();
void FUN_08063c48();
void FUN_08063c84();
void FUN_08063cf8();
void FUN_08063d4c();
void FUN_08063df4();
void FUN_08063e40();
void FUN_08063ed8();
void FUN_08063fac();
void FUN_08064110();
void FUN_080641cc();
void FUN_08064338();
void FUN_08064530();
void FUN_0806476c();
void FUN_080647d0();
void FUN_08064880();
void FUN_08064acc();
void FUN_08064e40();
void FUN_08064e94();
void FUN_08064f10();
void FUN_08064fc4();
void FUN_080650c4();
void FUN_08065150();
void FUN_0806533c();
void FUN_08065488();
void FUN_08065548();
void FUN_08065580();
void FUN_080655ac();
void FUN_080655e4();
void FUN_08065610();
void FUN_0806563c();
void FUN_08065668();
void FUN_08065694();
void FUN_080656c0();
void FUN_08065704();
void FUN_08065748();
void FUN_08065774();
void FUN_080657ac();
void FUN_080657d8();
void FUN_08065804();
void FUN_08065830();
void FUN_08065878();
void FUN_080658a4();
void FUN_080658dc();
void FUN_08065914();
void FUN_080659ac();
void FUN_080659d8();
void FUN_08065a04();
void FUN_08065a48();
void FUN_08065a74();
void FUN_08065ae0();
void FUN_08065b28();
void FUN_08065b60();
void FUN_08065b98();
void FUN_08065be8();
void FUN_08065c14();
void FUN_08065c58();
void FUN_08065cb8();
void FUN_08065ce4();
void FUN_08065d10();
void FUN_08065db4();
void FUN_08065e00();
void FUN_080667c8();
void FUN_08066f00();
void FUN_08066f44();
void FUN_08067058();
void FUN_08067084();
void FUN_08067564();
void FUN_080675b4();
void FUN_080675cc();
void FUN_08067624();
void FUN_08067644();
void FUN_08067664();
void FUN_08067690();
void FUN_080697a8();
void FUN_080697c8();
void FUN_080697f4();
void FUN_08069802();
void FUN_08069810();
void FUN_0806981e();
void FUN_080698c4();
void FUN_080698d2();
void FUN_08069a24();
void FUN_08069a30();
void FUN_08069a80();
void FUN_08069a8c();
void FUN_08069ae4();
void FUN_08069bc0();
void FUN_08069bcc();
void FUN_08069bdc();
void FUN_08069be8();
void FUN_08069bf8();
void FUN_08069c0e();
void FUN_08069d3c();
void FUN_08069d48();
void FUN_08069e7c();
void FUN_08069e9c();
void FUN_08069ec8();
void FUN_0806b37c();
void FUN_0806b3c8();
void FUN_0806b418();
void FUN_0806b426();
void FUN_0806b950();
void FUN_0806b97c();
void FUN_0806c568();
void FUN_0806c580();
void FUN_0806c598();
void FUN_0806c5b8();
void FUN_0806c844();
void FUN_0806c85c();
void FUN_0806cd20();
void FUN_0806cd2c();
void FUN_0806cdb4();
void FUN_0806cdc0();
void FUN_0806cfb0();
void FUN_0806cfbc();
void FUN_0806cff0();
void FUN_0806cffc();
void FUN_0806d2cc();
void FUN_0806d2e4();
void FUN_0806d330();
void FUN_0806d348();
void __cxa_pure_virtual();
}

extern const Vtable<3> vtable_0806f558 __asm__("d_0806f550") = { 0, 0, { FUN_08046610, FUN_080465b4, FUN_080465dc } };

extern const struct {
    Vtable<4> primary;
    Vtable<1> base1;
} vtable_CGIrcFileIOStream __asm__("d_0806f564") = {
    { 0, 0, { FUN_08046d60, FUN_080466d8, FUN_08046740, FUN_08046cbc } },
    { -4, 0, { FUN_08046cb0 } }
};

extern const Vtable<4> vtable_0806f904 __asm__("d_0806f8fc") = {
    0, 0, {
        FUN_08047cc8, FUN_08047ce8, FUN_08061a70, FUN_08047534
    }
};

extern const Vtable<4> vtable_0806f91c __asm__("d_0806f914") = {
    0, 0, {
        FUN_08047d14, FUN_08047d34, FUN_08061a70, FUN_08047910
    }
};

extern const Vtable<4> vtable_0806f934 __asm__("d_0806f92c") = {
    0, 0, {
        FUN_08047d60, FUN_08047d80, FUN_08061a70, FUN_08047c28
    }
};

extern const Vtable<4> vtable_E08051b08 __asm__("d_0806fcf4") = {
    0, 0, {
        FUN_08062900, FUN_0806296c, FUN_08052f88, FUN_08052fa8
    }
};

extern const Vtable<4> vtable_E08048364 __asm__("d_0806fdec") = {
    0, 0, {
        FUN_08062b98, FUN_08062bf0, FUN_08048388, FUN_080483a8
    }
};

extern const Vtable<4> vtable_E0804801c __asm__("d_0806feac") = {
    0, 0, {
        FUN_08062484, FUN_080624cc, FUN_08048040, FUN_08048060
    }
};

#ifndef NO_EXCEPTION_RU
extern const Vtable<4> vtable_E08051cbc __asm__("d_0807004c") = {
    0, 0, {
        FUN_0806255c, FUN_080625d0, FUN_08052f3c, FUN_08052f5c
    }
};
#endif

extern const Vtable<4> vtable_CGIrcSLogFilterBase __asm__("d_08071914") = {
    0, 0, {
        FUN_080619c8, FUN_080619e0, FUN_08061a70, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08071988 __asm__("d_08071980") = {
    0, 0, {
        __cxa_pure_virtual, FUN_08061b2c, FUN_08061b44
    }
};

#ifdef OLD_IRC
#define IRC_LOG_SLOTS 11
#else
#define IRC_LOG_SLOTS 12
#endif

extern const Vtable<IRC_LOG_SLOTS> vtable_CGIrcLogBase __asm__("d_08071994") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
#ifndef OLD_IRC
        __cxa_pure_virtual,
#endif
        FUN_08061d5c, FUN_08061d2c
    }
};

extern const Vtable<4> vtable_CGIrcLogEntry __asm__("d_08071a74") = {
    0, 0, {
        FUN_080620f4, FUN_080621bc, FUN_080620c0, FUN_080620d8
    }
};

extern const Vtable<4> vtable_E08047e74 __asm__("d_08071a8c") = {
    0, 0, {
        FUN_08062288, FUN_08062338, FUN_08047ec4, FUN_08065548
    }
};

extern const Vtable<4> vtable_E08043d44 __asm__("d_08071aa4") = {
    0, 0, {
        FUN_08062484, FUN_080624cc, FUN_08043d5c, FUN_08065580
    }
};

extern const Vtable<4> vtable_E08046eb0 __asm__("d_08071abc") = {
    0, 0, {
        FUN_0806255c, FUN_080625d0, FUN_08046ed0, FUN_080655ac
    }
};

extern const Vtable<4> vtable_E0804814c __asm__("d_08071ad4") = {
    0, 0, {
        FUN_08062694, FUN_08062720, FUN_08048164, FUN_080655e4
    }
};

extern const Vtable<4> vtable_E08048184 __asm__("d_08071aec") = {
    0, 0, {
        FUN_080627ec, FUN_08062850, FUN_0804819c, FUN_08065610
    }
};

extern const Vtable<4> vtable_E080481d4 __asm__("d_08071b04") = {
    0, 0, {
        FUN_08062900, FUN_0806296c, FUN_0804820c, FUN_0806563c
    }
};

extern const Vtable<4> vtable_E0804823c __asm__("d_08071b1c") = {
    0, 0, {
        FUN_08062a44, FUN_08062a80, FUN_08048254, FUN_08065668
    }
};

extern const Vtable<4> vtable_E08048274 __asm__("d_08071b34") = {
    0, 0, {
        FUN_08062af4, FUN_08062b30, FUN_0804828c, FUN_08065694
    }
};

extern const Vtable<4> vtable_E080482cc __asm__("d_08071b4c") = {
    0, 0, {
        FUN_08062b98, FUN_08062bf0, FUN_08048328, FUN_080656c0
    }
};

extern const Vtable<4> vtable_E08046e1c __asm__("d_08071b64") = {
    0, 0, {
        FUN_08062ca0, FUN_08062ce8, FUN_08046e3c, FUN_08065704
    }
};

extern const Vtable<4> vtable_E080483d4 __asm__("d_08071b7c") = {
    0, 0, {
        FUN_08062d78, FUN_08062dc0, FUN_080483ec, FUN_08065748
    }
};

extern const Vtable<4> vtable_08071b9c __asm__("d_08071b94") = {
    0, 0, {
        FUN_08062e50, FUN_08062e8c, FUN_08046f20, FUN_08065774
    }
};

extern const Vtable<4> vtable_E08047ef4 __asm__("d_08071bac") = {
    0, 0, {
        FUN_08062f04, FUN_08062fb4, FUN_08047f18, FUN_080657ac
    }
};

extern const Vtable<4> vtable_E0804840c __asm__("d_08071bc4") = {
    0, 0, {
        FUN_08063098, FUN_080630ec, FUN_08048424, FUN_08065804
    }
};

extern const Vtable<4> vtable_E08048444 __asm__("d_08071bdc") = {
    0, 0, {
        FUN_08063170, FUN_080631d4, FUN_08048468, FUN_08065830
    }
};

extern const Vtable<4> vtable_E080484a8 __asm__("d_08071bf4") = {
    0, 0, {
        FUN_0806328c, FUN_08063360, FUN_080484c0, FUN_08065878
    }
};

extern const Vtable<4> vtable_E080484e0 __asm__("d_08071c0c") = {
    0, 0, {
        FUN_0806348c, FUN_080634d8, FUN_08048500, FUN_080658a4
    }
};

extern const Vtable<4> vtable_E08048530 __asm__("d_08071c24") = {
    0, 0, {
        FUN_08063570, FUN_080635bc, FUN_08048550, FUN_080658dc
    }
};

extern const Vtable<4> vtable_E08048580 __asm__("d_08071c3c") = {
    0, 0, {
        FUN_08063654, FUN_080636c4, FUN_080485d0, FUN_08065914
    }
};

extern const Vtable<4> vtable_E08044d6c __asm__("d_08071c54") = {
    0, 0, {
        FUN_080637c0, FUN_08063838, FUN_08044d84, FUN_080659ac
    }
};

extern const Vtable<4> vtable_E08044da4 __asm__("d_08071c6c") = {
    0, 0, {
        FUN_08063914, FUN_0806396c, FUN_08044dbc, FUN_080659d8
    }
};

extern const Vtable<4> vtable_E08048660 __asm__("d_08071c84") = {
    0, 0, {
        FUN_08063a0c, FUN_08063a9c, FUN_08048680, FUN_08065a04
    }
};

extern const Vtable<4> vtable_E080486bc __asm__("d_08071c9c") = {
    0, 0, {
        FUN_08063b70, FUN_08063bb8, FUN_080486d4, FUN_080657d8
    }
};

extern const Vtable<4> vtable_E08046e78 __asm__("d_08071cb4") = {
    0, 0, {
        FUN_08063c48, FUN_08063c84, FUN_08046e90, FUN_08065a48
    }
};

extern const Vtable<4> vtable_E08048744 __asm__("d_08071ccc") = {
    0, 0, {
        FUN_08063cf8, FUN_08063d4c, FUN_08048768, FUN_08065ae0
    }
};

extern const Vtable<4> vtable_E080486f4 __asm__("d_08071ce4") = {
    0, 0, {
        FUN_08063df4, FUN_08063e40, FUN_08048714, FUN_08065b28
    }
};

extern const Vtable<4> vtable_E080487a8 __asm__("d_08071cfc") = {
    0, 0, {
        FUN_08063ed8, FUN_08063fac, FUN_080487d8, FUN_08065a74
    }
};

extern const Vtable<4> vtable_E0804883c __asm__("d_08071d14") = {
    0, 0, {
        FUN_08064110, FUN_080641cc, FUN_08048874, FUN_08065b98
    }
};

extern const Vtable<4> vtable_08071d34 __asm__("d_08071d2c") = {
    0, 0, {
        FUN_08065488, FUN_0806533c, FUN_08048bd0, FUN_08065b60
    }
};

extern const Vtable<4> vtable_E080488d8 __asm__("d_08071d44") = {
    0, 0, {
        FUN_08064338, FUN_08064530, FUN_080488f0, FUN_08065be8
    }
};

extern const Vtable<4> vtable_E08048910 __asm__("d_08071d5c") = {
    0, 0, {
        FUN_0806476c, FUN_080647d0, FUN_08048930, FUN_08065c14
    }
};

extern const Vtable<4> vtable_E0804896c __asm__("d_08071d74") = {
    0, 0, {
        FUN_08064880, FUN_08064acc, FUN_0804899c, FUN_08065c58
    }
};

extern const Vtable<4> vtable_E080489f4 __asm__("d_08071d8c") = {
    0, 0, {
        FUN_08064e40, FUN_08064e94, FUN_08048a0c, FUN_08065ce4
    }
};

extern const Vtable<4> vtable_E08048a2c __asm__("d_08071da4") = {
    0, 0, {
        FUN_08064f10, FUN_08064fc4, FUN_08048a44, FUN_08065d10
    }
};

extern const Vtable<4> vtable_E080445cc __asm__("d_08071dbc") = {
    0, 0, {
        FUN_080650c4, FUN_08065150, FUN_080445e4, FUN_08065cb8
    }
};

extern const Vtable<3> vtable_CGIrcControlJob __asm__("d_08072018") = {
    0, 0, {
        FUN_080667c8, FUN_08065db4, FUN_08065e00
    }
};

extern const Vtable<9> vtable_CGIrcConfigValues __asm__("d_08072660") = {
    0, 0, {
        FUN_08067564, FUN_080675b4, FUN_080675cc, FUN_08067624, FUN_08067644, FUN_08067664, FUN_08067690,
        FUN_08067084, FUN_08067058
    }
};

extern const Vtable<9> vtable_08072694 __asm__("d_0807268c") = {
    0, 0, {
        FUN_08067564, FUN_080675b4, FUN_080675cc, FUN_08067624, FUN_08067644, FUN_08067664, FUN_08067690,
        FUN_08066f44, FUN_08066f00
    }
};

extern const Vtable<6> vtable_08072bd0 __asm__("d_08072bc8") = {
    0, 0, {
        FUN_080697a8, FUN_080697c8, FUN_080697f4, FUN_08069802, FUN_08069810, FUN_0806981e
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804e93c __asm__("d_08072be8") = {
    { 0, 0, {
        FUN_08069a30, FUN_08069a8c, FUN_08069bf8, FUN_08069c0e, FUN_080698c4, FUN_08069ae4, FUN_08069bcc,
        FUN_08069be8, FUN_08069d48
    } },
    { -4, 0, { FUN_08069a24, FUN_08069a80, FUN_08069bc0, FUN_08069bdc, FUN_080698d2, FUN_08069d3c } }
};

extern const Vtable<3> vtable_08072c3c __asm__("d_08072c34") = { 0, 0, { FUN_08069e7c, FUN_08069e9c, FUN_08069ec8 } };

extern const Vtable<3> vtable_08072c50 __asm__("d_08072c48") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_N080463dc __asm__("d_08073134") = {
    0, 0, {
        FUN_0806b37c, FUN_0806b3c8, FUN_0806b418, FUN_0806b426
    }
};

extern const Vtable<9> vtable_08073314 __asm__("d_0807330c") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, FUN_0806b97c, FUN_0806b950
    }
};

extern const Vtable<4> vtable_080733f0 __asm__("d_080733e8") = {
    0, 0, {
        FUN_0806c598, FUN_0806c5b8, FUN_0806c568, FUN_0806c580
    }
};

extern const Vtable<6> vtable_080734c4 __asm__("d_080734bc") = {
    0, 0, {
        FUN_0806c844, FUN_0806c85c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V0804eb6c __asm__("d_0807378c") = {
    { 0, 0, {
        FUN_0806cd2c, FUN_0806cdc0, FUN_08069bf8, FUN_08069c0e, FUN_080698c4, FUN_08069ae4, FUN_08069bcc,
        FUN_08069be8, FUN_08069d48
    } },
    { -4, 0, { FUN_0806cd20, FUN_0806cdb4, FUN_08069bc0, FUN_08069bdc, FUN_080698d2, FUN_08069d3c } }
};

extern const struct {
    Vtable<6> primary;
    Vtable<6> base1;
} vtable_V0804e9b0 __asm__("d_080737d8") = {
    { 0, 0, {
        FUN_0806cfbc, FUN_0806cffc, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080698c4, __cxa_pure_virtual
    } },
    { -4, 0, {
        FUN_0806cfb0, FUN_0806cff0, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080698d2, __cxa_pure_virtual
    } }
};

extern const Vtable<6> vtable_080738bc __asm__("d_080738b4") = {
    0, 0, {
        FUN_0806d2cc, FUN_0806d2e4, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080698d2, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_080738dc __asm__("d_080738d4") = {
    0, 0, {
        FUN_0806d330, FUN_0806d348, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080698c4, __cxa_pure_virtual
    }
};
