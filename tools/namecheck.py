#!/usr/bin/env python3
"""Check MMI3GApplication's sources and layouts for naming mistakes without compiling: functions defined twice,
addresses that are no function, addresses tools/fwmap.py would miss or numbers it would change, library functions called by
address, library names nothing defines, and sources missing from the cobjects list. Prints 'file:line: what' and exits
nonzero on any finding."""
import argparse
import bisect
import collections
import glob
import multiprocessing
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import fwmap

NAME = "MMI3GApplication"
CLEAN = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'', re.S)
DIRECTIVE = re.compile(r"^[ \t]*#[ \t]*(\w+)((?:[^\\\n]|\\.|\\\n)*)", re.M)
DEFINE = re.compile(r"[ \t]*(\w+)(\([^)]*\))?((?:.|\n)*)")
SYMS = re.compile(r"^/\* asmtree-syms: (.*) \*/$", re.M)
FLAGS = re.compile(r"^/\* (?:asmtree-)?cflags: (.*) \*/$", re.M)
LABEL = re.compile(r'(?:__asm__|__asm|\basm)\s*\(\s*"([^"]*)"((?:\s*"[^"]*")*)\s*\)')
ADDRESS = re.compile(r"(?:FUN|d|s|A)_(0[89][0-9a-f]{6})")
USEFUL = re.compile(r'__asm__|\{|"|##|::|^\s*[A-Za-z_]\w*\s*$|\b(?:virtual|void|int|static|inline|class|struct)\b')
TOKEN = re.compile(r'"[^"]*"|\w+|##|#|\s+|.', re.S)
BRACE = re.compile(r"[{}]")
STOP = re.compile(r"[;{}]")
OWN = re.compile(r"(?:[A-Za-z_]\w*(?:<[^()]*>)?\s*::\s*)*(?:operator\s*(?:\(\s*\)|"
                 r"new\s*\[\s*\]|delete\s*\[\s*\]|[^\s\w(]+|[\w\s*&:<>]+?)|(?:~\s*)?(?!operator\b)[A-Za-z_]\w*(?:<[^()]*>)?)\s*(?=\()")
SCOPE = re.compile(r'^(?:extern\s*"[^"]*"|(?:inline\s+)?namespace\b\s*(\w*))$')
CLASS = re.compile(r"^(?:template\s*<(.*?)>\s*)?(?:typedef\s+|static\s+|extern\s+|const\s+)*"
                   r"(?:class|struct|union)\b\s*([\w:]*(?:<.*?>(?!\s*\w))?)")
NOTNAMES = {"__attribute__", "__asm__", "asm", "__asm", "throw", "if", "for", "while", "switch", "return", "sizeof",
            "defined", "__typeof__", "typeof", "__extension__"}
CALL = re.compile(r"(?<![\w.:~])(?<!->)([A-Za-z_]\w*)\s*\(")
WORDS = re.compile(r"\w+|[*&\[<>,]")
BASIC = {"v": "void", "b": "bool", "c": "char", "a": "signed char", "h": "unsigned char", "s": "short",
         "t": "unsigned short", "i": "int", "j": "unsigned", "l": "long", "m": "unsigned long", "x": "long long", "y": "unsigned long long",
         "w": "wchar_t", "f": "float", "d": "double", "e": "long double", "z": "..."}
OPERATOR = {"nw": "new", "na": "new[]", "dl": "delete", "da": "delete[]", "ps": "+", "ng": "-", "ad": "&", "de": "*",
            "co": "~", "pl": "+", "mi": "-", "ml": "*", "dv": "/", "rm": "%", "an": "&", "or": "|", "eo": "^", "aS": "=",
            "pL": "+=", "mI": "-=", "mL": "*=", "dV": "/=", "rM": "%=", "aN": "&=", "oR": "|=", "eO": "^=", "ls": "<<", "rs": ">>",
            "lS": "<<=", "rS": ">>=", "eq": "==", "ne": "!=", "lt": "<", "gt": ">", "le": "<=", "ge": ">=", "nt": "!",
            "aa": "&&", "oo": "||", "pp": "++", "mm": "--", "cm": ",", "pm": "->*", "pt": "->", "cl": "()", "ix": "[]"}


