/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
template <int N> struct Vtable {
    int offset;
    const void *type;
    void (*entries[N])();
};

extern "C" {
void FUN_080437e0();
void FUN_080437f4();
void FUN_080455f4();
void FUN_0804561c();
void FUN_080471fc();
void FUN_08047220();
void FUN_08047254();
void FUN_0804734c();
void FUN_080478e0();
void FUN_08047900();
void FUN_080479ec();
void FUN_08047a1c();
void FUN_08047a8c();
void FUN_08047aa8();
void FUN_08047ad0();
void FUN_08047b08();
void FUN_08047b1c();
void FUN_08047b54();
void FUN_08047b8c();
void FUN_08048320();
void FUN_08048380();
void FUN_08048438();
void FUN_08048484();
void FUN_080484c4();
void FUN_08048604();
void FUN_0804861c();
void FUN_08048668();
void FUN_0804868c();
void FUN_080486bc();
void FUN_08048740();
void FUN_08048790();
void FUN_080487e0();
void FUN_08048a00();
void FUN_08048a4c();
void FUN_08048aa0();
void FUN_08048b5c();
void FUN_08048c14();
void FUN_08048c6c();
void FUN_08048cbc();
void FUN_08048eb0();
void FUN_08048f58();
void FUN_08049010();
void FUN_08049b0c();
void FUN_08049b2c();
void FUN_08049b58();
void FUN_08049b80();
void FUN_08049bb4();
void FUN_08049bec();
void FUN_0804b22c();
void FUN_0804b2ac();
void FUN_0804b3c8();
void FUN_0804be4c();
void FUN_0804befc();
void FUN_0804c02c();
void FUN_0804c04c();
void FUN_0804c078();
void FUN_0804c0cc();
void FUN_0804c148();
void FUN_0804c198();
void FUN_0804c218();
void FUN_0804c238();
void FUN_0804c564();
void FUN_0804c584();
void FUN_0804c5b0();
void FUN_0804c628();
void FUN_0804c6a4();
void FUN_0804c7b4();
void FUN_0804c850();
void FUN_0804c870();
void FUN_0804daa8();
void FUN_0804dac0();
void FUN_0804dc64();
void FUN_0804dc84();
void FUN_0804de24();
void FUN_0804de7c();
void FUN_0804dff8();
void FUN_0804e03c();
void FUN_0804e1b0();
void FUN_0804e1d0();
void FUN_0804e1fc();
void FUN_0804e6f4();
void FUN_0804e714();
void FUN_0804e740();
void FUN_0804e7a8();
void FUN_0804e970();
void FUN_0804e9a4();
void FUN_0804ea34();
void FUN_0804ea80();
void FUN_0804ebd8();
void FUN_0804ecc4();
void FUN_0804ed44();
void FUN_0804ed78();
void FUN_0804ee7c();
void FUN_0804ee9c();
void FUN_080507a0();
void FUN_080507b8();
void FUN_08050c54();
void FUN_08050c62();
void FUN_08050cec();
void FUN_08050cf8();
void FUN_08050d80();
void FUN_08050d8c();
void FUN_080535bc();
void FUN_080535dc();
void FUN_08053608();
void FUN_08053616();
void FUN_08053624();
void FUN_08053632();
void FUN_08053784();
void FUN_08053790();
void FUN_080537b4();
void FUN_080537c0();
void FUN_080537f0();
void FUN_0805386c();
void FUN_0805387c();
void FUN_0805388c();
void FUN_08053898();
void FUN_08053914();
void FUN_08053920();
void FUN_08053930();
void FUN_0805393c();
void FUN_08054258();
void FUN_08054264();
void FUN_080542b4();
void FUN_080542c0();
void FUN_08054318();
void FUN_08054408();
void FUN_08054414();
void FUN_08054424();
void FUN_08054430();
void FUN_08054440();
void FUN_08054456();
void FUN_080545e4();
void FUN_080545f0();
void FUN_08054774();
void FUN_08054794();
void FUN_080547c0();
void FUN_08058d98();
void FUN_08058db0();
void FUN_08058dcc();
void FUN_08059718();
void FUN_08059734();
void FUN_080597c0();
void FUN_08059918();
void FUN_08059964();
void FUN_080599b4();
void FUN_080599c2();
void FUN_0805b220();
void FUN_0805b238();
void FUN_0805b610();
void FUN_0805b640();
void FUN_0805b678();
void FUN_0805b6a0();
void FUN_0805b728();
void FUN_0805b7f8();
void FUN_0805b818();
void FUN_0805b8e4();
void FUN_0805b904();
void FUN_0805b968();
void FUN_0805b984();
void FUN_0805b9ac();
void FUN_0805b9e4();
void FUN_0805b9f8();
void FUN_0805ba0c();
void FUN_0805ba44();
void FUN_0805bbe4();
void FUN_0805bc04();
void FUN_0805bcdc();
void FUN_0805bcfc();
void FUN_0805bd60();
void FUN_0805bd7c();
void FUN_0805bda4();
void FUN_0805bddc();
void FUN_0805bdf0();
void FUN_0805be04();
void FUN_0805be38();
void FUN_0805c458();
void FUN_0805c554();
void FUN_0805c888();
void FUN_0805ce6c();
void FUN_0805cf40();
void FUN_0805d300();
void FUN_0805d37c();
void FUN_0805d558();
void FUN_0805d570();
void FUN_0805e1cc();
void FUN_0805e1d8();
void FUN_0805e20c();
void FUN_0805e218();
void FUN_0805e354();
void FUN_0805e378();
void FUN_0805e63c();
void FUN_0805e654();
void FUN_0805e6a8();
void FUN_0805e6e4();
void FUN_0805ecf0();
void FUN_0805ed08();
void FUN_0805ee70();
void FUN_0805ee90();
void FUN_0805ef5c();
void FUN_0805ef8c();
void FUN_0805effc();
void FUN_0805f018();
void FUN_0805f040();
void FUN_0805f054();
void FUN_0805f08c();
void FUN_0805f0cc();
void FUN_0805f126();
void FUN_0805f580();
void FUN_0805f5b0();
void FUN_0805f5e8();
void FUN_0805f608();
void FUN_0805f634();
void FUN_0805f65c();
void FUN_0805fda4();
void FUN_0805fdbc();
void FUN_0805fe08();
void FUN_0805fe20();
void FUN_0805fe3c();
void FUN_0805fe4a();
void FUN_0805ff38();
void FUN_0805ff48();
void FUN_0805ff58();
void FUN_0805ff64();
void FUN_0805ffd0();
void FUN_0805ffe0();
void FUN_0805fff0();
void FUN_0805fffc();
void FUN_080600ac();
void FUN_080600b8();
void FUN_08060814();
void FUN_08060834();
void FUN_08060860();
void FUN_08060870();
void FUN_08060884();
void FUN_080608bc();
void FUN_080608dc();
void FUN_08060908();
void FUN_080609d8();
void FUN_08060a8c();
void FUN_08060b00();
void FUN_08060c38();
void FUN_08060c46();
void FUN_08060eac();
void FUN_08060eb8();
void FUN_08060fc0();
void FUN_08060fcc();
void FUN_0806102c();
void FUN_08061038();
void FUN_08061098();
void FUN_080610a4();
void FUN_08061104();
void FUN_08061110();
void FUN_0806117c();
void FUN_08061188();
void FUN_080611f4();
void FUN_08061200();
void FUN_08061260();
void FUN_0806126c();
void FUN_080612d4();
void FUN_080612e0();
void FUN_08061348();
void FUN_08061358();
void FUN_080613f0();
void FUN_08061400();
void FUN_080614f8();
void FUN_08061508();
void FUN_080615a0();
void FUN_080615b0();
void FUN_08061648();
void FUN_08061658();
void FUN_08061714();
void FUN_08061724();
void FUN_08061808();
void FUN_08061818();
void FUN_080618e0();
void FUN_080618f0();
void FUN_08061984();
void FUN_08061994();
void FUN_08061b30();
void FUN_08061b40();
void FUN_08061b50();
void FUN_08061b60();
void FUN_08061b70();
void FUN_08061b80();
void FUN_08061b90();
void FUN_08061ba0();
void FUN_08061bb0();
void FUN_08061bc0();
void FUN_08061bcc();
void FUN_08061d78();
void FUN_08061d88();
void FUN_08061d98();
void FUN_08061da8();
void FUN_08061db8();
void FUN_08061dc8();
void FUN_08061dd8();
void FUN_08061de8();
void FUN_08061df8();
void FUN_08061e08();
void FUN_08061e14();
void FUN_08062278();
void FUN_08062298();
void FUN_080622c4();
void FUN_080622e4();
void FUN_08062310();
void FUN_08062330();
void FUN_0806235c();
void FUN_0806237c();
void FUN_080623a8();
void FUN_080623c8();
void FUN_080623f4();
void FUN_08062414();
void FUN_08062440();
void FUN_08062460();
void FUN_0806248c();
void FUN_080624ac();
void FUN_080624d8();
void FUN_080624f8();
void FUN_0806254c();
void FUN_08062558();
void FUN_080629e0();
void FUN_08062a00();
void FUN_08062a2c();
void FUN_08062e54();
void FUN_08062e94();
void FUN_08062ef8();
void FUN_08063500();
void FUN_08063810();
void FUN_08063830();
void FUN_0806385c();
void FUN_08063884();
void FUN_08063898();
void FUN_080638cc();
void FUN_08063938();
void FUN_08063be8();
void FUN_08063c18();
void FUN_08063c50();
void FUN_08063c78();
void FUN_08063c8c();
void FUN_08063cc0();
void FUN_080653d8();
void FUN_08065438();
void FUN_080663f0();
void FUN_080665f4();
void FUN_08066624();
void FUN_0806665c();
void FUN_0806668c();
void FUN_080666c4();
void FUN_080666f4();
void FUN_0806672c();
void FUN_0806675c();
void FUN_08066794();
void FUN_080667c4();
void FUN_080667fc();
void FUN_0806682c();
void FUN_08066864();
void FUN_08066894();
void FUN_080668cc();
void FUN_080668fc();
void FUN_08066934();
void FUN_08066964();
void FUN_08066ba8();
void FUN_08066bc8();
void FUN_08066bf4();
void FUN_08066c1c();
void FUN_08066c54();
void FUN_08066c74();
void FUN_08066ca0();
void FUN_08066cc8();
void FUN_08066d00();
void FUN_08066d20();
void FUN_08066d4c();
void FUN_08066d74();
void FUN_08066dac();
void FUN_08066dcc();
void FUN_08066df8();
void FUN_08066e20();
void FUN_08066e58();
void FUN_08066e78();
void FUN_08066ea4();
void FUN_08066ecc();
void FUN_08066f04();
void FUN_08066f24();
void FUN_08066f50();
void FUN_08066f78();
void FUN_08066fb0();
void FUN_08066fd0();
void FUN_08066ffc();
void FUN_08067024();
void FUN_0806705c();
void FUN_0806707c();
void FUN_080670a8();
void FUN_080670d0();
void FUN_08067108();
void FUN_08067128();
void FUN_08067154();
void FUN_0806717c();
void FUN_080673f4();
void FUN_08067402();
void FUN_08067550();
void FUN_08067560();
void FUN_0806756c();
void FUN_08067578();
void FUN_080676d4();
void FUN_080676e4();
void FUN_080676f0();
void FUN_080676fc();
void FUN_08067860();
void FUN_0806786c();
void FUN_08067890();
void FUN_0806789c();
void FUN_08067a8c();
void FUN_08067a98();
void FUN_08067b84();
void FUN_08067b90();
void FUN_08067e7c();
void FUN_08067e88();
void FUN_08068010();
void FUN_0806801c();
void FUN_080685b8();
void FUN_080685c4();
void FUN_08068638();
void FUN_08068644();
void FUN_080686c0();
void FUN_080686d4();
void FUN_080686e8();
void FUN_080686fc();
void FUN_08068708();
void FUN_08068718();
void FUN_08068724();
void FUN_08068732();
void FUN_0806878c();
void FUN_080687ac();
void FUN_080687d8();
void FUN_08068a50();
void FUN_08068d90();
void FUN_08068db0();
void FUN_08068e24();
void FUN_08068e38();
void FUN_08069020();
void FUN_08069050();
void FUN_080690e4();
void FUN_0806911c();
void FUN_0806915c();
void FUN_0806917c();
void FUN_080691a8();
void FUN_080691fc();
void FUN_0806932c();
void FUN_0806934c();
void FUN_08069378();
void FUN_080693a0();
void FUN_080693b4();
void FUN_080693d4();
void FUN_0806942c();
void FUN_08069640();
void FUN_08069670();
void FUN_080696a8();
void FUN_080696d0();
void FUN_080696e4();
void FUN_08069718();
void FUN_08069a2c();
void FUN_0806acf0();
void FUN_0806adc8();
void FUN_0806b11c();
void FUN_0806b2ec();
void FUN_0806c344();
void FUN_0806ded4();
void FUN_0806df10();
void FUN_0806df24();
void FUN_0806df3c();
void FUN_0806df8c();
void FUN_0806dfd0();
void FUN_0806e0b4();
void FUN_0806e104();
void FUN_0806e134();
void FUN_0806e184();
void FUN_0806e1b4();
void FUN_0806e204();
void FUN_0806e234();
void FUN_0806e258();
void FUN_0806e2fc();
void FUN_0806e504();
void FUN_0806e5e4();
void FUN_0806e5fc();
void FUN_0806e614();
void FUN_0806e62c();
void FUN_0806e6c8();
void FUN_0806e6e8();
void FUN_0806e714();
void FUN_0806e978();
void FUN_0806eb24();
void FUN_0806eb44();
void FUN_0806eb70();
void FUN_0806eb98();
void FUN_0806ebac();
void FUN_0806ebcc();
void FUN_0806ec24();
void FUN_0806ed58();
void FUN_0806ed78();
void FUN_0806eda4();
void FUN_0806edcc();
void FUN_0806ede0();
void FUN_0806ee00();
void FUN_0806ef58();
void FUN_0806ef70();
void FUN_0806efbc();
void FUN_0806efd4();
void FUN_0806eff0();
void FUN_0806effe();
void FUN_0806f00c();
void FUN_0806f028();
void FUN_0806f044();
void FUN_0806f060();
void FUN_0806f070();
void FUN_0806f1ec();
void FUN_0806f324();
void FUN_0806f3d0();
void FUN_0806ff40();
void FUN_08070120();
void FUN_080702cc();
void FUN_080704b8();
void FUN_0807068c();
void FUN_08070854();
void FUN_08070ad4();
void FUN_08070af8();
void FUN_08070b28();
void FUN_08070b54();
void FUN_0807118c();
void FUN_080711ac();
void FUN_08071234();
void FUN_0807125c();
void FUN_08071290();
void FUN_0807130c();
void FUN_08071358();
void FUN_08071468();
void FUN_080717a0();
void FUN_080717ec();
void FUN_08071a20();
void FUN_08071a38();
void FUN_0807203c();
void FUN_080720a0();
void FUN_080728b4();
void FUN_08072f24();
void FUN_08072f44();
void FUN_08073064();
void FUN_080730c0();
void FUN_08073124();
void FUN_08073174();
void FUN_08073190();
void FUN_080731cc();
void FUN_0807327c();
void FUN_0807332c();
void FUN_0807334c();
void FUN_08073378();
void FUN_080733a0();
void FUN_080735a8();
void FUN_080735b4();
void FUN_08073628();
void FUN_08073634();
void FUN_080736f8();
void FUN_0807370c();
void FUN_08073720();
void FUN_08073734();
void FUN_08073748();
void FUN_0807375c();
void FUN_08073770();
void FUN_08073784();
void FUN_08073798();
void FUN_080737ac();
void FUN_080737c0();
void FUN_080737d4();
void FUN_080737e8();
void FUN_080737fc();
void FUN_08073810();
void FUN_0807381c();
void FUN_0807382c();
void FUN_08073838();
void FUN_08073848();
void FUN_08073d74();
void FUN_08073da4();
void FUN_08073e24();
void FUN_08073f3c();
void FUN_08074130();
void FUN_08074160();
void FUN_080741f4();
void FUN_0807422c();
void FUN_0807426c();
void FUN_0807428c();
void FUN_080742b8();
void FUN_0807430c();
void __cxa_pure_virtual();
}

