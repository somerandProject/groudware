// rea decompile_all
// name: _INIT_186
// address: 0x78b900
// body: available
// range: 0x78b900-0x78bc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_186(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined **local_70;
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
  local_40 = "cz.acrobits.libsoftphone.Instance$Log";
  local_38 = 0x25;
  uStack_68 = 0;
  local_70 = (undefined **)0x0;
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
                    /* try { // try from 0078b944 to 0078b97b has its CatchHandler @ 0078bc70 */
  FUN_0126eae8(&DAT_01442990,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Log.cpp"
               ,0xc0000006c,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0078b98c to 0078b993 has its CatchHandler @ 0078bc4c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0078b9a8 to 0078b9af has its CatchHandler @ 0078bc48 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01442990,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Log.cpp"
  ;
  local_70 = (undefined **)&DAT_00277f48;
  uStack_98 = 0xe0000006c;
  uStack_68._0_4_ = 3;
  FUN_0121c414(&local_40,&local_70);
  local_70 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0078ba10 to 0078ba3b has its CatchHandler @ 0078bc5c */
  FUN_0126d9bc(&DAT_01442a90,&local_a0,&local_40,&DAT_01442990,&LAB_0078abe8,&local_70,1);
  DAT_01442bb0 = &DAT_01442a90;
  DAT_01442a90 = &PTR_FUN_013bb8e8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442a90,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Log.cpp"
  ;
  local_70 = (undefined **)0x2987b7;
  uStack_68._0_4_ = 5;
  uStack_98 = 0xf0000006c;
  FUN_0121c414(&local_40,&local_70);
  local_70 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0078baa4 to 0078bad3 has its CatchHandler @ 0078bc58 */
  FUN_0126d9bc(&DAT_01442ad8,&local_a0,&local_40,&DAT_01442990,&LAB_0078af1c,&local_70,1);
  DAT_01442bb8 = &DAT_01442ad8;
  DAT_01442ad8 = &PTR_FUN_013bb920;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442ad8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Log.cpp"
  ;
  uStack_68._0_4_ = 5;
  uStack_98 = 0x100000006c;
  local_70 = (undefined **)0x2a7623;
  FUN_0121c414(&local_40,&local_70);
  local_70 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0078bb38 to 0078bb67 has its CatchHandler @ 0078bc54 */
  FUN_0126d9bc(&DAT_01442b20,&local_a0,&local_40,&DAT_01442990,&LAB_0078b298,&local_70,1);
  DAT_01442bc0 = &DAT_01442b20;
  DAT_01442b20 = &PTR_FUN_013bb958;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442b20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Log.cpp"
  ;
  local_70 = (undefined **)0x2987bd;
  uStack_98 = 0x110000006c;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xd);
  FUN_0121c414(&local_40,&local_70);
  local_70 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 0078bbd0 to 0078bbff has its CatchHandler @ 0078bc50 */
  FUN_0126d9bc(&DAT_01442b68,&local_a0,&local_40,&DAT_01442990,&LAB_0078b5cc,&local_70,1);
  DAT_01442bc8 = &DAT_01442b68;
  DAT_01442b68 = &PTR_FUN_013bb990;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01442b68,&PTR_LOOP_013a9710);
  return;
}