class Mangled:
    def __init__(self, text):
        self.t, self.i, self.subs, self.targs = text, 0, [], []

    def eat(self, s):
        if self.t.startswith(s, self.i):
            self.i += len(s)
            return True
        return False

    def number(self):
        m = re.compile(r"\d+").match(self.t, self.i)
        self.i = m.end()
        return int(m[0])

    def source(self):
        n = self.number()
        self.i += n
        return self.t[self.i - n:self.i]

    def args(self):
        out = []
        while not self.eat("E"):
            if self.eat("L"):
                j = self.t.index("E", self.i)
                out.append(re.sub(r"^[a-z]", "", self.t[self.i:j]))
                self.i = j + 1
            else:
                out.append(self.type())
        return out

    def back(self):
        for k, v in (("t", "std"), ("a", "std::allocator"), ("s", "std::string"), ("b", "std::basic_string")):
            if self.eat(k):
                return v
        j = self.t.index("_", self.i)
        v = self.t[self.i:j]
        self.i = j + 1
        return self.subs[int(v, 36) + 1 if v else 0]

    def part(self, last):
        if self.t[self.i].isdigit():
            return self.source()
        if self.t[self.i] in "CD" and self.t[self.i + 1].isdigit():
            self.i += 2
            short = re.sub(r"<.*", "", last)
            return ("~" if self.t[self.i - 2] == "D" else "") + short
        if self.eat("cv"):
            return "operator " + self.type()
        code = self.t[self.i:self.i + 2]
        self.i += 2
        return "operator" + OPERATOR[code]

    def name(self):
        if self.eat("N"):
            while self.t[self.i] in "KVr":
                self.i += 1
            parts, whole = [], ""
            while not self.eat("E"):
                if self.eat("S"):
                    whole = self.back()
                    parts = [whole]
                    continue
                if self.eat("I"):
                    self.targs = self.args()
                    parts[-1] += "<" + ",".join(self.targs) + ">"
                else:
                    parts.append(self.part(parts[-1] if parts else ""))
                whole = "::".join(parts)
                if self.t[self.i] != "E":
                    self.subs.append(whole)
            return whole
        if self.eat("S"):
            whole = self.back()
            if whole == "std":
                whole = "std::" + self.part("")
                self.subs.append(whole)
        else:
            whole = self.part("")
            if self.t[self.i:self.i + 1] == "I":
                self.subs.append(whole)
        if self.eat("I"):
            self.targs = self.args()
            whole += "<" + ",".join(self.targs) + ">"
        return whole

    def type(self):
        c = self.t[self.i]
        if c in "PRKV":
            self.i += 1
            v = self.type() + {"P": "*", "R": "&", "K": " const", "V": " volatile"}[c]
        elif c == "F":
            self.i += 1
            self.eat("Y")
            result, params = self.type(), []
            while not self.eat("E"):
                params.append(self.type())
            v = "%s(%s)" % (result, ",".join(params))
        elif c == "A":
            self.i += 1
            n = self.number()
            self.i += 1
            v = "%s[%d]" % (self.type(), n)
        elif c == "M":
            self.i += 1
            owner = self.type()
            v = "%s %s::" % (self.type(), owner)
        elif c == "T":
            self.i = self.t.index("_", self.i) + 1
            v = self.targs[0] if self.targs else "T"
        elif c == "S" and self.t[self.i + 1] != "t":
            self.i += 1
            v = self.back()
            if self.eat("I"):
                v += "<" + ",".join(self.args()) + ">"
                self.subs.append(v)
            return v
        elif c.isdigit() or c in "NS":
            v = self.name()
            if c == "S":
                return v
        else:
            self.i += 1
            return BASIC[c]
        self.subs.append(v)
        return v


def demangle(symbol):
    m = re.match(r"_Z", symbol)
    if not m or symbol.startswith(("_ZT", "_ZGV", "_ZZ")):
        return None
    d = Mangled(symbol[m.end():])
    try:
        name, params = d.name(), []
        if name.endswith(">") and not re.search(r"operator[<>-]", name):
            d.type()
        while d.i < len(d.t):
            params.append(d.type())
    except (KeyError, IndexError, ValueError, AttributeError):
        return None
    return squeeze(name), [words(p) for p in params if p != "void"]


def squeeze(name):
    return re.sub(r"\boperator(\w)", r"operator \1", re.sub(r"\s*([^\w\s])\s*", r"\1", name.strip()))


