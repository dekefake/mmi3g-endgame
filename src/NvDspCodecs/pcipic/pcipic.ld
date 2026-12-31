SECTIONS
{
    . = 0x8001be00;
    .ctl : { *(.ctl) . = ALIGN(128); }
    .state : { *(.state) . = ALIGN(128); }
    .entry : { *(.entry) . = ALIGN(128); }
    .text : { *(.text*) . = ALIGN(128); }
    .data : { *(.rodata*) *(.data*) *(.far*) *(.bss*) *(COMMON) . = ALIGN(128); LONG(0x31434950) . = ALIGN(128); }
    ASSERT(. <= 0x80020000, "pcipic does not fit")
    ASSERT(entry_sched == 0x8001bf00 && entry_queue == 0x8001bf20, "entry moved")
    /DISCARD/ : { *(.comment) *(.c6xabi*) *(.note*) }
}
