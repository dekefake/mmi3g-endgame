/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-regmove -fno-strict-aliasing */

struct item { int len; int p; };
struct rsa { int p[3]; struct item n, e, d; };
struct tlv { int id; int val; };
struct pr { int a, b; };
struct cert { int p[19]; int ext; int extlen; };

extern int FUN_08c01710();
extern int digestCompute() __asm__("FUN_08a757e0");
extern int FUN_08a62578();
extern int memCompare() __asm__("FUN_08a68090");
extern int FUN_08a62204();
extern int rsaPublic() __asm__("FUN_08a758f8");
extern int rsaPrivate() __asm__("FUN_08a75d8c");
extern void memFree() __asm__("FUN_08b03e10");
extern unsigned char *memAlloc() __asm__("FUN_08b04b38");
int rsaPublicEncrypt() __asm__("FUN_08a75aec");
int rsaPublicDecrypt() __asm__("FUN_08a75be0");
int rsaPrivateEncrypt() __asm__("FUN_08a75f48");
int rsaVerifyDigest() __asm__("FUN_08a75c98");
int certFindExtension() __asm__("FUN_08a74b7c");

int rsaPublicEncrypt(struct rsa *k, int rng, unsigned char *in, unsigned len, int out, int *olen)
{
	int i = 2, l = k->n.len, r, n;
	unsigned char *b;
	unsigned char c;
	if (len > (unsigned)(l - 11)) return -100;
	b = memAlloc(l);
	if (!b) return -6;
	b[0] = 0;
	b[1] = 2;
	n = l - len - 3;
	while (n-- > 0) {
		if (!FUN_08c01710(rng, &c, 1)) { memFree(b); return -1; }
		b[i++] = c ? c : 1;
	}
	b[i++] = 0;
	while (len--) b[i++] = *in++;
	r = rsaPublic(k, b, out);
	if (r) *olen = 0; else *olen = l;
	memFree(b);
	return r;
}

int rsaPublicDecrypt(struct rsa *k, int in, unsigned len, unsigned char *out, int *olen)
{
	unsigned char *b;
	unsigned i = 2, l = k->n.len;
	unsigned char c;
	int r;
	if (len > l) return -100;
	b = memAlloc(l);
	if (!b) return -6;
	r = rsaPublic(k, in, b);
	if (!r) {
		if (b[0] || b[1] != 1) r = -200;
		else {
			do c = b[i++]; while (c == 0xff);
			if (c) r = -200;
			else {
				*olen = l - i;
				while (i < l) *out++ = b[i++];
			}
		}
	}
	memFree(b);
	return r;
}

int rsaPrivateEncrypt(struct rsa *k, unsigned char *in, unsigned len, int out, int *olen)
{
	int i = 2, l = k->n.len, r, n;
	unsigned char *b;
	if (len > (unsigned)(l - 11)) return -100;
	b = memAlloc(l);
	if (!b) return -6;
	b[0] = 0;
	b[1] = 1;
	n = l - len - 3;
	while (n-- > 0) b[i++] = 0xff;
	b[i++] = 0;
	while (len--) b[i++] = *in++;
	r = rsaPrivate(k, b, out);
	if (r) *olen = 0; else *olen = l;
	memFree(b);
	return r;
}

int rsaVerifyDigest(struct rsa *k, int alg, int data, int dlen, int sig, int slen)
{
	int ol, dl, dp;
	int id;
	unsigned char h[20], out[36];
	int hl;
	if ((alg & 0xffff0000) != 0x10000 && (alg & 0xffff0000) != 0x20000) return -400;
	alg &= 0xffff;
	if (alg < 1 || alg > 4) return -400;
	if (rsaPublicDecrypt(k, sig, slen, out, &ol)) return -500;
	hl = digestCompute(alg, data, dlen, h);
	if (hl < 0) return -400;
	if (FUN_08a62578(out, ol, &id, &dp, &dl) != ol) return -500;
	if (id == alg && dl == hl && !memCompare(dp, h, dl)) return 0;
	return -500;
}

int certFindExtension(struct cert *c, struct tlv *id, struct pr *out)
{
	struct pr v;
	struct tlv t;
	int p = c->ext, l = c->extlen, n;
	if (!p || l <= 0) return 0;
	while (l > 0) {
		n = FUN_08a62204(p, l, c, &t, &v);
		if (t.id == id->id && !memCompare(t.val, id->val, id->id)) {
			if (out) *out = v;
			break;
		}
		p += n;
		l -= n;
	}
	return l > 0;
}
