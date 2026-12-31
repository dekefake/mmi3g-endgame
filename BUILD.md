# Building a card

All you need is Nix and the stock update of the unit, e.g. `~/mmi3g-firmware/original/HNav_EU_K0257_6_D1.zip`
(`research/SOURCE.md`, "Setup"). Then:

```sh
nix develop
make fw hnav-eu           # the card in out/build-hnav-eu/fw/card: metainfo2.txt, MU9307, MU9308
make fw hnav-us           # the same for the US 3G High, in out/build-hnav-us/fw/card
make fw hnav-cn           # the same for the Chinese 3G High, in out/build-hnav-cn/fw/card
make fw bnav-eu           # the same for the 3G Basic, in out/build-bnav-eu/fw/card: metainfo2.txt, MU9303, MU9304
```

- `version-hnav-eu.txt`, `version-hnav-us.txt`, `version-hnav-cn.txt` and `version-bnav-eu.txt` set each firmware's `ifs-root`
  and `efs-system` versions. The car only offers a module whose version differs from the installed one, so bump it for every card you
  flash.
- `make fw hnav-eu ADBLINK_BIN=<file>` packs that adblink instead of the one built from `src/adblink`: a card keeps the
  adblink already proven on the car until the new one ran there from RAM (`DEBUGGING.md`, "adblink from RAM").
- A changed function in a binary that is still partly in asm only takes effect when its object is listed in
  `layout/<binary>.pinned` and the stock function gets a `#: patch FUN_<addr>` line there (`research/WHOLE-BINARY.md`
  section 9).

## CI

`.github/workflows/build.yml` runs `make release` for all four units on every push to `main` that changes
more than docs, `research/` or `emu/`, and when started by hand (Actions > build > Run workflow, or
`gh workflow run build.yml --ref <branch>`), and attaches the zips to the run as `<release>-<commit>`. The stock updates come from the
[stock release](https://github.com/rtammekivi/mmi3g-endgame/releases/tag/stock) (`tools/stock_release.sh <firmware>
<dir>`, then `FW_PKG=<dir>`), so that release has to stay.

A push build then replaces the `nightly` pre-release with its zips (`tools/nightly.sh`). A build older than the current
nightly leaves it alone. A new push to `main` cancels the build still running for the previous one, which then has no zips.

## Releasing

1. Flash a nightly and test it on the car.
2. List its changes under `## <version>` in `CHANGELOG.md` on `main`; this needs no new build.
3. Tag the commit in the nightly's title within 30 days, while its run still has the zips:
   `git tag v<version> <commit> && git push origin v<version>`.

`.github/workflows/release.yml` then publishes the zips of that commit's push build, not a new build, as the latest
release (`tools/publish.sh`) and opens the PR that bumps the `version-*.txt` files and `CHANGELOG.md` to the next
version (`tools/bump_version.sh`). Merge it right away: the version is built into the zips, so a nightly can only be
released as the version it carries. The PR needs "Allow GitHub Actions to create and approve pull requests" in the
repository's Actions settings.
