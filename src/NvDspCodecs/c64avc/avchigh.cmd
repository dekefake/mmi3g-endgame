MEMORY
{
    HIGH: origin = 0x80028000, length = 0x00030000
}
SECTIONS
{
    .entry: load = 0x80028000
    .text > HIGH
    .c64avc_hot > HIGH
    .const > HIGH
    .switch > HIGH
    .far > HIGH
    .cinit > HIGH
    .bss > HIGH
}