def words(text):
    text = re.sub(r"\*\s*const\b(\s*\w*\s*)$", r"*\1", text.replace("[", "*["))
    out = [w for w in WORDS.findall(text) if w not in ("class", "struct", "enum", "union", "register", "signed", "[")
           and not w.isdigit()]
    if len(out) > 1 and "int" in out and {"unsigned", "short", "long"} & set(out):
        out.remove("int")
    if out and "*" not in out and "&" not in out and "const" in out:
        out.remove("const")
    return sorted(out)


def split(text):
    out, depth, start = [], 0, 0
    for i, c in enumerate(text):
        if c in "(<[":
            depth += 1
        elif c in ")>]":
            depth -= 1
        elif c == "," and depth <= 0:
            out.append(text[start:i])
            start = i + 1
    out.append(text[start:])
    return [p.split("=")[0].strip() for p in out if p.strip() not in ("", "void")]


def same(param, want):
    if words(param) == want:
        return True
    m = re.match(r"(.*?)\b\w+\s*((?:\[[^]]*\])*)$", param, re.S)
    return bool(m) and words(m[1] + m[2]) == want


def closing(text, i):
    depth = 0
    for m in re.compile(r"[()]").finditer(text, i):
        depth += 1 if m[0] == "(" else -1
        if depth == 0:
            return m.end()
    return len(text)


def declarator(head):
    for m in OWN.finditer(head):
        name = m[0].strip()
        if name in NOTNAMES:
            continue
        end = closing(head, m.end())
        inner = head[m.end() + 1:end - 1]
        if re.match(r"\s*\*", inner) and re.match(r"\s*\(", head[end:]):
            continue
        return squeeze(name), split(inner), head[:m.start()], head[end:]
    return None


def clean(text):
    def blank(m):
        s = m[0]
        if s[0] == "/":
            return " " + "\n" * s.count("\n")
        if s[0] == "'":
            return "0"
        return s if s in ('"C"', '"C++"') or "_0" in s else '""'
    return CLEAN.sub(blank, text)


def directives(text):
    macros = {}

    def take(m):
        if m[1] == "define":
            d = DEFINE.match(m[2])
            body = d[3].replace("\\\n", " ")
            macros[d[1]] = ([p.strip() for p in d[2][1:-1].split(",")] if d[2] else None, body)
        return "\n" * m[0].count("\n")
    return DIRECTIVE.sub(take, text), macros


def expand(text, macros, depth=0):
    useful = {k: v for k, v in macros.items() if USEFUL.search(v[1])}
    if not useful or depth > 8:
        return text
    find = re.compile(r"\b(?:" + "|".join(map(re.escape, useful)) + r")\b")
    out, pos = [], 0
    for m in iter(lambda: find.search(text, pos), None):
        params, body = useful[m[0]]
        end = m.end()
        if params is not None:
            p = re.compile(r"\s*\(").match(text, end)
            if not p:
                out.append(text[pos:end])
                pos = end
                continue
            end = closing(text, p.end() - 1)
            args = arguments(text[p.end():end - 1])
            if params and params[-1] == "...":
                params = params[:-1] + ["__VA_ARGS__"]
                args = args[:len(params) - 1] + [",".join(args[len(params) - 1:])]
            body = substitute(body, dict(zip(params, args)))
        out.append(text[pos:m.start()])
        rest = {k: v for k, v in macros.items() if k != m[0]}
        out.append(re.sub(r"\n", " ", expand(body, rest, depth + 1)) + "\n" * text.count("\n", m.start(), end))
        pos = end
    out.append(text[pos:])
    return "".join(out)


def arguments(text):
    out, depth, start = [], 0, 0
    for m in re.compile(r'"[^"]*"|[(),]').finditer(text):
        c = m[0]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
        elif c == "," and not depth:
            out.append(text[start:m.start()].strip())
            start = m.end()
    return out + [text[start:].strip()]


def substitute(body, args):
    body = re.sub(r"(?<!#)#\s*(\w+)", lambda m: '"%s"' % args.get(m[1], m[1]), body)
    out = "".join(args.get(t, t) for t in TOKEN.findall(body))
    return re.sub(r"\s*##\s*", "", out)


def skip(text, i):
    depth = 0
    for m in BRACE.finditer(text, i):
        depth += 1 if m[0] == "{" else -1
        if not depth:
            return m.end()
    return len(text)


