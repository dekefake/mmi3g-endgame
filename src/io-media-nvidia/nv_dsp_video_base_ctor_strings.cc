/* asmtree-cflags: -gcc=q3.3 -O2 */
extern "C" int pthread_create(...);
extern const char nv_dsp_video_base_ctor_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_dsp_video_base_ctor_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_dsp_video_base_ctor_rc_file[] = "common/include/NvRefCountImpl.h";
extern int (*const nv_dsp_video_base_ctor_gthread_ptr)(...) = pthread_create;
