/* asmtree-cflags: -gcc=q3.3 -O2 */
typedef int (*nv_pb_emit)();

void nv_pb_overlay_off() __asm__("FUN_081600a0");
void nv_pb_overlay_field() __asm__("FUN_0815f620");
void nv_pb_overlay_field2() __asm__("FUN_0815f900");
void nv_pb_overlay_frame() __asm__("FUN_0815fe00");
void nv_pb_overlay_planar_field() __asm__("FUN_0815eae0");
void nv_pb_overlay() __asm__("FUN_0815efa0");
void nv_pb_overlay_planar() __asm__("FUN_0815f220");

nv_pb_emit nv_pb_overlay_tab[2][4] = {
    {
        (nv_pb_emit)nv_pb_overlay_off, (nv_pb_emit)nv_pb_overlay_field,
        (nv_pb_emit)nv_pb_overlay_field2, (nv_pb_emit)nv_pb_overlay_frame
    },
    {
        (nv_pb_emit)nv_pb_overlay_off, (nv_pb_emit)nv_pb_overlay_planar_field,
        (nv_pb_emit)nv_pb_overlay, (nv_pb_emit)nv_pb_overlay_planar
    }
};
