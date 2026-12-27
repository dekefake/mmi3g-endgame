/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
template <int N> struct Vtable {
    int offset;
    const void *type;
    void (*entries[N])();
};

extern "C" {
void FUN_080441a0();
void FUN_080441b4();
void FUN_08045f68();
void FUN_08045f90();
void FUN_08047b54();
void FUN_08047b78();
void FUN_08047bac();
void FUN_08047ca4();
void FUN_0804821c();
void FUN_0804823c();
void FUN_08048328();
void FUN_08048358();
void FUN_080483c8();
void FUN_080483e4();
void FUN_0804840c();
void FUN_08048444();
void FUN_08048458();
void FUN_08048490();
void FUN_080484c8();
void FUN_08048c70();
void FUN_08048cd0();
void FUN_08048d88();
void FUN_08048dd4();
void FUN_08048e14();
void FUN_08048f54();
void FUN_08048f6c();
void FUN_08048fb8();
void FUN_08048fdc();
void FUN_0804900c();
void FUN_08049090();
void FUN_080490e0();
void FUN_08049130();
void FUN_08049458();
void FUN_08049488();
void FUN_080494c0();
void FUN_080494e8();
void FUN_08049570();
void FUN_08049640();
void FUN_08049660();
void FUN_0804972c();
void FUN_0804974c();
void FUN_080497b0();
void FUN_080497cc();
void FUN_080497f4();
void FUN_0804982c();
void FUN_08049840();
void FUN_08049854();
void FUN_0804988c();
void FUN_08049a2c();
void FUN_08049a4c();
void FUN_08049b24();
void FUN_08049b44();
void FUN_08049ba8();
void FUN_08049bc4();
void FUN_08049bec();
void FUN_08049c24();
void FUN_08049c38();
void FUN_08049c4c();
void FUN_08049c80();
void FUN_0804a910();
void FUN_0804a930();
void FUN_0804a95c();
void FUN_0804a984();
void FUN_0804a9b8();
void FUN_0804a9f0();
void FUN_0804b014();
void FUN_0804b094();
void FUN_0804b1b0();
void FUN_0804bbf8();
void FUN_0804bca8();
void FUN_0804bdd8();
void FUN_0804bdf8();
void FUN_0804be24();
void FUN_0804be78();
void FUN_0804bef4();
void FUN_0804bf44();
void FUN_0804bfc4();
void FUN_0804bfe4();
void FUN_0804c310();
void FUN_0804c330();
void FUN_0804c35c();
void FUN_0804c3d4();
void FUN_0804c450();
void FUN_0804c560();
void FUN_0804c5fc();
void FUN_0804c61c();
void FUN_0804e020();
void FUN_0804e11c();
void FUN_0804e450();
void FUN_0804ea34();
void FUN_0804eb08();
void FUN_0804ec48();
void FUN_0804ec68();
void FUN_0804ed34();
void FUN_0804ed64();
void FUN_0804edd4();
void FUN_0804edf0();
void FUN_0804ee18();
void FUN_0804ee2c();
void FUN_0804ee64();
void FUN_0804eea4();
void FUN_0804eefe();
void FUN_0804f2cc();
void FUN_0804f324();
void FUN_0804f4a0();
void FUN_0804f4e4();
void FUN_0804f658();
void FUN_0804f678();
void FUN_0804f6a4();
void FUN_0804fb9c();
void FUN_0804fbbc();
void FUN_0804fbe8();
void FUN_0804fc50();
void FUN_0804fe18();
void FUN_0804fe4c();
void FUN_0804fedc();
void FUN_0804ff28();
void FUN_08050080();
void FUN_0805016c();
void FUN_080501ec();
void FUN_08050220();
void FUN_08050324();
void FUN_08050344();
void FUN_08051518();
void FUN_08051594();
void FUN_08051b50();
void FUN_08051b80();
void FUN_08051bb8();
void FUN_08051bd8();
void FUN_08051c04();
void FUN_08051c2c();
void FUN_08056178();
void FUN_08056190();
void FUN_080561ac();
void FUN_080562e8();
void FUN_08056304();
void FUN_08056390();
void FUN_080565dc();
void FUN_080565ea();
void FUN_08057b64();
void FUN_08057b88();
void FUN_080581ec();
void FUN_08058228();
void FUN_08058834();
void FUN_0805884c();
void FUN_08059998();
void FUN_080599e4();
void FUN_08059a38();
void FUN_08059af4();
void FUN_08059bac();
void FUN_08059c04();
void FUN_08059c54();
void FUN_08059e48();
void FUN_08059ef0();
void FUN_08059fa8();
void FUN_0805a004();
void FUN_0805a01c();
void FUN_0805a570();
void FUN_0805a57e();
void FUN_0805c874();
void FUN_0805c894();
void FUN_0805c8c0();
void FUN_0805c8ce();
void FUN_0805c8dc();
void FUN_0805c8ea();
void FUN_0805c9c0();
void FUN_0805c9d8();
void FUN_0805ef3c();
void FUN_0805ef5c();
void FUN_0805ef88();
void FUN_0805efac();
void FUN_0805efd0();
void FUN_0805f040();
void FUN_0805f060();
void FUN_0805f08c();
void FUN_0805f09e();
void FUN_0805f0b0();
void FUN_0805f0e8();
void FUN_0805f108();
void FUN_0805f134();
void FUN_0805f1c8();
void FUN_0805f25c();
void FUN_0805f2ac();
void FUN_0805f3b8();
void FUN_0805f454();
void FUN_0805f688();
void FUN_0805f696();
void FUN_080613d0();
void FUN_080613f0();
void FUN_0806141c();
void FUN_0806143c();
void FUN_0806361c();
void FUN_0806363c();
void FUN_080636f4();
void FUN_08063714();
void FUN_08063740();
void FUN_08063768();
void FUN_08063824();
void FUN_0806383c();
void FUN_08066800();
void FUN_08066820();
void FUN_0806b838();
void FUN_0806b858();
void FUN_0806bed0();
void FUN_0806bee8();
void FUN_0806e254();
void FUN_0806e274();
void FUN_08070268();
void FUN_08070288();
void FUN_0807053c();
void FUN_0807055c();
void FUN_08070588();
void FUN_080705b0();
void FUN_08072854();
void FUN_08072884();
void FUN_08072948();
void FUN_08072968();
void FUN_08072994();
void FUN_080729bc();
void FUN_08072dfc();
void FUN_08072e1c();
void FUN_080781d4();
void FUN_080781ec();
void FUN_08078208();
void FUN_08078244();
void FUN_0807831c();
void FUN_08078364();
void FUN_0807847c();
void FUN_0807e1bc();
void FUN_0807e1ec();
void FUN_0807e380();
void FUN_0807e3a0();
void FUN_0807e3cc();
void FUN_0807e3f4();
void FUN_0807e4b8();
void FUN_0807e4c8();
void FUN_0807e4d8();
void FUN_0807e4e8();
void FUN_0807e4f8();
void FUN_0807e5dc();
void FUN_0807e650();
void FUN_0807e6c4();
void FUN_0807e828();
void FUN_0807e860();
void FUN_0807eba4();
void FUN_0807ec0c();
void FUN_0807ec60();
void FUN_0807ec90();
void FUN_0807f09c();
void FUN_0807f0b8();
void FUN_0807f0d4();
void FUN_0807f1e0();
void FUN_0807f474();
void FUN_0807f48c();
void FUN_0807f4a8();
void FUN_0807fb5c();
void FUN_0807fb7c();
void FUN_0807fc3c();
void FUN_0807fc5c();
void FUN_0807fc88();
void FUN_0807fcb0();
void FUN_08080764();
void FUN_0808077c();
void FUN_08080810();
void FUN_08080828();
void FUN_08080a44();
void FUN_08083720();
void FUN_08083788();
void FUN_08083840();
void FUN_08083ad4();
void FUN_08083cc8();
void FUN_08083cf8();
void FUN_08083d8c();
void FUN_08083dc4();
void FUN_08083e04();
void FUN_08083e24();
void FUN_08083e50();
void FUN_08083ea4();
void FUN_080843a4();
void FUN_080843d4();
void FUN_0808440c();
void FUN_08084434();
void FUN_08084448();
void FUN_0808447c();
void FUN_080844e8();
void FUN_080846d0();
void FUN_080846f0();
void FUN_0808471c();
void FUN_08084744();
void FUN_08084758();
void FUN_0808478c();
void FUN_08084914();
void FUN_08084950();
void FUN_08084964();
void FUN_0808497c();
void FUN_080849cc();
void FUN_08084a10();
void FUN_08084af4();
void FUN_08084b44();
void FUN_08084b74();
void FUN_08084bc4();
void FUN_08084bf4();
void FUN_08084c44();
void FUN_08084c74();
void FUN_08084c98();
void FUN_08084d3c();
void FUN_08084f44();
void FUN_08085024();
void FUN_0808503c();
void FUN_08085054();
void FUN_0808506c();
void FUN_0808512c();
void FUN_08085144();
void FUN_08085318();
void FUN_08085330();
void FUN_08085650();
void FUN_08085670();
void FUN_080856f8();
void FUN_08085720();
void FUN_08085754();
void FUN_080857d0();
void FUN_0808581c();
void FUN_0808592c();
void FUN_08085cf8();
void FUN_08085d44();
void FUN_0808715c();
void FUN_08087174();
void FUN_08087778();
void FUN_080877dc();
void FUN_08087ff0();
void FUN_08088738();
void FUN_08088758();
void FUN_08088784();
void FUN_080889e8();
void FUN_08088b94();
void FUN_08088bb4();
void FUN_08088be0();
void FUN_08088c08();
void FUN_08088c1c();
void FUN_08088c3c();
void FUN_08088c94();
void FUN_08088dc8();
void FUN_08088de8();
void FUN_08088e14();
void FUN_08088e3c();
void FUN_08088e50();
void FUN_08088e70();
void FUN_0808908c();
void FUN_080890e8();
void FUN_0808914c();
void FUN_0808919c();
void FUN_080891b8();
void FUN_080891f4();
void FUN_080892a4();
void FUN_08089384();
void FUN_080893a4();
void FUN_080894e8();
void FUN_080894f4();
void FUN_08089518();
void FUN_08089524();
void FUN_08089554();
void FUN_080895d0();
void FUN_080895e0();
void FUN_080895f0();
void FUN_080895fc();
void FUN_08089678();
void FUN_08089684();
void FUN_08089694();
void FUN_080896a0();
void FUN_0808a09c();
void FUN_0808a0ac();
void FUN_0808a0be();
void FUN_0808a0ce();
void FUN_0808a0de();
void __cxa_pure_virtual();
}

