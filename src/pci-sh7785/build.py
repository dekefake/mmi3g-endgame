out = "pci-sh7785"
orig = "ifs-root_41/mnt/ifs-root/usr/bin/pci-sh7785"

UNITS = (
    "bitmask", "cpuid", "dl_static", "config", "hbinfo", "log", "globals",
    "config_access", "alloc_bus", "make_name", "reserve_resource", "check_range",
    "pci_alloc_resource", "pci_free_resource", "pci_free_irq", "configure_bridge",
    "alloc_resource", "bar_size", "scan_windows", "scan_device",
    "setup_pci2pci_bridges", "find_host_bridge", "dump_devices", "lookups",
    "irq_probe", "translations", "dev_info", "detach_device", "ocb", "io_msg",
    "module", "main", "seed_resources", "sh7785", "pcic",
)
STRINGS = {
    "globals": "--add-symbol=s_pci_entry=.rodata:0x3c,global,object",
    "reserve_resource": "--add-symbol=s_seed_mem=.rodata:0x38,global,object",
    "pci_free_resource": "--add-symbol=s_header_type=.rodata:0x30,global,object",
    "setup_pci2pci_bridges": "--add-symbol=s_no_bridge=.rodata:0x54,global,object",
}


def build(b):
    start, end = b.crt("crt1", "crti", "crtbegin")
    units = [b.cc(name + ".c", "-O2 -fomit-frame-pointer", "sh4a", cpu="-m4a -mdiv-keeps-r0-r1",
                  objcopy=STRINGS.get(name, "")) for name in UNITS]
    libgcc = b.libgcc("movstr_i4", "sdivsi3_i4", "set_fpscr", "ashldi3", isa="sh4a")
    libc, = b.stubs("libc.so.2", sizes="sdk19.sizes")
    slog = b.slog("sh3e")

    program = b.link("pci-sh7785.elf", *start, *units, libgcc, libc, slog, *end)
    b.qnx_info(program, "pci-sh7785", usage="pci-sh7785.use", NAME="pci-sh7785", DATE="2007/07/13_14-34-49_UTC",
               HOST="OEKAN22I", USER="BAchauer", PLABEL="PL_qnx_pci-sh7785_07285A", QNX_VERSION="632",
               QNX_LABEL="RL_qnx_os_632a_PSP3_07283A", GCC_VERSION="3.4.4", CPU="sh")
