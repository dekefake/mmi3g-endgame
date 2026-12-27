/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 __cxa_call_unexpected=0x08045228 */
__asm__(".set _ZTIi, d_082a9f28");
struct pg_cmd;
struct pg_stream {
    virtual void v0();
    virtual void v1();
    virtual void read(void *p, unsigned n);
};
struct pg_cmd { unsigned char b[8]; void load(pg_stream *s) { s->read(b, 8); } };
struct pg_cmds {
 pg_cmd *at(unsigned i)  { return cmd + i; }
 pg_cmd &operator[](unsigned i) { return cmd[i]; }
 void set(pg_cmd *p, unsigned n) { this->n = n; cmd = p; }
 void rd(pg_stream *s, unsigned i) { s->read(&cmd[i], 8); }

    unsigned n;
    pg_cmd *cmd;
    void load(pg_stream *s, pg_cmd *p, unsigned n)throw(int) __asm__("FUN_08266840");
};
static inline unsigned nx(unsigned a) { return a + 1; }
static inline bool lt(const unsigned &a, const unsigned &b) { return a < b; }
static inline bool lt1(const unsigned &a, unsigned b) { return a < b; }
static inline void inc(unsigned &i) { ++i; }
static inline unsigned post(unsigned &i) { return i++; }
static inline unsigned pre(unsigned &i) { return ++i; }
struct cnt { unsigned v; cnt(unsigned x) : v(x) {} cnt &operator++() { ++v; return *this; } bool operator<(unsigned n) const { return v < n; } operator unsigned() const { return v; } };
struct pg_reader { pg_stream *s; pg_reader(pg_stream *p) : s(p) {} void read(void *p, unsigned n) { s->read(p, n); } };
static inline pg_stream &operator>>(pg_stream &s, pg_cmd &c) { s.read(&c, 8); return s; }
static inline void ld(pg_stream *const &s, pg_cmd *c) { s->read(c, 8); }
static inline void ld2(pg_stream *s, pg_cmd &c) { s->read(c.b, sizeof(c.b)); }
void pg_cmds::load(pg_stream *s, pg_cmd *p, unsigned n)throw(int)
{
    this->n = n; cmd = p;
    unsigned i = 0;
    if (i < n) {
again:
        s->read(at(i), 8);
        i++;
        if (i < n) goto again;
    }
}
