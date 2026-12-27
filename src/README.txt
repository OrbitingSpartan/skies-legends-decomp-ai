SKIES OF ARCADIA LEGENDS (USA, GameCube) - THE CODE
===================================================

The program, translated back into C by a tool (Ghidra) and split into files.
It is not the original source and will not compile.

This is the remake of Skies of Arcadia for the Dreamcast, and much of the code is the same.
The functions inside each original file run in the opposite order here: the last one comes first.

FILES
  startup.c                    85 functions   First code to run, memory filling and copying
  battle.c                   1522 functions   Battles, damage, enemies, moves
  sky_travel.c                268 functions   Flying the ship, weather, fish, discoveries
  field.c                     873 functions   Walking around areas, cameras, doors, area loading
  effects.c                   184 functions   Visual effects
  world_map.c                 302 functions   World map, sonar, sky background
  ship_battle.c               744 functions   Ship battles
  menus.c                     227 functions   Menus and screens
  shops.c                     200 functions   Shops and equipping
  saves.c                      24 functions   Saving and loading
  system.c                    600 functions   Files, controllers, memory, drawing, text
  party_and_items.c           177 functions   Character stats, levels, items, ranks
  event_script.c              286 functions   The scpt... system that runs the story
  sound.c                      62 functions   Sound playback
  title_and_memory_card.c     106 functions   Title screen and memory card messages
  gamecube_sdk.c              969 functions   Nintendo's GameCube library, and the debugger stub
  sound_library.c             373 functions   Library code called mostly by sound.c; probably the MusyX sound library
  sega_libraries.c            446 functions   Sega's graphics library, moved to the GameCube

  These carry real source file names found inside the program. They hold only the functions that name them
  and what lies between, so more of each file is probably in its neighbours.
  rdt_vibrate.c (1), w_memdrv.c (1), akFIO.c (13), gp_check.c (1), main.c (8), rdt_scriptact.c (1),
      scpteve.c (1), dvdfs.c (8), dvd.c (18), vi.c (1)

  types.h                   the few type names the code uses
  FUNCTIONS.tsv             every function: address, size, file, and what I know about it. Open it in Excel.

File names without a real source name come from matching with the Dreamcast version, messages, and position in
memory. Code near the start or end of a part may belong to its neighbour.

NAMES AND COMMENTS
  349 of 7,501 functions have a name, and 3,735 have a comment saying something about them. The rest
  keep FUN_ and their address: I had no good evidence for what they do, so I did not guess.
  A comment starts with the address, name, size and callers. Names come from one of these:
    the game's own messages (such as an error that prints the function's name)
    reading what the code does
    matching the function with one already named in another version or game
  "Same function in ..." points to its twin in the sister game. Most twins were found by comparing the code.
  In a sample that could be checked, about 97% of the Skies/Legends ones were right, so expect a few mistakes.

HOW IT COMPARES WITH THE ORIGINAL PROGRAM
  I read the function calls straight from the original machine code, without the translator, and looked for
  each one in the C. Of 22,899 calls, 99.9% are there.
  Most of the others are in code the translator left out because it can never run, or were not explained.
  This shows the C has the same structure. It does not prove every line, and the C will not build the game.

HOW TO READ THE CODE
  FUN_80123456      a function at that memory address whose purpose has not been worked out
  DAT_80123456      a global variable or table at that address; PTR_ is a pointer, s_..._ is text
  param_1, param_2  the function's inputs, in order
  local_xx, iVar1   temporary values (i = int, u = unsigned, s = short, c = char, f = float, p = pointer)
  *(int *)(p + 0x1c)  "the int stored 0x1C bytes into the object p", i.e. one field of a structure
  (**(code **)(p + 8))()  calls a function through a pointer stored in an object
  0x64              numbers starting with 0x are hexadecimal: 0x64 = 100
  (double)CONCAT44(0x43300000,x) - 4503599627370496.0   is just the GameCube's way to turn the
                    whole number x into a decimal number (it has no instruction for it)

Functions are in memory order, so neighbours usually belong together.

GOOD PLACES TO START
  update_vyse_rank           Vyse's titles
  character_update_stats     working out attack, defence and so on
  choose_ship_for_encounter  which ship attacks you
  debug_stage_select         a developer menu left in the game
  script_if                  event script commands start with script_ or scpt (the prefix the game uses)
  task_create                how the game runs many things at once
  Look each name up below or in FUNCTIONS.tsv.

