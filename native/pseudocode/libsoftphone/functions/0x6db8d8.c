// rea decompile_all
// name: _INIT_101
// address: 0x6db8d8
// body: available
// range: 0x6db8d8-0x6dbc4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_101(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.libsoftphone.event.MessageEvent";
  local_38 = 0x2b;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 006db91c to 006db953 has its CatchHandler @ 006dbc74 */
  FUN_0126eae8(&DAT_01432fc8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
               ,0xc00000072,1,&DAT_01430f90,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006db964 to 006db96b has its CatchHandler @ 006dbc50 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006db980 to 006db987 has its CatchHandler @ 006dbc4c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01432fc8,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
  ;
  uStack_68 = 0xf00000072;
  FUN_006b5f38(&DAT_014330c8,&local_70,&DAT_01432fc8,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014330c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
  ;
  local_70 = "construct";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1200000072;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006dba20 to 006dba4b has its CatchHandler @ 006dbc60 */
  FUN_0126d9bc(&DAT_01433118,&local_a0,&local_40,&DAT_01432fc8,&LAB_006da670,0,0);
  DAT_01433238 = &DAT_01433118;
  DAT_01433118 = &PTR_FUN_013b2858;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433118,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
  ;
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1300000072;
  local_70 = "getResult";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006dbaac to 006dbadb has its CatchHandler @ 006dbc5c */
  FUN_0126d9bc(&DAT_01433160,&local_a0,&local_40,&DAT_01432fc8,&LAB_006dab78,0,0);
  DAT_01433240 = &DAT_01433160;
  DAT_01433160 = &PTR_FUN_013b2890;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01433160,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
  ;
  local_70 = "setResult";
  uStack_98 = 0x1400000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006dbb40 to 006dbb6f has its CatchHandler @ 006dbc58 */
  FUN_0126d9bc(&DAT_014331a8,&local_a0,&local_40,&DAT_01432fc8,&LAB_006db08c,0,0);
  DAT_01433248 = &DAT_014331a8;
  DAT_014331a8 = &PTR_FUN_013b28c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014331a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/MessageEvent.cpp"
  ;
  local_70 = "getSubtype";
  uStack_98 = 0x1500000072;
  uStack_68 = CONCAT44(uStack_68._4_4_,10);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006dbbd4 to 006dbc03 has its CatchHandler @ 006dbc54 */
  FUN_0126d9bc(&DAT_014331f0,&local_a0,&local_40,&DAT_01432fc8,&LAB_006db4a8,0,0);
  DAT_01433250 = &DAT_014331f0;
  DAT_014331f0 = &PTR_FUN_013b2900;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014331f0,&PTR_LOOP_013a9710);
  return;
}

