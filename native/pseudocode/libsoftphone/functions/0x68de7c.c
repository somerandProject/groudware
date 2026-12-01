// rea decompile_all
// name: _INIT_53
// address: 0x68de7c
// body: available
// range: 0x68de7c-0x68e263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_53(void)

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
  local_40 = "cz.acrobits.libsoftphone.data.CallActionSheetConfig";
  local_38 = 0x33;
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
                    /* try { // try from 0068dec0 to 0068def7 has its CatchHandler @ 0068e290 */
  FUN_0126eae8(&DAT_0142a7c0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
               ,0xa0000007a,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0068df08 to 0068df0f has its CatchHandler @ 0068e268 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0068df24 to 0068df2b has its CatchHandler @ 0068e264 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142a7c0,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  uStack_68 = 0xe0000007a;
  FUN_0064b728(&DAT_0142a8c0,&local_70,&DAT_0142a7c0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142a8c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  local_70 = "title";
  uStack_98 = 0x100000007a;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0068dfc4 to 0068dfe7 has its CatchHandler @ 0068e27c */
  FUN_0126b128(&DAT_0142a910,&local_a0,1,0,&local_40,&DAT_0142a7c0);
  DAT_0142a910 = &PTR_FUN_013a9728;
  DAT_0142a950 = &DAT_014a30c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142a910,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  local_70 = "accountId";
  uStack_98 = 0x110000007a;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0068e050 to 0068e077 has its CatchHandler @ 0068e278 */
  FUN_0126b128(&DAT_0142a958,&local_a0,1,0,&local_40,&DAT_0142a7c0);
  DAT_0142a998 = &DAT_014a30c8;
  DAT_0142a958 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142a958,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  local_70 = "event";
  uStack_98 = 0x120000007a;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0068e0d0 to 0068e0f7 has its CatchHandler @ 0068e274 */
  FUN_0126b128(&DAT_0142a9a0,&local_a0,1,0,&local_40,&DAT_0142a7c0);
  DAT_0142a9a0 = &PTR_FUN_013ae268;
  DAT_0142a9e0 = &DAT_01430f90;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142a9a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  local_70 = "defaultAction";
  uStack_98 = 0x130000007a;
  uStack_68._0_4_ = 0xd;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0068e160 to 0068e187 has its CatchHandler @ 0068e270 */
  FUN_0126b128(&DAT_0142a9e8,&local_a0,1,0,&local_40,&DAT_0142a7c0);
  DAT_0142a9e8 = &PTR_FUN_013ae2b0;
  DAT_0142aa28 = &DAT_0142bbf0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142a9e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CallActionSheetConfig.cpp"
  ;
  local_70 = "entries";
  uStack_98 = 0x140000007a;
  uStack_68 = CONCAT44(uStack_68._4_4_,7);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0068e1f0 to 0068e217 has its CatchHandler @ 0068e26c */
  FUN_0126b128(&DAT_0142aa30,&local_a0,1,0,&local_40,&DAT_0142a7c0);
  DAT_0142aa70 = &DAT_0142aa78;
  DAT_0142aa30 = &PTR_FUN_013ae2f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_0142aa30,&PTR_LOOP_013a9710);
  return;
}

