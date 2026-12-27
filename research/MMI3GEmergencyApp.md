# MMI3GEmergencyApp

The emergency software update (`ifs-emg_41/usr/apps/MMI3GEmergencyApp`): shows the update on the display through libgf and
the T2K font library and flashes the images from CD, USB or NFS. HB framework C++ of 2009 ("MoCCAv2" `D2_2_R10_0822`),
2977 functions. `make hnav MMI3GEmergencyApp` and `make bnav MMI3GEmergencyApp` build both firmwares' files from the same
sources. The card does not build the ifs-emg image, so `make fw` does not pack the file.

## Build facts

- The two files differ only in the text segment's `p_paddr` (`build.sh`). mkifs left the data segment's `p_paddr` 0, put no
  `.bss` in the file and appended a zero page (`--size 0x60818`).
- Link order: `crt1 crti crtbegin libgf.so.1 libFF-T2K.so.2`, the objects (`0x804411c`-`0x808f0e0`), libsupc++'s `pure.o`,
  `libsocket.so.2 libecpp-ne.so.4`, libgcc's `_floatdisf.o`, `libc.so.2`, `crtend crtn`. The other libgcc functions and
  `slogf` are imports. libgf and libFF-T2K come ahead of the objects: only `_DYNAMIC _fini __set_fpscr` follow
  `libgf.so.1` in `.dynstr`.
- Imports without a relocation are first seen in `names @<X>` lines of the link description: an object of `.global` lines at the
  zero-size `object @<X>` marker. `memcmp` and `mmap mem_offset64 munmap` have a place between functions, the others stand
  ahead of the first object.
- `layout/MMI3GEmergencyApp.bodies`: Ghidra's functions, plus the targets of data words, with ranges traced through the
  `braf` jump tables. Ghidra had followed the tail jumps into `0805af28`, `0805b90c` and `0808c004`.
- zlib 1.2.3 (`0808a0f0`-`0808edcc`) is byte for byte MMI3GApplication's `zlib` object: same patch, flags and order.
- The libraries are linked through descriptions in `layout/so/`; the import sizes are in `sdk12.sizes`.
- `.ctors`, `.dtors` and the two zero bytes after an original object's last function come from the `ctors`, `dtors` and
  `objend` lines of `layout/MMI3GEmergencyApp.cobjects`.
- `tools/sharedata.py` keeps the data the sources define, one object per address. `layout/MMI3GEmergencyApp.literals` has
  the addresses of the string literals (`tools/litplace.py`).
- `swdl/metaInfoScanner.l` is the scanner; `flex` 2.6.4 generates the tables in `metaInfoScanner.cpp` from it. The scanner's
  functions come from MMI3GApplication's `swdlIniScanner.cc`.
- `crcTables_gen.py` computes the CRC tables of `dev-mv2trace/smallFunctions4.cc` at build time.
- Compiler: MMI3GApplication's HB flags for `.cc`, ircCtrl's for `.cpp`.

## Shared sources

`layout/MMI3GEmergencyApp.shared` lists what is taken from other components: per source file the functions (`defines`), and
the address here of every name they use (`names <dir>` for a component, or below the `source` line when one file differs).
`tools/sharesyms.py` renames GCC's output with it and drops the file's other functions; `tools/sharedata.py` keeps its data that has an address in the map. Without a `source` block a file
from another component does not build. A function that disappears from its source stops the build with `does not define`.

Preferred in this order: `ircCtrl/framework` (the original file, class and member names), `srv_drivehandler`, `dev-mv2trace`,
`dev-irc`, MMI3GApplication's `hb` and `swdl`. Generated MMI3GApplication sources (`leaf/`, `fam*/`) are not shared.

A vtable shows which of several functions with the same code belongs to a class: the addresses of `start` and `stop`, say,
cannot be told apart by their bytes. When a vtable a source defines differs from the file, correct the map or the class
(a function that is not virtual, or not pure) before anything else.

## Still read from the stock file

`linkasm.py` takes the data no source defines from the file: 489 strings (16 KB), 93 vtables, 77 small tables and zero blocks (2 KB) and 22
variables of the HB framework. Nearly all of it is used only by functions in shared files: `srv_drivehandler`
(`smallFunctions*`, `lifted*`, `vtableCtorsDtors`, `hb/`), MMI3GApplication, `dev-mv2trace` and `dev-irc`, which refer to it
as `extern` with an address. It gets a source when those functions move into the framework's original files and classes
(`ircCtrl/framework`), with the string at its use and the vtable from the class. After that the build can link in object
order without `linkasm.py`; now 2857 functions from 371 sources alternate in 1622 runs.

`out/<fw>/MMI3GEmergencyApp/units/` shows what is left.

## Comparison with MMI3GApplication

By code, with pool addresses masked:

| | functions |
|---|---|
| identical | 2339 |
| same instructions, other constants | 89 |
| similar (half of the 5-instruction runs in common) | 82 |
| own | 467 |

2529 functions have an identical twin in at least one HB binary (srv_drivehandler 1969, dev-irc 979, dev-mv2trace 958,
ircCtrl 664).
