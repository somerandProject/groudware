// rea decompile_all
// name: _INIT_67
// address: 0x6a00bc
// body: available
// range: 0x6a00bc-0x6a0533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_67(void)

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
  local_50 = "cz.acrobits.libsoftphone.data.Rate$Record";
  local_48 = 0x29;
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
                    /* try { // try from 006a0104 to 006a013b has its CatchHandler @ 006a0564 */
  FUN_0126eae8(&DAT_0142d2b0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
               ,0xd00000070,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006a014c to 006a0153 has its CatchHandler @ 006a0538 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 006a0168 to 006a016f has its CatchHandler @ 006a0534 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142d2b0,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  uStack_78 = 0x1100000070;
  FUN_0064b728(&DAT_0142d3b0,&local_80,&DAT_0142d2b0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142d3b0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "call";
  uStack_a8 = 0x1300000070;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a0208 to 006a022b has its CatchHandler @ 006a0550 */
  FUN_0126b128(&DAT_0142d400,&local_b0,1,0,&local_50,&DAT_0142d2b0);
  DAT_0142d400 = &PTR_FUN_013af4f0;
  DAT_0142d440 = &DAT_0142ccb0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142d400,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "message";
  uStack_a8 = 0x1400000070;
  uStack_78._0_4_ = 7;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a0294 to 006a02bb has its CatchHandler @ 006a054c */
  FUN_0126b128(&DAT_0142d448,&local_b0,1,0,&local_50,&DAT_0142d2b0);
  DAT_0142d448 = &PTR_FUN_013af538;
  DAT_0142d488 = &DAT_0142cff0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142d448,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "smartCall";
  uStack_a8 = 0x1500000070;
  uStack_78._0_4_ = 9;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a0324 to 006a034b has its CatchHandler @ 006a0548 */
  FUN_0126b128(&DAT_0142d490,&local_b0,1,0,&local_50,&DAT_0142d2b0);
  DAT_0142d4d0 = &DAT_0142ccb0;
  DAT_0142d490 = &PTR_FUN_013af4f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142d490,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "smartMessage";
  uStack_a8 = 0x1600000070;
  uStack_78._0_4_ = 0xc;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a03a4 to 006a03cb has its CatchHandler @ 006a0544 */
  FUN_0126b128(&DAT_0142d4d8,&local_b0,1,0,&local_50,&DAT_0142d2b0);
  DAT_0142d518 = &DAT_0142cff0;
  DAT_0142d4d8 = &PTR_FUN_013af538;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0142d4d8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "fromJson";
  uStack_a8 = 0x1800000070;
  uStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a0424 to 006a0453 has its CatchHandler @ 006a0540 */
  FUN_0126d9bc(&DAT_0142d520,&local_b0,&local_50,&DAT_0142d2b0,&LAB_0069f044,0,0);
  DAT_0142d5b0 = &DAT_0142d520;
  DAT_0142d520 = &PTR_FUN_013af580;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0142d520,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Rate.Record.cpp"
  ;
  local_80 = "toJson";
  uStack_a8 = 0x1900000070;
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006a04b8 to 006a04e7 has its CatchHandler @ 006a053c */
  FUN_0126d9bc(&DAT_0142d568,&local_b0,&local_50,&DAT_0142d2b0,&LAB_0069f540,0,0);
  DAT_0142d5b8 = &DAT_0142d568;
  DAT_0142d568 = &PTR_FUN_013af5b8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0142d568,&PTR_LOOP_013a9710);
  return;
}