extern const Vtable<5> vtable_V080751b4 __asm__("d_080751ac") = {
    0, 0, {
        FUN_0804e1b0, FUN_0804e1d0, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_CHBProxyMux __asm__("d_080751c8") = {
    0, 0, {
        FUN_0804b2ac, FUN_0804b22c, FUN_0804b3c8, FUN_080437f4
    }
};

extern const Vtable<7> vtable_V080455cc __asm__("d_08075908") = {
    0, 0, {
        FUN_080455f4, FUN_0804561c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_CHBErrorHandlerThread __asm__("d_08075dd4") = {
    0, 0, {
        FUN_080471fc, FUN_08047220, FUN_0804734c, FUN_08047254, FUN_080597c0
    }
};

extern const Vtable<3> vtable_V08075f38 __asm__("d_08075f30") = {
    0, 0, {
        FUN_080478e0, FUN_08047900, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_C080479a0 __asm__("d_08075f44") = {
    0, 0, {
        FUN_080479ec, FUN_08047a1c, FUN_08047aa8, FUN_08047a8c, FUN_08047ad0, FUN_08047b8c, FUN_08047b08,
        FUN_08047b1c, FUN_08047b54
    }
};

extern const Vtable<7> vtable_CHBTimerServer __asm__("d_08075fa0") = {
    0, 0, {
        FUN_08048320, FUN_08048380, FUN_08048438, FUN_08048484, FUN_080484c4, FUN_08048604, FUN_0804861c
    }
};

extern const Vtable<6> vtable_S08048630 __asm__("d_08075ff4") = {
    0, 0, {
        FUN_08048668, FUN_0804868c, FUN_080487e0, FUN_08048790, FUN_08048740, FUN_080486bc
    }
};

extern const Vtable<5> vtable_CHBTraceThread __asm__("d_08076178") = {
    0, 0, {
        FUN_08048a00, FUN_08048a4c, FUN_08048aa0, FUN_0804ea80, FUN_080597c0
    }
};

extern const Vtable<6> vtable_CHBTraceDevice __asm__("d_08076194") = {
    0, 0, {
        FUN_08048c6c, FUN_08048c14, FUN_08048eb0, FUN_08048cbc, FUN_08048b5c, FUN_08048f58
    }
};

extern const Vtable<1> vtable_080762c4 __asm__("d_080762bc") = { 0, 0, { FUN_08049010 } };

extern const Vtable<9> vtable_V080763cc __asm__("d_080763c4") = {
    0, 0, {
        FUN_08049b0c, FUN_08049b2c, FUN_08049b58, FUN_0804c5b0, FUN_0804c628, FUN_08049bec, FUN_0804c7b4,
        FUN_08049bb4, FUN_08049b80
    }
};

extern const Vtable<4> vtable_V0807663c __asm__("d_08076634") = {
    0, 0, {
        FUN_0804be4c, FUN_0804befc, FUN_080599b4, FUN_080599c2
    }
};

extern const Vtable<9> vtable_V08076704 __asm__("d_080766fc") = {
    0, 0, {
        FUN_0804c02c, FUN_0804c04c, FUN_0804c148, FUN_0804c078, FUN_0804c0cc, __cxa_pure_virtual, FUN_0804c198,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_V08076730 __asm__("d_08076728") = {
    0, 0, {
        FUN_0804c218, FUN_0804c238, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_V08076774 __asm__("d_0807676c") = {
    0, 0, {
        FUN_0804c564, FUN_0804c584, FUN_0804c6a4, FUN_0804c5b0, FUN_0804c628, __cxa_pure_virtual, FUN_0804c7b4,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V080767a0 __asm__("d_08076798") = {
    0, 0, {
        FUN_0804c850, FUN_0804c870, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_V080768cc __asm__("d_080768c4") = {
    0, 0, {
        FUN_0804dc64, FUN_0804dc84, FUN_0804daa8, FUN_0804dac0
    }
};

extern const Vtable<2> vtable_CHBEventReceiver __asm__("d_08076998") = { 0, 0, { FUN_0804de24, FUN_0804de7c } };

extern const Vtable<5> vtable_080769b0 __asm__("d_080769a8") = {
    0, 0, {
        FUN_0804dff8, FUN_0804e03c, FUN_0804ea34, FUN_0804ea80, FUN_080597c0
    }
};

extern const Vtable<9> vtable_V0804e68c __asm__("d_080769d8") = {
    0, 0, {
        FUN_0804e6f4, FUN_0804e714, FUN_0804e740, __cxa_pure_virtual, FUN_0804e7a8, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_CHBEventThread __asm__("d_08076a10") = {
    0, 0, {
        FUN_0804e970, FUN_0804e9a4, FUN_0804ea34, FUN_0804ea80, FUN_080597c0
    }
};

extern const Vtable<5> vtable_08076a34 __asm__("d_08076a2c") = {
    0, 0, {
        FUN_0804ed78, FUN_0804ed44, FUN_0804ecc4, FUN_0804ebd8, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08076a50 __asm__("d_08076a48") = {
    0, 0, {
        FUN_0804ee7c, FUN_0804ee9c, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_Y0805076c __asm__("d_08076c00") = {
    0, 0, {
        FUN_080507a0, FUN_080507b8, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_08076c28 __asm__("d_08076c20") = {
    { 0, 0, {
        FUN_08050cf8, FUN_08050d8c, FUN_08054440, FUN_08054456, FUN_08050c54, FUN_08054318, FUN_08054414,
        FUN_08054430, FUN_080545f0
    } },
    { -4, 0, { FUN_08050cec, FUN_08050d80, FUN_08054408, FUN_08054424, FUN_08050c62, FUN_080545e4 } }
};

extern const Vtable<6> vtable_V080535bc __asm__("d_08076f00") = {
    0, 0, {
        FUN_080535bc, FUN_080535dc, FUN_08053608, FUN_08053616, FUN_08053624, FUN_08053632
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_08076f40 __asm__("d_08076f38") = {
    { 0, 0, {
        FUN_08053790, FUN_080537c0, FUN_0805386c, FUN_0805387c, FUN_08050c54, FUN_080537f0, FUN_08053920,
        FUN_0805393c, FUN_08053898
    } },
    { -4, 0, { FUN_08053784, FUN_080537b4, FUN_08053914, FUN_08053930, FUN_08050c62, FUN_0805388c } }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_V08076fb8 __asm__("d_08076fb0") = {
    { 0, 0, {
        FUN_08054264, FUN_080542c0, FUN_08054440, FUN_08054456, FUN_08050c54, FUN_08054318, FUN_08054414,
        FUN_08054430, FUN_080545f0
    } },
    { -4, 0, { FUN_08054258, FUN_080542b4, FUN_08054408, FUN_08054424, FUN_08050c62, FUN_080545e4 } }
};

extern const Vtable<3> vtable_V08054774 __asm__("d_08076ffc") = {
    0, 0, {
        FUN_08054774, FUN_08054794, FUN_080547c0
    }
};

extern const Vtable<3> vtable_V08077018 __asm__("d_08077010") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_W08077a08 __asm__("d_08077a00") = {
    0, 0, {
        FUN_08058d98, FUN_08058db0, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08058dcc
    }
};

extern const Vtable<5> vtable_V08059734 __asm__("d_08077a20") = {
    0, 0, {
        FUN_08059718, FUN_08059734, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080597c0
    }
};

extern const Vtable<4> vtable_L0805986c __asm__("d_08077a3c") = {
    0, 0, {
        FUN_08059918, FUN_08059964, FUN_080599b4, FUN_080599c2
    }
};

extern const Vtable<3> vtable_W08077c8c __asm__("d_08077c84") = {
    0, 0, {
        FUN_0805b220, FUN_0805b238, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_CHBSystemConfigThreadConfigurator __asm__("d_08077ca8") = {
    0, 0, {
        FUN_0805b6a0, FUN_0805b728, FUN_0805b678, FUN_0805b610, FUN_0805b640
    }
};

extern const Vtable<3> vtable_V08077cf4 __asm__("d_08077cec") = {
    0, 0, {
        FUN_0805b7f8, FUN_0805b818, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_CHBTerminateRequestEvent __asm__("d_08077d00") = {
    0, 0, {
        FUN_0805b8e4, FUN_0805b904, FUN_0805b984, FUN_0805b968, FUN_0805b9ac, FUN_0805b9e4, FUN_0805b9f8,
        FUN_0805ba44, FUN_0805ba0c
    }
};

extern const Vtable<3> vtable_V08077d50 __asm__("d_08077d48") = {
    0, 0, {
        FUN_0805bbe4, FUN_0805bc04, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_CHBErrorNotificationEvent __asm__("d_08077d5c") = {
    0, 0, {
        FUN_0805bcdc, FUN_0805bcfc, FUN_0805bd7c, FUN_0805bd60, FUN_0805bda4, FUN_0805bddc, FUN_0805bdf0,
        FUN_0805be38, FUN_0805be04
    }
};

extern const Vtable<3> vtable_CHBComponentMux __asm__("d_08077da4") = {
    0, 0, {
        FUN_0805c554, FUN_0805c458, FUN_0805c888
    }
};

extern const Vtable<4> vtable_V08077dc0 __asm__("d_08077db8") = {
    0, 0, {
        FUN_0805ce6c, FUN_0805cf40, FUN_080599b4, FUN_080599c2
    }
};

extern const Vtable<4> vtable_V0805d300 __asm__("d_08077f34") = {
    0, 0, {
        FUN_0805d300, FUN_0805d37c, FUN_080599b4, FUN_080599c2
    }
};

extern const Vtable<6> vtable_W08077fbc __asm__("d_08077fb4") = {
    0, 0, {
        FUN_0805d558, FUN_0805d570, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<6> primary;
    Vtable<6> base1;
} vtable_CHBTraceFilter __asm__("d_08078284") = {
    { 0, 0, {
        FUN_0805e1d8, FUN_0805e218, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08050c54, __cxa_pure_virtual
    } },
    { -4, 0, {
        FUN_0805e1cc, FUN_0805e20c, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08050c62, __cxa_pure_virtual
    } }
};

extern const Vtable<4> vtable_H0805e320 __asm__("d_080782c4") = {
    0, 0, {
        FUN_0805e6e4, FUN_0805e6a8, FUN_0805e354, FUN_0805e378
    }
};

extern const Vtable<5> vtable_CHBWatchdogHandler __asm__("d_0807832c") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_0805e63c, FUN_0805e654
    }
};

extern const Vtable<4> vtable_W080783d0 __asm__("d_080783c8") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, FUN_0805ecf0, FUN_0805ed08
    }
};

extern const Vtable<3> vtable_V080783e8 __asm__("d_080783e0") = {
    0, 0, {
        FUN_0805ee70, FUN_0805ee90, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_CHBComponentLoadNotificationEvent __asm__("d_080783f4") = {
    0, 0, {
        FUN_0805ef5c, FUN_0805ef8c, FUN_0805f018, FUN_0805effc, FUN_0805f054, FUN_0805f040, FUN_0805f126,
        FUN_0805f0cc, FUN_0805f08c
    }
};

extern const Vtable<5> vtable_V0807844c __asm__("d_08078444") = {
    0, 0, {
        FUN_0805f5e8, FUN_0805f608, FUN_0805f634, FUN_080437e0, FUN_0805f65c
    }
};

extern const Vtable<5> vtable_V08078468 __asm__("d_08078460") = {
    0, 0, {
        FUN_0805f580, FUN_0805f5b0, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_W080785a8 __asm__("d_080785a0") = {
    0, 0, {
        FUN_0805fda4, FUN_0805fdbc, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08050c62, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_W080785c8 __asm__("d_080785c0") = {
    0, 0, {
        FUN_0805fe08, FUN_0805fe20, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08050c54, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<3> primary;
    Vtable<13> base1;
    Vtable<8> base2;
    Vtable<4> base3;
} vtable_CGRootServiceImpl __asm__("d_080785e0") = {
    { 0, 0, { FUN_0805ff64, FUN_0805fffc, FUN_080600b8 } },
    { -20, 0, {
        FUN_0805ff58, FUN_0805fff0, FUN_0806e978, FUN_0806e714, FUN_0806ded4, FUN_0805fe3c, FUN_0805fe4a,
        FUN_080600ac, FUN_0806df10, FUN_0806df24, FUN_0806df3c, FUN_0806df8c, FUN_0806dfd0
    } },
    { -208, 0, {
        FUN_0805ff48, FUN_0805ffe0, FUN_08068732, FUN_080686c0, FUN_080686d4, FUN_080686e8, FUN_08068708, FUN_08068724
    } },
    { -224, 0, { FUN_0805ff38, FUN_0805ffd0, FUN_080686fc, FUN_08068718 } }
};

extern const Vtable<5> vtable_CPTracePersistence __asm__("d_080789e8") = {
    0, 0, {
        FUN_08060814, FUN_08060834, FUN_08060860, FUN_08060870, FUN_08060884
    }
};

extern const Vtable<6> vtable_V08078a0c __asm__("d_08078a04") = {
    0, 0, {
        FUN_080608bc, FUN_080608dc, FUN_08060908, FUN_080609d8, FUN_08060a8c, FUN_08060b00
    }
};

extern const struct {
    Vtable<21> primary;
    Vtable<19> base1;
    Vtable<3> base2;
    Vtable<3> base3;
    Vtable<3> base4;
    Vtable<3> base5;
    Vtable<3> base6;
    Vtable<3> base7;
    Vtable<3> base8;
    Vtable<3> base9;
    Vtable<3> base10;
} vtable_CSPLoaderControlImpl __asm__("d_08078acc") = {
    { 0, 0, {
        FUN_08061e14, FUN_08061bcc, FUN_08062558, FUN_08060eb8, FUN_08060fcc, FUN_08061038, FUN_080610a4,
        FUN_08061110, FUN_08061188, FUN_08061200, FUN_0806126c, FUN_080612e0, FUN_08061358, FUN_08061400,
        FUN_08061508, FUN_080615b0, FUN_08061658, FUN_08061724, FUN_08061818, FUN_080618f0, FUN_08061994
    } },
    { -20, 0, {
        FUN_08061e08, FUN_08061bc0, FUN_08063500, FUN_08062a2c, FUN_08062ef8, FUN_08062e94, FUN_08062e54,
        FUN_0806254c, FUN_08060eac, FUN_08060fc0, FUN_0806102c, FUN_08061098, FUN_08061104, FUN_0806117c,
        FUN_080611f4, FUN_08061260, FUN_080612d4, FUN_08060c38, FUN_08060c46
    } },
    { -792, 0, { FUN_08061df8, FUN_08061bb0, FUN_08061348 } },
    { -808, 0, { FUN_08061de8, FUN_08061ba0, FUN_080613f0 } },
    { -824, 0, { FUN_08061dd8, FUN_08061b90, FUN_080614f8 } },
    { -840, 0, { FUN_08061dc8, FUN_08061b80, FUN_080615a0 } },
    { -856, 0, { FUN_08061db8, FUN_08061b70, FUN_08061808 } },
    { -872, 0, { FUN_08061da8, FUN_08061b60, FUN_08061648 } },
    { -888, 0, { FUN_08061d98, FUN_08061b50, FUN_08061714 } },
    { -904, 0, { FUN_08061d88, FUN_08061b40, FUN_080618e0 } },
    { -920, 0, { FUN_08061d78, FUN_08061b30, FUN_08061984 } }
};

extern const Vtable<3> vtable_V08078c38 __asm__("d_08078c30") = {
    0, 0, {
        FUN_08062278, FUN_08062298, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078c4c __asm__("d_08078c44") = {
    0, 0, {
        FUN_080622c4, FUN_080622e4, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078c60 __asm__("d_08078c58") = {
    0, 0, {
        FUN_08062310, FUN_08062330, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078c74 __asm__("d_08078c6c") = {
    0, 0, {
        FUN_0806235c, FUN_0806237c, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078c88 __asm__("d_08078c80") = {
    0, 0, {
        FUN_080623a8, FUN_080623c8, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078c9c __asm__("d_08078c94") = {
    0, 0, {
        FUN_080623f4, FUN_08062414, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078cb0 __asm__("d_08078ca8") = {
    0, 0, {
        FUN_08062440, FUN_08062460, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078cc4 __asm__("d_08078cbc") = {
    0, 0, {
        FUN_0806248c, FUN_080624ac, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V08078cd8 __asm__("d_08078cd0") = {
    0, 0, {
        FUN_080624d8, FUN_080624f8, __cxa_pure_virtual
    }
};

extern const Vtable<19> vtable_CSPLoaderControlStub __asm__("d_08079428") = {
    0, 0, {
        FUN_080629e0, FUN_08062a00, FUN_08063500, FUN_08062a2c, FUN_08062ef8, FUN_08062e94, FUN_08062e54,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        FUN_08060c38, FUN_08060c46
    }
};

extern const Vtable<10> vtable_V080794b0 __asm__("d_080794a8") = {
    0, 0, {
        FUN_08063810, FUN_08063830, FUN_0806385c, FUN_0804c078, FUN_0804c0cc, FUN_08063884, FUN_0804c198,
        FUN_080638cc, FUN_08063898, FUN_08063938
    }
};

extern const Vtable<9> vtable_V08079500 __asm__("d_080794f8") = {
    0, 0, {
        FUN_08063be8, FUN_08063c18, FUN_08063c50, FUN_0804c5b0, FUN_0804c628, FUN_08063c78, FUN_0804c7b4,
        FUN_08063cc0, FUN_08063c8c
    }
};

extern const Vtable<6> vtable_CPollingThread __asm__("d_0807a024") = {
    0, 0, {
        FUN_080653d8, FUN_08065438, FUN_08073124, FUN_08073190, FUN_08073174, FUN_080663f0
    }
};

extern const Vtable<5> vtable_V0807a04c __asm__("d_0807a044") = {
    0, 0, {
        FUN_08066c54, FUN_08066c74, FUN_08066ca0, FUN_080437e0, FUN_08066cc8
    }
};

extern const Vtable<5> vtable_V0807a068 __asm__("d_0807a060") = {
    0, 0, {
        FUN_08066934, FUN_08066964, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a084 __asm__("d_0807a07c") = {
    0, 0, {
        FUN_08066d00, FUN_08066d20, FUN_08066d4c, FUN_080437e0, FUN_08066d74
    }
};

extern const Vtable<5> vtable_V0807a0a0 __asm__("d_0807a098") = {
    0, 0, {
        FUN_080668cc, FUN_080668fc, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_CDriveInfoEvent __asm__("d_0807a0b4") = {
    0, 0, {
        FUN_08066e58, FUN_08066e78, FUN_08066ea4, FUN_080437e0, FUN_08066ecc
    }
};

extern const Vtable<5> vtable_V0807a0d8 __asm__("d_0807a0d0") = {
    0, 0, {
        FUN_08066864, FUN_08066894, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a0f4 __asm__("d_0807a0ec") = {
    0, 0, {
        FUN_08066dac, FUN_08066dcc, FUN_08066df8, FUN_080437e0, FUN_08066e20
    }
};

extern const Vtable<5> vtable_V0807a110 __asm__("d_0807a108") = {
    0, 0, {
        FUN_080667fc, FUN_0806682c, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a12c __asm__("d_0807a124") = {
    0, 0, {
        FUN_0806705c, FUN_0806707c, FUN_080670a8, FUN_080437e0, FUN_080670d0
    }
};

extern const Vtable<5> vtable_V0807a148 __asm__("d_0807a140") = {
    0, 0, {
        FUN_08066794, FUN_080667c4, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a164 __asm__("d_0807a15c") = {
    0, 0, {
        FUN_08066f04, FUN_08066f24, FUN_08066f50, FUN_080437e0, FUN_08066f78
    }
};

extern const Vtable<5> vtable_V0807a180 __asm__("d_0807a178") = {
    0, 0, {
        FUN_0806672c, FUN_0806675c, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a19c __asm__("d_0807a194") = {
    0, 0, {
        FUN_08067108, FUN_08067128, FUN_08067154, FUN_080437e0, FUN_0806717c
    }
};

extern const Vtable<5> vtable_V0807a1b8 __asm__("d_0807a1b0") = {
    0, 0, {
        FUN_080666c4, FUN_080666f4, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a1d4 __asm__("d_0807a1cc") = {
    0, 0, {
        FUN_08066fb0, FUN_08066fd0, FUN_08066ffc, FUN_080437e0, FUN_08067024
    }
};

extern const Vtable<5> vtable_V0807a1f0 __asm__("d_0807a1e8") = {
    0, 0, {
        FUN_0806665c, FUN_0806668c, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807a20c __asm__("d_0807a204") = {
    0, 0, {
        FUN_08066ba8, FUN_08066bc8, FUN_08066bf4, FUN_080437e0, FUN_08066c1c
    }
};

extern const Vtable<5> vtable_V0807a228 __asm__("d_0807a220") = {
    0, 0, {
        FUN_080665f4, FUN_08066624, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const struct {
    Vtable<8> primary;
    Vtable<8> base1;
    Vtable<19> base2;
    Vtable<4> base3;
} vtable_CSGDriveHandlerImpl __asm__("d_0807aad0") = {
    { 0, 0, {
        FUN_08067578, FUN_080676fc, FUN_0806789c, FUN_08067a98, FUN_0806786c, FUN_08067b90, FUN_08067e88, FUN_0806801c
    } },
    { -20, 0, {
        FUN_0806756c, FUN_080676f0, FUN_08068a50, FUN_08067860, FUN_08067890, FUN_08067a8c, FUN_080673f4, FUN_08067402
    } },
    { -128, 0, {
        FUN_08067560, FUN_080676e4, FUN_08073848, FUN_08067b84, FUN_08067e7c, FUN_08068010, FUN_08073734,
        FUN_08073748, FUN_0807375c, FUN_08073770, FUN_08073784, FUN_08073798, FUN_080737ac, FUN_080737c0,
        FUN_080737d4, FUN_080737e8, FUN_080737fc, FUN_0807381c, FUN_08073838
    } },
    { -144, 0, { FUN_08067550, FUN_080676d4, FUN_08073810, FUN_0807382c } }
};

extern const struct {
    Vtable<8> primary;
    Vtable<4> base1;
} vtable_CSGDriveHandlerClientBase __asm__("d_0807b17c") = {
    { 0, 0, {
        FUN_080685c4, FUN_08068644, FUN_08068732, FUN_080686c0, FUN_080686d4, FUN_080686e8, FUN_08068708, FUN_08068724
    } },
    { -16, 0, { FUN_080685b8, FUN_08068638, FUN_080686fc, FUN_08068718 } }
};

extern const Vtable<8> vtable_V0807b1e4 __asm__("d_0807b1dc") = {
    0, 0, {
        FUN_0806878c, FUN_080687ac, FUN_08068a50, FUN_080687d8, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080673f4,
        FUN_08067402
    }
};

extern const Vtable<5> vtable_CSGDriveHandlerStub __asm__("d_0807b22c") = {
    0, 0, {
        FUN_08068d90, FUN_08068db0, FUN_08068e38, FUN_080728b4, FUN_08068e24
    }
};

extern const Vtable<5> vtable_V0807b284 __asm__("d_0807b27c") = {
    0, 0, {
        FUN_08069020, FUN_08069050, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_CSGDriveHandlerClient __asm__("d_0807b298") = {
    0, 0, {
        FUN_080690e4, FUN_0806911c, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807b2b4 __asm__("d_0807b2ac") = {
    0, 0, {
        FUN_0806915c, FUN_0806917c, FUN_080691fc, FUN_080437e0, FUN_080691a8
    }
};

extern const Vtable<10> vtable_CSGDriveHandlerResponse __asm__("d_0807b2fc") = {
    0, 0, {
        FUN_0806932c, FUN_0806934c, FUN_08069378, FUN_0804c078, FUN_0804c0cc, FUN_080693a0, FUN_0804c198,
        FUN_080693d4, FUN_080693b4, FUN_0806942c
    }
};

extern const Vtable<9> vtable_V0807b354 __asm__("d_0807b34c") = {
    0, 0, {
        FUN_08069640, FUN_08069670, FUN_080696a8, FUN_0804c5b0, FUN_0804c628, FUN_080696d0, FUN_0804c7b4,
        FUN_08069718, FUN_080696e4
    }
};

extern const Vtable<9> vtable_CGPosixDeviceHandler __asm__("d_0807b394") = {
    0, 0, {
        FUN_0806adc8, FUN_0806acf0, FUN_08069a2c, FUN_0806b11c, FUN_0806f00c, FUN_0806f028, FUN_0806c344,
        FUN_0806b2ec, FUN_0806f070
    }
};

extern const Vtable<13> vtable_CHBRootServiceStub __asm__("d_0807d7c8") = {
    0, 0, {
        FUN_0806e2fc, FUN_0806e258, FUN_0806e978, FUN_0806e714, FUN_0806ded4, FUN_0805fe3c, FUN_0805fe4a,
        __cxa_pure_virtual, FUN_0806df10, FUN_0806df24, FUN_0806df3c, FUN_0806df8c, FUN_0806dfd0
    }
};

extern const Vtable<3> vtable_CHBThreadEventReceiver __asm__("d_0807d804") = {
    0, 0, {
        FUN_0806e0b4, FUN_0806e104, FUN_0806e62c
    }
};

extern const Vtable<3> vtable_CHBComponentEventReceiver __asm__("d_0807d818") = {
    0, 0, {
        FUN_0806e134, FUN_0806e184, FUN_0806e614
    }
};

extern const Vtable<3> vtable_CHBWatchdogEventReceiver __asm__("d_0807d82c") = {
    0, 0, {
        FUN_0806e1b4, FUN_0806e204, FUN_0806e5fc
    }
};

extern const Vtable<3> vtable_CHBProcessEventReceiver __asm__("d_0807d840") = {
    0, 0, {
        FUN_0806e234, FUN_0806e504, FUN_0806e5e4
    }
};

extern const Vtable<7> vtable_CHBRootServiceStubBase __asm__("d_0807d9c0") = {
    0, 0, {
        FUN_0806e6c8, FUN_0806e6e8, FUN_0806e978, FUN_0806e714, __cxa_pure_virtual, FUN_0805fe3c, FUN_0805fe4a
    }
};

extern const Vtable<10> vtable_V0807da14 __asm__("d_0807da0c") = {
    0, 0, {
        FUN_0806eb24, FUN_0806eb44, FUN_0806eb70, FUN_0804c078, FUN_0804c0cc, FUN_0806eb98, FUN_0804c198,
        FUN_0806ebcc, FUN_0806ebac, FUN_0806ec24
    }
};

extern const Vtable<9> vtable_V0807da60 __asm__("d_0807da58") = {
    0, 0, {
        FUN_0806ed58, FUN_0806ed78, FUN_0806eda4, FUN_0804c5b0, FUN_0804c628, FUN_0806edcc, FUN_0804c7b4,
        FUN_0806ee00, FUN_0806ede0
    }
};

extern const Vtable<3> vtable_W0807daa8 __asm__("d_0807daa0") = {
    0, 0, {
        FUN_0806ef58, FUN_0806ef70, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_W0807dabc __asm__("d_0807dab4") = {
    0, 0, {
        FUN_0806efbc, FUN_0806efd4, FUN_0806eff0, FUN_0806effe, FUN_0806f00c, FUN_0806f028, FUN_0806f044,
        FUN_0806f060, FUN_0806f070
    }
};

extern const Vtable<9> vtable_CHBPOSIXDevice __asm__("d_0807dae0") = {
    0, 0, {
        FUN_0806f324, FUN_0806f3d0, FUN_08070854, FUN_08070120, FUN_0807068c, FUN_080704b8, FUN_080702cc,
        FUN_0806ff40, FUN_0806f1ec
    }
};

extern const Vtable<5> vtable_V08070ad4 __asm__("d_0807db48") = {
    0, 0, {
        FUN_08070ad4, FUN_08070af8, FUN_08070b28, FUN_08070b54, FUN_080597c0
    }
};

extern const Vtable<10> vtable_V0807db84 __asm__("d_0807db7c") = {
    0, 0, {
        FUN_0807118c, FUN_080711ac, FUN_08071234, FUN_0804c078, FUN_0804c0cc, FUN_0807130c, FUN_0804c198,
        FUN_08071290, FUN_0807125c, FUN_08071358
    }
};

extern const Vtable<3> vtable_CHBStubBase __asm__("d_0807dbc4") = {
    0, 0, {
        FUN_080717ec, FUN_080717a0, FUN_08071468
    }
};

extern const Vtable<4> vtable_W0807dbf0 __asm__("d_0807dbe8") = {
    0, 0, {
        FUN_08071a20, FUN_08071a38, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_CHBProxyBase __asm__("d_0807dc00") = {
    0, 0, {
        FUN_080720a0, FUN_0807203c, __cxa_pure_virtual, FUN_080728b4, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807dd9c __asm__("d_0807dd94") = {
    0, 0, {
        FUN_08072f24, FUN_08072f44, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080597c0
    }
};

extern const Vtable<6> vtable_CHBWorkerThread __asm__("d_0807ddb0") = {
    0, 0, {
        FUN_08073064, FUN_080730c0, FUN_08073124, FUN_08073190, FUN_08073174, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_V0807ddd8 __asm__("d_0807ddd0") = {
    0, 0, {
        FUN_080731cc, FUN_0807327c, FUN_080599b4, FUN_080599c2
    }
};

extern const Vtable<5> vtable_V0807de5c __asm__("d_0807de54") = {
    0, 0, {
        FUN_0807332c, FUN_0807334c, FUN_08073378, FUN_080437e0, FUN_080733a0
    }
};

extern const struct {
    Vtable<19> primary;
    Vtable<4> base1;
} vtable_CSPLoaderControlClientBase __asm__("d_0807de84") = {
    { 0, 0, {
        FUN_080735b4, FUN_08073634, FUN_08073848, FUN_080736f8, FUN_0807370c, FUN_08073720, FUN_08073734,
        FUN_08073748, FUN_0807375c, FUN_08073770, FUN_08073784, FUN_08073798, FUN_080737ac, FUN_080737c0,
        FUN_080737d4, FUN_080737e8, FUN_080737fc, FUN_0807381c, FUN_08073838
    } },
    { -16, 0, { FUN_080735a8, FUN_08073628, FUN_08073810, FUN_0807382c } }
};

extern const Vtable<5> vtable_CSPLoaderControlProxy __asm__("d_0807df10") = {
    0, 0, {
        FUN_08073d74, FUN_08073da4, FUN_08073f3c, FUN_080728b4, FUN_08073e24
    }
};

extern const Vtable<5> vtable_V0807df88 __asm__("d_0807df80") = {
    0, 0, {
        FUN_08074130, FUN_08074160, FUN_0804e1fc, FUN_080437e0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_V0807dfa4 __asm__("d_0807df9c") = {
    0, 0, {
        FUN_080741f4, FUN_0807422c, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_V0807dfb8 __asm__("d_0807dfb0") = {
    0, 0, {
        FUN_0807426c, FUN_0807428c, FUN_0807430c, FUN_080437e0, FUN_080742b8
    }
};