extern const Vtable<5> vtable_0808f294 __asm__("d_0808f28c") = {
    0, 0, {
        FUN_0804f658, FUN_0804f678, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_0808f2b0 __asm__("d_0808f2a8") = {
    0, 0, {
        FUN_0804b094, FUN_0804b014, FUN_0804b1b0, FUN_080441b4
    }
};

extern const Vtable<7> vtable_0808fabc __asm__("d_0808fab4") = {
    0, 0, {
        FUN_08045f68, FUN_08045f90, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_0808ff88 __asm__("d_0808ff80") = {
    0, 0, {
        FUN_08047b54, FUN_08047b78, FUN_08047ca4, FUN_08047bac, FUN_08056390
    }
};

extern const Vtable<3> vtable_080900e4 __asm__("d_080900dc") = {
    0, 0, {
        FUN_0804821c, FUN_0804823c, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_080900f8 __asm__("d_080900f0") = {
    0, 0, {
        FUN_08048328, FUN_08048358, FUN_080483e4, FUN_080483c8, FUN_0804840c, FUN_080484c8, FUN_08048444,
        FUN_08048458, FUN_08048490
    }
};

extern const Vtable<7> vtable_08090154 __asm__("d_0809014c") = {
    0, 0, {
        FUN_08048c70, FUN_08048cd0, FUN_08048d88, FUN_08048dd4, FUN_08048e14, FUN_08048f54, FUN_08048f6c
    }
};

extern const Vtable<6> vtable_080901a8 __asm__("d_080901a0") = {
    0, 0, {
        FUN_08048fb8, FUN_08048fdc, FUN_08049130, FUN_080490e0, FUN_08049090, FUN_0804900c
    }
};

extern const Vtable<5> vtable_0809032c __asm__("d_08090324") = {
    0, 0, {
        FUN_080494e8, FUN_08049570, FUN_080494c0, FUN_08049458, FUN_08049488
    }
};

extern const Vtable<3> vtable_08090370 __asm__("d_08090368") = {
    0, 0, {
        FUN_08049640, FUN_08049660, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_08090384 __asm__("d_0809037c") = {
    0, 0, {
        FUN_0804972c, FUN_0804974c, FUN_080497cc, FUN_080497b0, FUN_080497f4, FUN_0804982c, FUN_08049840,
        FUN_0804988c, FUN_08049854
    }
};

extern const Vtable<3> vtable_080903cc __asm__("d_080903c4") = {
    0, 0, {
        FUN_08049a2c, FUN_08049a4c, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_080903e0 __asm__("d_080903d8") = {
    0, 0, {
        FUN_08049b24, FUN_08049b44, FUN_08049bc4, FUN_08049ba8, FUN_08049bec, FUN_08049c24, FUN_08049c38,
        FUN_08049c80, FUN_08049c4c
    }
};

extern const Vtable<9> vtable_08090524 __asm__("d_0809051c") = {
    0, 0, {
        FUN_0804a910, FUN_0804a930, FUN_0804a95c, FUN_0804c35c, FUN_0804c3d4, FUN_0804a9f0, FUN_0804c560,
        FUN_0804a9b8, FUN_0804a984
    }
};

extern const Vtable<4> vtable_08090580 __asm__("d_08090578") = {
    0, 0, {
        FUN_0804bbf8, FUN_0804bca8, FUN_080565dc, FUN_080565ea
    }
};

extern const Vtable<9> vtable_08090648 __asm__("d_08090640") = {
    0, 0, {
        FUN_0804bdd8, FUN_0804bdf8, FUN_0804bef4, FUN_0804be24, FUN_0804be78, __cxa_pure_virtual, FUN_0804bf44,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_08090674 __asm__("d_0809066c") = {
    0, 0, {
        FUN_0804bfc4, FUN_0804bfe4, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_080906b8 __asm__("d_080906b0") = {
    0, 0, {
        FUN_0804c310, FUN_0804c330, FUN_0804c450, FUN_0804c35c, FUN_0804c3d4, __cxa_pure_virtual, FUN_0804c560,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_080906e4 __asm__("d_080906dc") = {
    0, 0, {
        FUN_0804c5fc, FUN_0804c61c, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_080908e4 __asm__("d_080908dc") = { 0, 0, { FUN_0804e11c, FUN_0804e020, FUN_0804e450 } };

extern const Vtable<4> vtable_080908f8 __asm__("d_080908f0") = {
    0, 0, {
        FUN_0804ea34, FUN_0804eb08, FUN_080565dc, FUN_080565ea
    }
};

extern const Vtable<3> vtable_08090a74 __asm__("d_08090a6c") = {
    0, 0, {
        FUN_0804ec48, FUN_0804ec68, __cxa_pure_virtual
    }
};

extern const Vtable<9> vtable_08090a88 __asm__("d_08090a80") = {
    0, 0, {
        FUN_0804ed34, FUN_0804ed64, FUN_0804edf0, FUN_0804edd4, FUN_0804ee2c, FUN_0804ee18, FUN_0804eefe,
        FUN_0804eea4, FUN_0804ee64
    }
};

extern const Vtable<2> vtable_08090bec __asm__("d_08090be4") = { 0, 0, { FUN_0804f2cc, FUN_0804f324 } };

extern const Vtable<5> vtable_08090bfc __asm__("d_08090bf4") = {
    0, 0, {
        FUN_0804f4a0, FUN_0804f4e4, FUN_0804fedc, FUN_0804ff28, FUN_08056390
    }
};

extern const Vtable<9> vtable_08090c2c __asm__("d_08090c24") = {
    0, 0, {
        FUN_0804fb9c, FUN_0804fbbc, FUN_0804fbe8, __cxa_pure_virtual, FUN_0804fc50, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08090c64 __asm__("d_08090c5c") = {
    0, 0, {
        FUN_0804fe18, FUN_0804fe4c, FUN_0804fedc, FUN_0804ff28, FUN_08056390
    }
};

extern const Vtable<5> vtable_08090c80 __asm__("d_08090c78") = {
    0, 0, {
        FUN_08050220, FUN_080501ec, FUN_0805016c, FUN_08050080, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08090c9c __asm__("d_08090c94") = {
    0, 0, {
        FUN_08050324, FUN_08050344, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_08090cf4 __asm__("d_08090cec") = {
    0, 0, {
        FUN_08051518, FUN_08051594, FUN_080565dc, FUN_080565ea
    }
};

extern const Vtable<5> vtable_08090d74 __asm__("d_08090d6c") = {
    0, 0, {
        FUN_08051bb8, FUN_08051bd8, FUN_08051c04, FUN_080441a0, FUN_08051c2c
    }
};

extern const Vtable<5> vtable_08090d90 __asm__("d_08090d88") = {
    0, 0, {
        FUN_08051b50, FUN_08051b80, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_08091888 __asm__("d_08091880") = {
    0, 0, {
        FUN_08056178, FUN_08056190, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_080561ac
    }
};

extern const Vtable<5> vtable_080918a8 __asm__("d_080918a0") = {
    0, 0, {
        FUN_080562e8, FUN_08056304, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08056390
    }
};

extern const Vtable<4> vtable_080919f8 __asm__("d_080919f0") = {
    0, 0, {
        FUN_08058228, FUN_080581ec, FUN_08057b64, FUN_08057b88
    }
};

extern const Vtable<4> vtable_08091aec __asm__("d_08091ae4") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, FUN_08058834, FUN_0805884c
    }
};

extern const Vtable<5> vtable_08091b30 __asm__("d_08091b28") = {
    0, 0, {
        FUN_08059998, FUN_080599e4, FUN_08059a38, FUN_0804ff28, FUN_08056390
    }
};

extern const Vtable<6> vtable_08091b4c __asm__("d_08091b44") = {
    0, 0, {
        FUN_08059c04, FUN_08059bac, FUN_08059e48, FUN_08059c54, FUN_08059af4, FUN_08059ef0
    }
};

extern const Vtable<1> vtable_08091c74 __asm__("d_08091c6c") = { 0, 0, { FUN_08059fa8 } };

extern const Vtable<6> vtable_08091c80 __asm__("d_08091c78") = {
    0, 0, {
        FUN_0805a004, FUN_0805a01c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<6> vtable_08091f64 __asm__("d_08091f5c") = {
    0, 0, {
        FUN_0805c874, FUN_0805c894, FUN_0805c8c0, FUN_0805c8ce, FUN_0805c8dc, FUN_0805c8ea
    }
};

extern const Vtable<6> vtable_08091f84 __asm__("d_08091f7c") = {
    0, 0, {
        FUN_0805c9c0, FUN_0805c9d8, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<7> vtable_080923d0 __asm__("d_080923c8") = {
    0, 0, {
        FUN_0805ef3c, FUN_0805ef5c, FUN_0805ef88, FUN_0805efac, FUN_0805f454, FUN_0805f3b8, FUN_0805efd0
    }
};

extern const Vtable<10> vtable_080923f4 __asm__("d_080923ec") = {
    0, 0, {
        FUN_0805f040, FUN_0805f060, FUN_0805f08c, FUN_0805f09e, FUN_0805f0b0, FUN_0808a09c, FUN_0808a0ac,
        FUN_0808a0be, FUN_0808a0ce, FUN_0808a0de
    }
};

extern const Vtable<6> vtable_08092424 __asm__("d_0809241c") = {
    0, 0, {
        FUN_0805f0e8, FUN_0805f108, FUN_0805f134, FUN_0805f1c8, FUN_0805f25c, FUN_0805f2ac
    }
};

extern const Vtable<3> vtable_08092748 __asm__("d_08092740") = {
    0, 0, {
        FUN_080613d0, FUN_080613f0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_0809275c __asm__("d_08092754") = {
    0, 0, {
        FUN_0806141c, FUN_0806143c, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08093a54 __asm__("d_08093a4c") = {
    0, 0, {
        FUN_080636f4, FUN_08063714, FUN_08063740, FUN_080441a0, FUN_08063768
    }
};

extern const Vtable<5> vtable_08093a70 __asm__("d_08093a68") = {
    0, 0, {
        FUN_0806361c, FUN_0806363c, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<13> vtable_08093b60 __asm__("d_08093b58") = {
    0, 0, {
        FUN_08063824, FUN_0806383c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08093cc4 __asm__("d_08093cbc") = {
    0, 0, {
        FUN_08066800, FUN_08066820, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08094b14 __asm__("d_08094b0c") = {
    0, 0, {
        FUN_0806b838, FUN_0806b858, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08094d84 __asm__("d_08094d7c") = {
    0, 0, {
        FUN_0806bed0, FUN_0806bee8, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08095338 __asm__("d_08095330") = {
    0, 0, {
        FUN_0807053c, FUN_0807055c, FUN_08070588, FUN_080441a0, FUN_080705b0
    }
};

extern const Vtable<5> vtable_08095354 __asm__("d_0809534c") = {
    0, 0, {
        FUN_08070268, FUN_08070288, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08095370 __asm__("d_08095368") = {
    0, 0, {
        FUN_0806e254, FUN_0806e274, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08096590 __asm__("d_08096588") = {
    0, 0, {
        FUN_08072948, FUN_08072968, FUN_08072994, FUN_080441a0, FUN_080729bc
    }
};

extern const Vtable<5> vtable_080965ac __asm__("d_080965a4") = {
    0, 0, {
        FUN_08072854, FUN_08072884, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08096780 __asm__("d_08096778") = {
    0, 0, {
        FUN_08072dfc, FUN_08072e1c, __cxa_pure_virtual
    }
};

extern const Vtable<25> vtable_08097e30 __asm__("d_08097e28") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08078208, FUN_0807847c,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_0807831c, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08078244, FUN_08078364,
        __cxa_pure_virtual, FUN_080781d4, FUN_080781ec
    }
};

extern const Vtable<5> vtable_0809839c __asm__("d_08098394") = {
    0, 0, {
        FUN_0807e380, FUN_0807e3a0, FUN_0807e3cc, FUN_080441a0, FUN_0807e3f4
    }
};

extern const Vtable<5> vtable_080983b8 __asm__("d_080983b0") = {
    0, 0, {
        FUN_0807e1bc, FUN_0807e1ec, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<18> vtable_080988a0 __asm__("d_08098898") = {
    0, 0, {
        FUN_0807e860, FUN_0807e828, FUN_0807f0d4, FUN_0807f0b8, FUN_0807f09c, FUN_0807f1e0, FUN_0807e4b8,
        FUN_0807ec90, FUN_0807ec60, FUN_0807ec0c, FUN_0807e4c8, FUN_0807eba4, FUN_0807e6c4, FUN_0807e650,
        FUN_0807e5dc, FUN_0807e4d8, FUN_0807e4e8, FUN_0807e4f8
    }
};

extern const Vtable<9> vtable_08098958 __asm__("d_08098950") = {
    0, 0, {
        FUN_0807f474, FUN_0807f48c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, FUN_0807f4a8
    }
};

extern const Vtable<5> vtable_080989a4 __asm__("d_0809899c") = {
    0, 0, {
        FUN_0807fc3c, FUN_0807fc5c, FUN_0807fc88, FUN_080441a0, FUN_0807fcb0
    }
};

extern const Vtable<5> vtable_080989c0 __asm__("d_080989b8") = {
    0, 0, {
        FUN_0807fb5c, FUN_0807fb7c, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<18> vtable_080990fc __asm__("d_080990f4") = {
    0, 0, {
        FUN_08080764, FUN_0808077c, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<20> vtable_0809914c __asm__("d_08099144") = {
    0, 0, {
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08080a44,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual,
        __cxa_pure_virtual, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08080810, FUN_08080828
    }
};

extern const Vtable<5> vtable_080995b8 __asm__("d_080995b0") = {
    0, 0, {
        FUN_08083720, FUN_08083788, FUN_08083ad4, FUN_08087ff0, FUN_08083840
    }
};

extern const Vtable<5> vtable_08099618 __asm__("d_08099610") = {
    0, 0, {
        FUN_08083cc8, FUN_08083cf8, FUN_0804f6a4, FUN_080441a0, __cxa_pure_virtual
    }
};

extern const Vtable<3> vtable_08099634 __asm__("d_0809962c") = {
    0, 0, {
        FUN_08083d8c, FUN_08083dc4, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08099648 __asm__("d_08099640") = {
    0, 0, {
        FUN_08083e04, FUN_08083e24, FUN_08083ea4, FUN_080441a0, FUN_08083e50
    }
};

extern const Vtable<10> vtable_080996a8 __asm__("d_080996a0") = {
    0, 0, {
        FUN_080843a4, FUN_080843d4, FUN_0808440c, FUN_0804be24, FUN_0804be78, FUN_08084434, FUN_0804bf44,
        FUN_0808447c, FUN_08084448, FUN_080844e8
    }
};

extern const Vtable<9> vtable_08099700 __asm__("d_080996f8") = {
    0, 0, {
        FUN_080846d0, FUN_080846f0, FUN_0808471c, FUN_0804c35c, FUN_0804c3d4, FUN_08084744, FUN_0804c560,
        FUN_0808478c, FUN_08084758
    }
};

extern const Vtable<13> vtable_08099750 __asm__("d_08099748") = {
    0, 0, {
        FUN_08084d3c, FUN_08084c98, FUN_080889e8, FUN_08088784, FUN_08084914, FUN_0805f688, FUN_0805f696,
        __cxa_pure_virtual, FUN_08084950, FUN_08084964, FUN_0808497c, FUN_080849cc, FUN_08084a10
    }
};

extern const Vtable<3> vtable_0809978c __asm__("d_08099784") = { 0, 0, { FUN_08084af4, FUN_08084b44, FUN_0808506c } };

extern const Vtable<3> vtable_080997a0 __asm__("d_08099798") = { 0, 0, { FUN_08084b74, FUN_08084bc4, FUN_08085054 } };

extern const Vtable<3> vtable_080997b4 __asm__("d_080997ac") = { 0, 0, { FUN_08084bf4, FUN_08084c44, FUN_0808503c } };

extern const Vtable<3> vtable_080997c8 __asm__("d_080997c0") = { 0, 0, { FUN_08084c74, FUN_08084f44, FUN_08085024 } };

extern const Vtable<3> vtable_08099948 __asm__("d_08099940") = {
    0, 0, {
        FUN_0808512c, FUN_08085144, __cxa_pure_virtual
    }
};

extern const Vtable<2> vtable_0809996c __asm__("d_08099964") = { 0, 0, { FUN_08085318, FUN_08085330 } };

extern const Vtable<10> vtable_0809997c __asm__("d_08099974") = {
    0, 0, {
        FUN_08085650, FUN_08085670, FUN_080856f8, FUN_0804be24, FUN_0804be78, FUN_080857d0, FUN_0804bf44,
        FUN_08085754, FUN_08085720, FUN_0808581c
    }
};

extern const Vtable<3> vtable_080999c4 __asm__("d_080999bc") = { 0, 0, { FUN_08085d44, FUN_08085cf8, FUN_0808592c } };

extern const Vtable<4> vtable_08099bfc __asm__("d_08099bf4") = {
    0, 0, {
        FUN_0808715c, FUN_08087174, __cxa_pure_virtual, __cxa_pure_virtual
    }
};

extern const Vtable<5> vtable_08099c14 __asm__("d_08099c0c") = {
    0, 0, {
        FUN_080877dc, FUN_08087778, __cxa_pure_virtual, FUN_08087ff0, __cxa_pure_virtual
    }
};

extern const Vtable<7> vtable_08099da8 __asm__("d_08099da0") = {
    0, 0, {
        FUN_08088738, FUN_08088758, FUN_080889e8, FUN_08088784, __cxa_pure_virtual, FUN_0805f688, FUN_0805f696
    }
};

extern const Vtable<10> vtable_08099df4 __asm__("d_08099dec") = {
    0, 0, {
        FUN_08088b94, FUN_08088bb4, FUN_08088be0, FUN_0804be24, FUN_0804be78, FUN_08088c08, FUN_0804bf44,
        FUN_08088c3c, FUN_08088c1c, FUN_08088c94
    }
};

extern const Vtable<9> vtable_08099e40 __asm__("d_08099e38") = {
    0, 0, {
        FUN_08088dc8, FUN_08088de8, FUN_08088e14, FUN_0804c35c, FUN_0804c3d4, FUN_08088e3c, FUN_0804c560,
        FUN_08088e70, FUN_08088e50
    }
};

extern const Vtable<6> vtable_08099e88 __asm__("d_08099e80") = {
    0, 0, {
        FUN_0808908c, FUN_080890e8, FUN_0808914c, FUN_080891b8, FUN_0808919c, __cxa_pure_virtual
    }
};

extern const Vtable<4> vtable_08099ea8 __asm__("d_08099ea0") = {
    0, 0, {
        FUN_080891f4, FUN_080892a4, FUN_080565dc, FUN_080565ea
    }
};

extern const Vtable<5> vtable_08099f2c __asm__("d_08099f24") = {
    0, 0, {
        FUN_08089384, FUN_080893a4, __cxa_pure_virtual, __cxa_pure_virtual, FUN_08056390
    }
};

extern const struct {
    Vtable<9> primary;
    Vtable<6> base1;
} vtable_08099f60 __asm__("d_08099f58") = {
    { 0, 0, {
        FUN_080894f4, FUN_08089524, FUN_080895d0, FUN_080895e0, FUN_0805a570, FUN_08089554, FUN_08089684,
        FUN_080896a0, FUN_080895fc
    } },
    { -4, 0, { FUN_080894e8, FUN_08089518, FUN_08089678, FUN_08089694, FUN_0805a57e, FUN_080895f0 } }
};
