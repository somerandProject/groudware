// rea decompile_all
// name: _INIT_65
// address: 0x69c9a8
// body: available
// range: 0x69c9a8-0x69ce7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_65(void)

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
  local_40 = "cz.acrobits.libsoftphone.data.Rate$Record$Call";
  local_38 = 0x2e;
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
                    /* try { // try from 0069c9ec to 0069ca23 has its CatchHandler @ 0069ceb4 */
  FUN_0126eae8(&DAT_0142ccb0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
               ,0xa00000075,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0069ca34 to 0069ca3b has its CatchHandler @ 0069ce84 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0069ca50 to 0069ca57 has its CatchHandler @ 0069ce80 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142ccb0,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  uStack_68 = 0xe00000075;
  FUN_0064b728(&DAT_0142cdb0,&local_70,&DAT_0142ccb0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142cdb0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "fixed";
  uStack_98 = 0x1000000075;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069caf0 to 0069cb13 has its CatchHandler @ 0069cea0 */
  FUN_0126b128(&DAT_0142ce00,&local_a0,1,0,&local_40,&DAT_0142ccb0);
  DAT_0142ce00 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142ce00,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "perMinute";
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1100000075;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069cb70 to 0069cb97 has its CatchHandler @ 0069ce9c */
  FUN_0126b128(&DAT_0142ce40,&local_a0,1,0,&local_40,&DAT_0142ccb0);
  DAT_0142ce40 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142ce40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  uStack_68._0_4_ = 9;
  uStack_98 = 0x1200000075;
  local_70 = "perSecond";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069cbe8 to 0069cc0f has its CatchHandler @ 0069ce98 */
  FUN_0126b128(&DAT_0142ce80,&local_a0,1,0,&local_40,&DAT_0142ccb0);
  DAT_0142ce80 = &PTR_FUN_013ade50;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142ce80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "currency";
  uStack_98 = 0x1300000075;
  uStack_68._0_4_ = 8;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069cc64 to 0069cc8b has its CatchHandler @ 0069ce94 */
  FUN_0126b128(&DAT_0142cec0,&local_a0,1,0,&local_40,&DAT_0142ccb0);
  DAT_0142cec0 = &PTR_FUN_013aa0f8;
  DAT_0142cf00 = &DAT_014a30c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142cec0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "formatted";
  uStack_98 = 0x1400000075;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069ccf4 to 0069cd1b has its CatchHandler @ 0069ce90 */
  FUN_0126b128(&DAT_0142cf08,&local_a0,1,0,&local_40,&DAT_0142ccb0);
  DAT_0142cf48 = &DAT_014a30c8;
  DAT_0142cf08 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142cf08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "fromJson";
  uStack_98 = 0x1600000075;
  uStack_68._0_4_ = 8;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069cd74 to 0069cda3 has its CatchHandler @ 0069ce8c */
  FUN_0126d9bc(&DAT_0142cf50,&local_a0,&local_40,&DAT_0142ccb0,&LAB_0069bad4,0,0);
  DAT_0142cfe0 = &DAT_0142cf50;
  DAT_0142cf50 = &PTR_FUN_013af1a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142cf50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.Call.cpp"
  ;
  local_70 = "toJson";
  uStack_98 = 0x1700000075;
  uStack_68 = CONCAT44(uStack_68._4_4_,6);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0069ce08 to 0069ce37 has its CatchHandler @ 0069ce88 */
  FUN_0126d9bc(&DAT_0142cf98,&local_a0,&local_40,&DAT_0142ccb0,&LAB_0069c3b8,0,0);
  DAT_0142cfe8 = &DAT_0142cf98;
  DAT_0142cf98 = &PTR_FUN_013af3a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0142cf98,&PTR_LOOP_013a9710);
  return;
}

