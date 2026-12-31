# One card for several units

How one SD card or zip could hold the releases of several units, with each unit offered only its own. Not implemented:
every unit keeps its own zip. From the update code (`src/MMI3GApplication/swdl/`) and emulator runs on 2026-12-31;
nothing was run on a car.

## Format

Each release is a normal card in its own folder, with its own `metainfo2.txt`. The root `metainfo2.txt` has no `release`
in `[common]` and lists the folders:

```ini
[common]
vendor = "HBAS"
variant = "9303"
variant2 = "9304"
variant3 = "9307"
variant4 = "9308"
region = "Europe"
region2 = "RoW"
region3 = "USA"
MetafileChecksum = "<as in any metainfo2.txt>"

[common_Release_1]
name = "HNav_endgame_2006"
path = "./HNav"
variant = "9307"
variant2 = "9308"
region = "Europe"
region2 = "RoW"

[common_Release_2]
name = "HNav_US_endgame_2006"
path = "./HNav_US"
variant = "9307"
variant2 = "9308"
region = "USA"
```

- The numbers start at 1 without a gap: the list ends at the first section without a `name`.
- The root `[common]` has to list every variant and region on the card (`checkVariant`, `checkRegion`). Without the
  variants the update stops at "A variant conflict occured!".
- The menu offers the releases whose variant and region are the unit's (`CSWDLDevCtrlSelection::reportReleases`). Names
  are not compared, and neither is the installed firmware version.
- `skipCheckRegion` and `skipCheckSignatureAndVariant` skip the root check but also the choice per release.
- Regions the update knows: Europe, USA, Japan, China, Korea, RoW. It takes the unit's from its region code.
- The chosen folder is saved as `ReleasePath` in `/HBpersistence/SWDL/update.txt` and read back after the restart
  (`CASWDLSource::exportTo`, `import`). The stock `preUpdateScript` handles a `./` path too.
- The format's strings are in the stock HMI of K0257_6, K0260_1 and the US K0133_3.

## Emulator

A card with the EU and US 3G High releases, on stock firmware:

| Unit | Offered | Update |
|---|---|---|
| 3G High EU | only `HNav_endgame_2006` | "Unable to read Metainfo" after the restart, Retry continued in the folder; stopped by hand at 4% of `ifs-root` |
| 3G High US | only `HNav_US_endgame_2006` | continued in the folder after the restart; stopped by hand at 11% of `ifs-root` |

Not tested: a complete update, the 3G Basic, a card with 3G High and Basic releases together, an update started from an
endgame build, and a restore card in this format.

## Size

Zipped: 40 MB for the 3G Basic, 49 MB for each 3G High, 137 MB for the three together (189 MB unpacked).

## If it is picked up

- The zips of the units can be repacked as they are, only the root `metainfo2.txt` is new. Two releases must not share
  a variant and region.
- `tools/nightly.sh` takes exactly two zips and cuts the unit name at the first `_`, so `HNav_US` reads as `HNav`;
  `tools/publish.sh` knows only `HNav` and `BNav`.
