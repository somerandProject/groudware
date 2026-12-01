// rea decompile_all
// name: _INIT_82
// address: 0x6af870
// body: available
// range: 0x6af870-0x6afd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_82(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.event.history.EventPaging";
  local_48 = 0x32;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 006af8b8 to 006af8ef has its CatchHandler @ 006afd3c */
  FUN_0126eae8(&DAT_0142f5b0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
               ,0xf00000079,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006af900 to 006af907 has its CatchHandler @ 006afd0c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 006af91c to 006af923 has its CatchHandler @ 006afd08 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142f5b0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  local_80 = "offset";
  uStack_a8 = 0x1100000079;
  uStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006af978 to 006af99b has its CatchHandler @ 006afd28 */
  FUN_0126b128(&DAT_0142f6b0,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f6b0 = &PTR_FUN_013affd0;
  DAT_0142f6f0 = &DAT_014a2278;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f6b0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  local_80 = "limit";
  uStack_78._0_4_ = 5;
  uStack_a8 = 0x1200000079;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afa04 to 006afa2b has its CatchHandler @ 006afd24 */
  FUN_0126b128(&DAT_0142f6f8,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f738 = &DAT_014a2278;
  DAT_0142f6f8 = &PTR_FUN_013affd0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f6f8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  uStack_78._0_4_ = 5;
  uStack_a8 = 0x1300000079;
  local_80 = "order";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afa80 to 006afaa7 has its CatchHandler @ 006afd20 */
  FUN_0126b128(&DAT_0142f740,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f740 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f740,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  local_80 = "newerThan";
  uStack_78._0_4_ = 9;
  uStack_a8 = 0x1400000079;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afb04 to 006afb2b has its CatchHandler @ 006afd1c */
  FUN_0126b128(&DAT_0142f780,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f780 = &PTR_FUN_013b0390;
  DAT_0142f7c0 = &DAT_01434468;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f780,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  uStack_78._0_4_ = 9;
  uStack_a8 = 0x1500000079;
  local_80 = "olderThan";
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afb90 to 006afbb7 has its CatchHandler @ 006afd18 */
  FUN_0126b128(&DAT_0142f7c8,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f808 = &DAT_01434468;
  DAT_0142f7c8 = &PTR_FUN_013b0390;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f7c8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  local_80 = "before";
  uStack_a8 = 0x1600000079;
  uStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afc10 to 006afc37 has its CatchHandler @ 006afd14 */
  FUN_0126b128(&DAT_0142f810,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f810 = &PTR_FUN_013ae268;
  DAT_0142f850 = &DAT_01430f90;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f810,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/event/history/EventPaging.cpp"
  ;
  local_80 = "after";
  uStack_a8 = 0x1700000079;
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006afca0 to 006afcc7 has its CatchHandler @ 006afd10 */
  FUN_0126b128(&DAT_0142f858,&local_b0,1,0,&local_50,&DAT_0142f5b0);
  DAT_0142f898 = &DAT_01430f90;
  DAT_0142f858 = &PTR_FUN_013ae268;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142f858,&PTR_LOOP_013a9710);
  return;
}

