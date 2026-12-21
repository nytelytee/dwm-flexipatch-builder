# What

A build script for dwm-flexipatch that wraps [flexipatch-finalizer](https://github.com/bakkeby/flexipatch-finalizer).
This repository also doubles as showing my dwm `config.h` and dwm-flexipatch `patches.h`.

# How

1. Clone, recurse submodules.
   By default, the submodule which will go to the source directory points at my dwm-flexipatch fork,
   you are free to change it.
2. Either use my `config.h` and `patches.h` or copy `source/config.def.h -> config.h` and `source/patches.def.h -> patches.h`
   and edit.
3. Run `./finalize.sh`.
4. CD into `final` and run `make clean install` as root.

The `finalize.sh` program expects a valid dwm-flexipatch (any flexipatch project probably works, really) project to be in the
`source` directory.

1. It will delete the `backup` directory if it exists.
2. It will back up the current `final` directory into `backup` if it exists.
3. It will run [flexipatch-finalizer](https://github.com/bakkeby/flexipatch-finalizer) on `source`, using `patches.h` as the
   patches, which will output a final dwm project into `final`.
4. It will symlink `final/config.h` to point to `config.h`.
5. It will copy `source/patches.def.h` to `final/patches.def.h` (for future diffs).
4. It will display a diff between `config.def.h` from `backup` and from `final` so you know what to change
   in your config after enabling a patch.
5. It will display a diff between `patches.def.h` from `backup` and from `final`, so you know whether the
   flexipatch project added any new patches that you may or may not want to enable.

This was made to streamline the process of building flexipatch projects and to keep `config.h` and `patches.h` out of the
`source`/`final` directories so they don't accidentally get deleted by anything.

# License

`flexipatch-finalizer` is copied verbatim from bakkeby and is licensed under the BSD 3-Clause License.
Everything else is `UNLICENSE`.