KEY FUNCTIONS
  memset_   [startup.c]
      Fills memory with one value.
  memset_fill   [startup.c]
      The loop that does the filling for memset_.
  memcpy_   [startup.c]
      Copies memory, also when the two areas overlap.
  alloc_and_fill   [battle.c]
      Allocates memory and fills it with one value; stops if that fails.
  copy_vec3   [battle.c]
      Copies three values (x, y, z).
  battle_slot_is_active   [battle.c]
      True if this battle slot (0 to 11) holds a fighter that is not flagged as out.
  battle_action_label   [battle.c]
      Picks the text shown for the current action: Attack, Critical Hit, Counter Attack, Focus,
      Run, Magic failure...
  battle_center_label   [battle.c]
      Centres that text in a 16-character box.
  choose_ship_for_encounter   [field.c]
      Picks which ship is used in a random encounter on the world map; reports "Not Encount Ship"
      if there is none.
  request_add   [field.c]
      Adds a request (four values) to a queue that the field objects read.
  debug_stage_select   [field.c]
      Developer menu left in the game: choose an area number (up/down by 1 or 100) and a letter,
      then Start loads it. If no story flag in its range is set it also sets three characters up
      with 500 experience.
  draw_state_pop   [system.c]
      Goes back to the drawing settings saved by draw_state_push.
  draw_state_push   [system.c]
      Saves the current drawing settings on a stack (31 deep) and applies new ones.
  offset_table_get   [party_and_items.c]
      Returns entry param_2 of a table of offsets: start address + offset. The most-called helper
      in the game.
  debug_printf_removed   [system.c]
      Was a debug print. Empty in the released game, but the messages are still passed to it.
  heap_free   [system.c]
      Frees a block after checking its "_AMEM" mark.
  memFreeField   [system.c]
      Frees memory used by the field (map) part of the game. The name is in its error message.
  memFree   [system.c]
      Frees memory. The name is in its error message.
  heap_alloc   [system.c]
      Allocates a block on a heap, rounded up to 32 bytes.
  mem_alloc   [system.c]
      Allocates memory (32 bytes if asked for 0).
  text_prepare   [system.c]
      Turns a string into the character codes used by the font.
  draw_text   [system.c]
      Queues a string to be drawn at screen position x, y.
  text_set_depth   [system.c]
      Sets how near the screen the next text is drawn.
  text_get_depth   [system.c]
      Returns the depth used for text.
  text_set_color   [system.c]
      Sets the colour for the text drawn next (alpha, red, green, blue).
  text_pop_color   [system.c]
      Goes back param_1 saved text colours.
  text_push_color   [system.c]
      Saves the current text colour (up to 8 deep).
  character_update_stats   [party_and_items.c]
      Recalculates battle stats from base stats plus equipment (HP limit 9999).
  update_vyse_rank   [party_and_items.c]
      Picks Vyse's title from his swashbuckler rating: 24 titles in a table that starts with
      "Vyse the Ninny". In the Dreamcast version the title also adds to his attack.
  init_party_data   [party_and_items.c]
      Sets up starting inventory and Cupil for a new game.
  item_record   [party_and_items.c]
      Finds the data record for any item ID, using item_category to pick the table.
  item_category   [party_and_items.c]
      Which kind of item an ID is: 0 weapon, 1 armour, 2 accessory, 3 usable item, 4 key item, 5
      ship cannon, 6 ship part, 7 ship item.
  find_enemy_data   [party_and_items.c]
      Finds an enemy's data by ID (0x54 entries).
  script_task_add   [event_script.c]
      Puts a script job in the first free one of 384 slots.
  script_request_send   [event_script.c]
      Sends a request from an event script to a field object. The script commands report "message
      post timed out" when it is never answered.
  sound_list_remove   [sound.c]
      Finds an entry in a linked list in the sound code and removes it.
  task_create_with_data   [system.c]
      Creates a task: a function that then runs every frame, with a block of memory of its own.
  task_create   [system.c]
      Creates a task (a function that runs every frame) under a parent task.
  rand_   [gamecube_sdk.c]
      Random number from 0 to 32767.
  strcmp_   [gamecube_sdk.c]
      Compares two pieces of text.
  strcpy_   [gamecube_sdk.c]
      Copies text.
  cos   [gamecube_sdk.c]
      Cosine.
  sin   [gamecube_sdk.c]
      Sine.
  cos_angle   [sega_libraries.c]
      Cosine of an angle, where 65536 is a full turn.
  sin_angle   [sega_libraries.c]
      Sine of an angle, where 65536 is a full turn.
  sqrt_   [sega_libraries.c]
      Square root.
  matrix_transform_point   [sega_libraries.c]
      Multiplies a point by a matrix (the current one, if given 0).
  matrix_translate   [sega_libraries.c]
      Moves a matrix by x, y, z.
  matrix_unit   [sega_libraries.c]
      Resets a matrix (or the current one, if given 0).
  matrix_pop   [sega_libraries.c]
      Removes the top matrix from the matrix stack.
  matrix_push   [sega_libraries.c]
      Saves a copy of the current matrix on the matrix stack.
