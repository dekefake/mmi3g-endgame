/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce=_Z18nv_dsp_unsupportedILi0EEiPPv=FUN_080d1440,_Z18nv_dsp_unsupportedILi1EEiPPv=FUN_080d1460 */
template <int N> int nv_dsp_unsupported(void **out)
{
    if (!out)
        return 0x8000000e;
    *out = 0;
    return 0x80000018;
}

template int nv_dsp_unsupported<0>(void **);
template int nv_dsp_unsupported<1>(void **);
