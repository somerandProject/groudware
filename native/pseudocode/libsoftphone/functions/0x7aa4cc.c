// rea decompile_all
// name: _INIT_198
// address: 0x7aa4cc
// body: available
// range: 0x7aa4cc-0x7aa88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_198(void)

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
  local_40 = "cz.acrobits.libsoftphone.Instance$Settings";
  local_38 = 0x2a;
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
                    /* try { // try from 007aa510 to 007aa547 has its CatchHandler @ 007aa8bc */
  FUN_0126eae8(&DAT_01444fe8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
               ,0xf00000071,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007aa558 to 007aa55f has its CatchHandler @ 007aa894 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 007aa574 to 007aa57b has its CatchHandler @ 007aa890 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01444fe8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
  ;
  local_70 = "isAddonEnabled";
  uStack_98 = 0x1100000071;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007aa5d0 to 007aa5fb has its CatchHandler @ 007aa8a8 */
  FUN_0126d9bc(&DAT_014450e8,&local_a0,&local_40,&DAT_01444fe8,&LAB_007a8b74,0,0);
  DAT_01445250 = &DAT_014450e8;
  DAT_014450e8 = &PTR_FUN_013bcd78;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014450e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
  ;
  local_70 = "setAddonEnabled";
  uStack_98 = 0x1200000071;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007aa660 to 007aa68f has its CatchHandler @ 007aa8a4 */
  FUN_0126d9bc(&DAT_01445130,&local_a0,&local_40,&DAT_01444fe8,&LAB_007a8fa0,0,0);
  DAT_01445258 = &DAT_01445130;
  DAT_01445130 = &PTR_FUN_013bcdb0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01445130,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
  ;
  local_70 = "getAddonId";
  uStack_98 = 0x1300000071;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007aa6f4 to 007aa723 has its CatchHandler @ 007aa8a0 */
  FUN_0126d9bc(&DAT_01445178,&local_a0,&local_40,&DAT_01444fe8,&LAB_007a9430,0,0);
  DAT_01445260 = &DAT_01445178;
  DAT_01445178 = &PTR_FUN_013bcde8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01445178,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
  ;
  local_70 = "getPrivateValue";
  uStack_68._0_4_ = 0xf;
  uStack_98 = 0x1400000071;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007aa788 to 007aa7b7 has its CatchHandler @ 007aa89c */
  FUN_0126d9bc(&DAT_014451c0,&local_a0,&local_40,&DAT_01444fe8,&LAB_007a9b1c,0,0);
  DAT_01445268 = &DAT_014451c0;
  DAT_014451c0 = &PTR_FUN_013bce20;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014451c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Settings.cpp"
  ;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xf);
  uStack_98 = 0x1500000071;
  local_70 = "setPrivateValue";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007aa818 to 007aa847 has its CatchHandler @ 007aa898 */
  FUN_0126d9bc(&DAT_01445208,&local_a0,&local_40,&DAT_01444fe8,&LAB_007a9fe0,0,0);
  DAT_01445270 = &DAT_01445208;
  DAT_01445208 = &PTR_FUN_013bce58;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01445208,&PTR_LOOP_013a9710);
  return;
}

