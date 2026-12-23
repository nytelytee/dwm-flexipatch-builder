# What

A build script for bakebby's flexipatch projects that wraps
[flexipatch-finalizer](https://github.com/bakkeby/flexipatch-finalizer).
This repository also serves as a reference for my `config.h` and `patches.h`
for various flexipatch projects.

# How

1. Clone, recurse submodules. Some submodules (e.g. dwm) point to my forks of
   flexipatch projects with my own patches, you are free to change them.
2. Either use my `[project]/config.h` and `[project]/patches.h` or copy
   `[project]/source/config.def.h` to `[project]/config.h` and
   `[project]/source/patches.def.h` to `[project]/patches.h` and edit.
   - NOTE: for `config.h`, you can also finalize the project once and then
     copy  `[project]/final/config.def.h` to `[project]/config.h` and edit
     that. Doing it this way means you do not have to remove a whole bunch of
     preprocessor directives when creating your initial config. This is only
     relevant once, when you initially create the project.
3. Run `./finalize.sh [project]`.
4. CD into `[project]/final` and run `make clean install` as root.

The `finalize.sh` program expects a valid flexipatch project to be in the
`[project]/source` directory.

1. It will delete the `[project]/backup` directory if it exists.
2. It will back up the current `[project]/final` directory into
   `[project]/backup` if it exists.
3. It will run flexipatch-finalizer on `[project]/source`, using
   `[project]/patches.h` as the patches, which will output a final clean
   project into `[project]/final`.
4. It will symlink `[project]/final/config.h` to point to `[project]/config.h`
   (relatively, `../config.h`).
5. It will copy `[project]/source/patches.def.h` to
   `[project]/final/patches.def.h` (for future diffs).
6. It will display a diff between `[project]/backup/config.def.h` and
   `[project]/final/config.def.h` so you know what to change
   in your config after enabling a patch.
7. It will display a diff between `[project]/backup/patches.def.h` and
   `[project]/final/patches.def.h`, so you know whether the flexipatch project
   added any new patches that you may or may not want to enable.

This was made to streamline the process of building flexipatch projects and to
keep `config.h` and `patches.h` out of the `source`/`final` directories so they
don't accidentally get deleted by anything.

# License

`flexipatch-finalizer` is copied verbatim from bakkeby and is licensed under
the BSD 3-Clause License.  
Submodules are licensed by whatever license the project uses.  
The `finalize.sh` script itself is `UNLICENSE`.
