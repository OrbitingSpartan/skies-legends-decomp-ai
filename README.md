# Skies of Arcadia Legends (GameCube) decompilation

**A cursed decompiled build of Legends made with Opus 5.6. We are done.**

7,501 functions. 349 of them have a real name. Some of the files run backwards. Good luck in there.

> [!CAUTION]
> ## This does not compile. There is no PC build.
>
> - **You cannot build this into a PC game**, a GameCube game, or anything else.
> - **It is not a PC port**, and it is not the start of one.
> - **There is nothing to download and play.** No executable, no ROM, no disc image.
> - **It is purely educational.** It exists for reading about how a GameCube game works.

## What this is

The program code of the USA GameCube version of *Skies of Arcadia Legends*, translated from machine code back into C
with [Ghidra](https://ghidra-sre.org/), then split into files, partly named and commented with Claude Opus 5.6.

It is **not** the original source code. It is a tool's best reading of the compiled program, and it looks like it.
This is how it turns a whole number into a decimal one:

```c
(double)CONCAT44(0x43300000,x) - 4503599627370496.0
```

*Legends* is the remake of the Dreamcast game *Skies of Arcadia*. Much of the code is the same, so comments that say "Same function in ..." point to a function's twin in the other version.

## Progress

| | |
|---|---|
| Functions | 7,501 |
| Functions with a real name | 349 |
| Functions with a comment | 3,735 |
| Original function calls found in the C | 99.9% |

- Everything without a name is still called something like `FUN_80123456`, after its memory address. The `FUN` is short
  for function. It is not a promise.
- Many file names, and where one file stops and the next starts, are educated guesses.
- Names, comments and twins can be wrong, and some of them will be. Treat them as notes, not facts.
- The call percentage shows that the structure matches the original. It doesn't prove that every line is right.
- Inside each original file, the functions run backwards: the last one comes first. Yes, really.

## It won't compile

- The C is decompiler output. It uses things that are not defined anywhere, such as `DAT_` globals and leftover
  processor registers (`in_r0`, `unaff_r31`).
- It refers to fixed GameCube memory addresses.
- The game's data is not included.
- There is no build system, because there is nothing to build.

## What's in the repo

| Path | Contents |
|---|---|
| [`src/`](src/) | The decompiled C |
| [`src/README.txt`](src/README.txt) | Guide to the code: what each file covers and how to read it |
| [`src/FUNCTIONS.tsv`](src/FUNCTIONS.tsv) | Every function: address, size, file and notes |
| [`tables/`](tables/) | Stats for weapons, enemies, items, magic, ships and crew |

Some of the `.c` files are over a megabyte, so GitHub may not display them. Clone the repo and use a text editor
that doesn't scare easily.

## The stat tables

Don't read C? [`tables/`](tables/) is the calm part. The files are tab-separated, so they open in Excel or any
spreadsheet app.

| File | What's inside |
|---|---|
| [`weapons.tsv`](tables/weapons.tsv), [`armour_and_accessories.tsv`](tables/armour_and_accessories.tsv) | Prices, attack, hit % and effects |
| [`enemies.tsv`](tables/enemies.tsv) | HP, level, stats, experience, gold and drops. Names are as stored in the game data, so expect Japanese. |
| [`items.tsv`](tables/items.tsv), [`key_items.tsv`](tables/key_items.tsv) | Items, with price and amount for the usable ones |
| [`magic_and_super_moves.tsv`](tables/magic_and_super_moves.tsv), [`enemy_moves.tsv`](tables/enemy_moves.tsv) | Move names and raw data |
| [`ship_cannons.tsv`](tables/ship_cannons.tsv), [`ship_accessories.tsv`](tables/ship_accessories.tsv), [`ship_items.tsv`](tables/ship_items.tsv) | Ship gear names and raw data |
| [`crew.tsv`](tables/crew.tsv), [`vyse_titles.tsv`](tables/vyse_titles.tsv) | Crew, and every title from "Vyse the Ninny" up |

The `raw` column is the original bytes in hex, for anything not worked out yet.

## Entry points

The code has no front door, but these are decent windows. Search for the names in `src/`:

| Function | What it does |
|---|---|
| `update_vyse_rank` | Vyse's titles |
| `character_update_stats` | Working out attack, defence and so on |
| `choose_ship_for_encounter` | Which ship attacks you |
| `debug_stage_select` | A developer menu left in the game |
| `script_if` | One of the event script commands |
| `task_create` | How the game runs many things at once |

## Reading the code

| You'll see | It means |
|---|---|
| `FUN_80123456` | A function whose purpose has not been worked out |
| `DAT_80123456` | A global variable or table at that address |
| `param_1`, `local_18`, `iVar1` | Inputs and temporary values |
| `*(int *)(p + 0x1c)` | The int stored 0x1C bytes into the object `p` |
| `(double)CONCAT44(0x43300000,x) - 4503599627370496.0` | The GameCube's way of turning the whole number `x` into a decimal number |

## Legal

This is an unofficial, non-commercial project for education and research. It is not affiliated with, endorsed by or
sponsored by SEGA, Nintendo or any other rights holder. *Skies of Arcadia Legends*, GameCube and all related names,
code and content belong to their respective owners.

There is deliberately no open-source license here: the code is derived from a commercial game.