def scan(text, plain=False):
    unshared = re.compile(r"\b(?:static|extern)\b.*\binline\b|\binline\b.*\b(?:static|extern)\b" if plain else r"\binline\b")
    decls, defs, scopes, pos, first, line, counted = [], [], [], 0, 0, 1, 0
    while True:
        m = STOP.search(text, pos)
        if not m:
            return decls, defs
        head, at = text[first:m.start()], m.end()
        if m[0] == "}":
            if scopes:
                scopes.pop()
            pos = first = at
            continue
        head = re.sub(r"^(?:\s|(?:public|private|protected)\s*:(?!:))+", "", head)
        prefix = "".join(s + "::" for s, _ in scopes if s)
        inside = any(k is True for _, k in scopes)
        if m[0] == ";":
            if "_0" in head and LABEL.search(head) or "(" in head and not inside:
                last = 0
                for a in LABEL.finditer(head):
                    d = declarator(head[last:a.start()])
                    if d and ADDRESS.fullmatch(a[1]):
                        decls.append((prefix + d[0], d[1], a[1], plain))
                    last = a.end()
                if not last:
                    d = declarator(head)
                    if d and not head.startswith("typedef") and re.fullmatch(r"\w+", d[0]) and d[2].strip() \
                            and not re.search(r"[=.]|->|\breturn\b", d[2]):
                        linkage = plain or any(k == "C" for _, k in scopes) or '"C"' in d[2]
                        decls.append((prefix + d[0], d[1], "", linkage))
            pos = first = at
            continue
        bare = re.sub(r"__attribute__\s*\(\(.*?\)\)", "", head).strip()
        s = SCOPE.match(bare)
        c = None if s else CLASS.match(bare)
        if s:
            scopes.append((s[1] or "", "C" if '"C"' in bare else False))
            pos = first = at
            continue
        if c and "(" not in bare.split(":")[0].replace(c[0], ""):
            scopes.append((squeeze(c[2]), True))
            pos = first = at
            continue
        end = skip(text, m.start())
        d = declarator(bare) if "(" in bare and not re.match(r"enum\b", bare) else None
        if d and not re.search(r"(?<!operator)(?<![=!<>])=(?!=)", d[2]) and not re.match(r"\s*=", d[3]):
            template = re.match(r"template\s*<\s*[^>\s]", bare)
            weak = inside or template or unshared.search(d[2])
            line += text.count("\n", counted, m.start())
            counted = m.start()
            defs.append((prefix + d[0], d[1], line, bool(weak), bool(re.search(r"\bstatic\b", d[2]))))
            pos = first = end
        else:
            pos = end
            if not re.match(r"\s*[;,=]", text[end:end + 20]) and not re.search(r"=\s*$", bare):
                first = end


def load(path):
    text = open(path, encoding="latin-1").read()
    body, macros = directives(clean(text))
    includes = re.findall(r'^[ \t]*#[ \t]*include[ \t]*"([^"]+)"', text, re.M)
    return text, body, macros, includes


def parse_header(path):
    text, body, macros, includes = load(path)
    decls, defs = scan(expand(body, macros))
    return path, macros, includes, decls, [d for d in defs if not d[3]], set(re.findall(r"\w+", body)), body


HEADERS = {}
WORLD = {}


def closure(path, includes, dirs, seen):
    for name in includes:
        for d in [os.path.dirname(path)] + dirs:
            p = os.path.normpath(os.path.join(d, name))
            if p in HEADERS:
                if p not in seen:
                    seen[p] = None
                    closure(p, HEADERS[p][1], dirs, seen)
                break
    return seen


