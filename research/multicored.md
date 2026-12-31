# multicored

Logging and process-starter daemon. EU, US and Basic build from `src/multicored/` completely. The CN firmware has an older
version: `OLD_MULTICORED` in the shared sources, and 23 functions that `tools/stockasm.py` takes from the firmware file at build time
(`layout/multicored.hnav-cn.stock`). CN is compiled with `-fno-crossjumping`; about 32 other option sets were worse.

## Parked functions (CN only)

The numbers are differing instructions of the best version.

| Function | What differs |
|---|---|
| `conf_parser_create` | 13: registers and store order |
| `multifile_receive` | 4: the first error exit keeps `rest` in `r2` |
| `log_check_wrap` | 40 |
| `io_close_ocb` | 10: `ocb_free` inline, the original calls it |
| `rdbufflist_push` | 10: the print block stands out of line |
| `addr_trace_add` | 65: `r11` and `r13` swapped |
| `udp_receive` | 47: order of the return blocks |
| `process_loop` | a multi-CPU version that calls `modules_unload` |

Also open, without a close version: `send_loop`, `log_write_block`, `log_write`, `log_open`, `options`,
`starter_start_pending`, `isodd_open`, `get_next_outbuff`, `io_write`, `io_devctl`, `io_read`, `attr_list_read`,
`sloop_check`, `sloop_run`, `listener_activate`.