def defined(path, flags):
    text, body, macros, includes = load(path)
    m = FLAGS.search(text)
    flags = flags or (m[1].split() if m else [])
    dirs = [f[2:] for f in flags if f.startswith("-I") and f[2:3] != "/"]
    includes = includes + [f[9:] for f in flags if f.startswith("-include=")]
    heads = closure(path, includes, dirs + ["."], {})
    every = {}
    for h in heads:
        every.update(HEADERS[h][0])
    every.update(macros)
    decls, defs = scan(expand(body, every), path.endswith(".c"))
    here = collections.Counter(d[0] for d in decls)
    own = {k for k, v in every.items() if USEFUL.search(v[1])}
    table = collections.defaultdict(list)
    for h in heads:
        local = HEADERS[h]
        if (own - local[0].keys()) & local[4]:
            a, b = scan(expand(local[5], every))
            decls += a
            defs += [d[:2] + (1,) + d[3:] for d in b if not d[3]]
        else:
            decls += local[2]
            defs += [d[:2] + (1,) + d[3:] for d in local[3]]
    for name, params, label, _ in decls:
        if label:
            table[name].append((params, label))
    syms = collections.defaultdict(list)
    extra, raw = {}, set()
    for row in SYMS.finditer(text):
        for kv in row[1].split():
            k, _, v = kv.partition("=")
            try:
                a = int(v, 16)
            except ValueError:
                continue
            label = "FUN_%08x" % a
            raw.add(k)
            if k.startswith(("_GLOBAL__", "_Z41__static_init")):
                extra[label] = 1
            elif k.startswith("__tcf_"):
                extra[label] = 0
            elif k.startswith(("_ZTh", "_ZTv")):
                continue
            elif k.startswith("_Z"):
                d = demangle(k)
                if d:
                    syms[d[0]].append((d[1], label, k))
                    if re.fullmatch(r"\w+<.*>", d[0]):
                        syms[d[0].split("<")[0]].append((d[1], label, k))
            else:
                syms[k].append((None, label, k))
    if "-thunks" in flags:
        return {}, {}
    out = dict(extra)
    for name, params, line, weak, static in defs:
        if weak:
            continue
        base = name.split("::")[-1]
        m = ADDRESS.fullmatch(base)
        if m:
            out.setdefault(base, line)
            continue
        near = [(p, a) for p, a in table.get(name, ()) if len(p) == len(params)]
        found = [a for p, a in near if all(words(x) == words(y) for x, y in zip(p, params))] or \
                [a for p, a in near if all(alike(x, y) for x, y in zip(p, params))]
        if not found and len(table.get(name, ())) == 1 and (near or path.endswith(".c")):
            found = [table[name][0][1]]
        for a in found[:1]:
            out.setdefault(a, line)
        if found:
            continue
        rows = [r for r in syms.get(name, ()) if r[0] is None or len(r[0]) == len(params)]
        exact = [r for r in rows if r[0] is None or all(same(x, w) for x, w in zip(params, r[0]))]
        if not exact and len({tuple(map(tuple, r[0])) for r in rows}) == 1:
            exact = rows
        for r in exact:
            out.setdefault(r[1], line)
    known = WORLD["names"] | {d[0] for d in defs} | syms.keys() | raw | every.keys() | table.keys()
    wanted, calls = {}, collections.defaultdict(list)
    for m in CALL.finditer(body):
        calls[m[1]].append(m.start())
    linked = {name for name, _, _, c in decls if c}
    for name in linked & calls.keys() - known:
        if len(calls[name]) > here[name] and not ADDRESS.match(name):
            wanted[name] = body.count("\n", 0, calls[name][-1]) + 1
    return out, wanted


def strip(param):
    m = re.match(r"(.*?[\s*&])\w+\s*((?:\[[^]]*\])*)$", param, re.S)
    return words(m[1] + m[2]) if m and words(m[1]) else words(param)


def alike(x, y):
    return same(y, words(x)) or same(x, words(y)) or strip(x) == strip(y)


def spelled(path):
    text = open(path, encoding="latin-1").read()
    at = [m.end() for m in re.finditer("\n", text)]
    out, thunks, unknown = {}, set(), {}
    low, code, end, known, library = (WORLD[k] for k in ("low", "code", "end", "known", "library"))

    def say(pos, what):
        out.setdefault(what, bisect.bisect_right(at, pos) + 1)

    def address(v):
        return v in known if v < code else v < end and v & 0xffff != 0

    def number(pos, shown, v, step):
        if low <= v < code and v not in known:
            say(pos, "%s is no function start, but the address map would change it" % shown)
        elif code <= v and (v >= end or v % step == 0):
            say(pos, "%s looks like a plain number, but the address map would change it" % shown)

    def function(pos, a):
        if a not in known:
            unknown.setdefault(a, bisect.bisect_right(at, pos) + 1)
        elif a in library:
            say(pos, "FUN_%08x is the library function %s: call it by name" % (a, library[a]))

    rows = list(SYMS.finditer(text))
    if sum(1 for m in rows if m[1].strip()) != len(re.findall(r"asmtree-syms:(?!\s*\*/)", text)):
        say(text.index("asmtree-syms:"), "asmtree-syms is not a comment line of its own")
    for row in rows:
        for m in re.compile(r"\S+").finditer(text, row.start(1), row.end(1)):
            k, _, v = m[0].partition("=")
            if not re.fullmatch(r"0x[0-9a-f]+", v):
                say(m.start(), "%s: the address is not written as 0x and lower-case digits" % m[0])
            elif low <= int(v, 16) < code:
                if k.startswith(("_ZTh", "_ZTv")):
                    thunks.add(int(v, 16))
                function(m.start(), int(v, 16))
    body = CLEAN.sub(lambda m: m[0] if m[0][0] != "/" else re.sub(r"[^\n]", " ", m[0]), text)
    for m in SPELLED.finditer(body):
        t = m[0]
        if fwmap.NAME.fullmatch(t):
            if t[0] == "F":
                function(m.start(), int(t[4:], 16))
        elif t[1] == "_" or t[:4] == "FUN_":
            if t.lower() != t.replace("FUN", "fun"):
                say(m.start(), "%s: the address map only finds lower-case digits" % t)
        elif t[:2] in ("0x", "0X"):
            v = int(re.match(r"0[xX][0-9a-fA-F]+", t)[0], 16)
            if fwmap.HEXLIT.fullmatch(t):
                if v >= low:
                    number(m.start(), t, v, 0x10000)
            elif address(v):
                say(m.start(), "%s: the address map does not find an address in this form" % t)
        elif t[0] == "0":
            if address(int(t, 16)):
                say(m.start(), "%s: the address map does not find an address without FUN_, d_, s_ or 0x" % t)
        elif fwmap.DECLIT.match(body, m.start()):
            v = int(t[:9])
            if v < end:
                number(m.start(), t, v, 100000)
    for m in LABEL.finditer(body):
        label = m[1] + "".join(re.findall(r'"([^"]*)"', m[2]))
        left = re.search(r"(?<![0-9a-f])0[89][0-9a-f]{6}(?![0-9a-f])", fwmap.HEXLIT.sub("", ADDRESS.sub("", label)))
        if left and not re.search(r"\s", label) and address(int(left[0], 16)) or m[2] and ADDRESS.search(label):
            say(m.start(), "%s: the address map does not find an address in this name" % label)
    return [(path, line, what) for what, line in out.items()], thunks, unknown


SPELLED = re.compile(r"(?<![A-Za-z_])(?:FUN|d|s|A)_0[89][0-9a-fA-F]{6}(?![0-9a-fA-F])|"
                     r"(?<![\w.])(?:0[xX]0*[89][0-9a-fA-F]{6}(?![0-9a-fA-F])\w*|0[89][0-9a-fA-F]{6}(?!\w)|1[3-6][0-9]{7}(?![0-9.])\w*)")


def rows(path):
    for i, line in enumerate(open(path), 1):
        p = line.split("#", 1)[0].split()
        if p:
            yield i, p


def world(layout):
    known, library, names, ranges = set(), {}, set(), []
    for _, p in rows(layout + ".bodies"):
        if p[0] == "F":
            owner = int(p[1], 16)
            known.add(owner)
        else:
            ranges.append((int(p[1], 16), int(p[2], 16), owner))
    ranges.sort()
    starts = sorted(known)
    known |= {a for a, _, owner in ranges if starts[bisect.bisect_right(starts, a) - 1] != owner}
    byaddress = set()
    for ext in (".extern", ".jpegsyms"):
        for _, p in rows(layout + ext):
            names.add(p[0])
            known.add(int(p[1], 16))
            byaddress.add(int(p[1], 16))
    for _, p in rows(layout + ".placement"):
        if p[1].startswith(".text."):
            a, name = int(p[2], 16), ("pngz_" if p[0].startswith("pngz_") else "") + p[1][6:]
            names.add(name)
            known.add(a)
            if a not in byaddress:
                library[a] = name
    sections = {}
    for _, p in rows(layout + ".link"):
        if p[0] in ("import", "export"):
            names.add(p[1])
            known.add(int(p[2], 16))
        elif p[0] == "section":
            sections[p[1]] = int(p[2], 16), int(p[3], 16)
    maps = glob.glob(layout + ".*.map")
    low = min(int(p[1], 16) for path in maps for _, p in rows(path) if p[0] == "run")
    return {"ranges": ranges, "known": known, "library": library, "names": names, "low": low,
            "code": sections[".text"][1], "end": max(b for _, b in sections.values())}


def inside(a):
    i = bisect.bisect_left(WORLD["ranges"], (a,)) - 1
    return i >= 0 and a < WORLD["ranges"][i][1]


def listed(path):
    out, seen, sources = [], {}, []
    for i, p in rows(path):
        if p[0] != "split" and not re.fullmatch(r"0[89][0-9a-f]{6}", p[0]):
            out.append((path, i, "%s is neither split nor an address of 8 lower-case digits" % p[0]))
        for x in p[2:]:
            if x[0] == "." and not re.fullmatch(r"\.[^=]+=(?:0x)?0[89][0-9a-f]{6}", x):
                out.append((path, i, "%s: the address is not 8 lower-case digits" % x))
        src = p[1]
        m = re.match(r"\$(\w+)", src)
        real = src.replace(m[0], os.environ.get(m[1], ""), 1) if m else src
        if (not m or m[1] in os.environ) and not os.path.isfile(real):
            out.append((path, i, "%s does not exist" % src))
            continue
        if m:
            continue
        if src in seen:
            out.append((path, i, "%s is already listed in line %d" % (src, seen[src])))
            continue
        seen[src] = i
        sources.append((src, [x for x in p[2:] if x[0] != "."], p[0]))
    return out, sources


def changed(path):
    if not os.path.isfile(path):
        return set(), set()
    lines = [line.split() for line in open(path)]
    return ({p[1] for p in lines if p and p[0][0] != "#"},
            {p[2] for p in lines if p[:2] == ["#:", "patch"]})


def work(job):
    kind, args = job
    return kind, args[0], defined(*args) if kind == "defined" else spelled(*args)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("root", nargs="?", default=os.path.join(os.path.dirname(os.path.abspath(__file__)), ".."))
    os.chdir(ap.parse_args().root)
    layout, cobjects = "layout/" + NAME, "layout/" + NAME + ".cobjects"
    WORLD.update(world(layout))
    files = [os.path.join(at, f) for at, _, names in os.walk("src/" + NAME) for f in names
             if f.endswith((".c", ".cc", ".h"))]
    findings, sources = listed(cobjects)
    fork = multiprocessing.get_context("fork")
    with fork.Pool() as pool:
        for path, *head in pool.imap_unordered(parse_header, [f for f in files if f.endswith(".h")], 16):
            HEADERS[path] = head
    pinned, patched = changed(layout + ".pinned")
    found = {s[0] for s in sources} | pinned
    included = {os.path.normpath(os.path.join(os.path.dirname(h), i)) for h in HEADERS for i in HEADERS[h][1]}
    for f in sorted(set(files) - HEADERS.keys() - found - included):
        findings.append((f, 1, "not listed in " + cobjects))
    whole = [s for s in sources if s[2] != "split"]
    for path, _, _ in whole:
        text, body, macros, _ = load(path)
        WORLD["names"] |= {d[0] for d in scan(expand(body, macros), path.endswith(".c"))[1] if not d[4]}
    jobs = [("defined", s[:2]) for s in sources] + [("spelled", (f,)) for f in files]
    jobs.sort(key=lambda j: -os.path.getsize(j[1][0]))
    owners, thunks, unknown = collections.defaultdict(dict), set(), []
    with fork.Pool() as pool:
        for kind, path, result in pool.imap_unordered(work, jobs, 8):
            if kind == "spelled":
                findings += result[0]
                thunks |= result[1]
                unknown += [(path, line, a) for a, line in result[2].items()]
                continue
            for label, line in result[0].items():
                owners[label][path] = line
            for name, line in result[1].items():
                findings.append((path, line, "%s has no address, and no library defines it" % name))
    for path, _, addr in whole:
        owners["FUN_" + addr].setdefault(path, 1)
    for path, line, a in unknown:
        if inside(a) or a not in thunks and "FUN_%08x" % a not in owners:
            findings.append((path, line, "FUN_%08x is no function" % a))
    order = {s[0]: i for i, s in enumerate(sources)}
    for label, where in owners.items():
        if label in patched:
            where = {path: line for path, line in where.items() if path not in pinned}
        if len(where) > 1 and any(where.values()):
            first, *more = sorted(where, key=order.get)
            for path in more:
                what = "%s is already defined in %s:%d" % (label, first, where[first] or 1)
                findings.append((path, where[path] or 1, what))
    for path, line, what in sorted(findings):
        print("%s:%d: %s" % (path, line, what))
    sys.exit(1 if findings else 0)


if __name__ == "__main__":
    main()
