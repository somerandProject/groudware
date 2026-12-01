// rea decompile_all
// name: _INIT_197
// address: 0x7a825c
// body: available
// range: 0x7a825c-0x7a87d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_197(void)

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
  local_40 = "cz.acrobits.libsoftphone.Instance$Security$ZRTP";
  local_38 = 0x2f;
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
                    /* try { // try from 007a82a0 to 007a82d7 has its CatchHandler @ 007a8810 */
  FUN_0126eae8(&DAT_01444c68,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
               ,0x900000076,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007a82e8 to 007a82ef has its CatchHandler @ 007a87dc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 007a8304 to 007a830b has its CatchHandler @ 007a87d8 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01444c68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "dismissSas";
  uStack_98 = 0xb00000076;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a8360 to 007a838b has its CatchHandler @ 007a87fc */
  FUN_0126d9bc(&DAT_01444d68,&local_a0,&local_40,&DAT_01444c68,&LAB_007a6740,0,0);
  DAT_01444fa8 = &DAT_01444d68;
  DAT_01444d68 = &PTR_FUN_013bcbb8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444d68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "isSasDismissed";
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0xc00000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a83f0 to 007a841f has its CatchHandler @ 007a87f8 */
  FUN_0126d9bc(&DAT_01444db0,&local_a0,&local_40,&DAT_01444c68,&LAB_007a6a7c,0,0);
  DAT_01444fb0 = &DAT_01444db0;
  DAT_01444db0 = &PTR_FUN_013bcbf0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444db0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  uStack_68._0_4_ = 0xe;
  uStack_98 = 0xd00000076;
  local_70 = "setSasVerified";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a8480 to 007a84af has its CatchHandler @ 007a87f4 */
  FUN_0126d9bc(&DAT_01444df8,&local_a0,&local_40,&DAT_01444c68,&LAB_007a6db8,0,0);
  DAT_01444fb8 = &DAT_01444df8;
  DAT_01444df8 = &PTR_FUN_013bcc28;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444df8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "toggleEnrollmentAccepted";
  uStack_98 = 0xe00000076;
  uStack_68._0_4_ = 0x18;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a8514 to 007a8543 has its CatchHandler @ 007a87f0 */
  FUN_0126d9bc(&DAT_01444e40,&local_a0,&local_40,&DAT_01444c68,&LAB_007a7140,0,0);
  DAT_01444fc0 = &DAT_01444e40;
  DAT_01444e40 = &PTR_FUN_013bcc60;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444e40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "isEnrollmentDismissed";
  uStack_98 = 0xf00000076;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a85a8 to 007a85d7 has its CatchHandler @ 007a87ec */
  FUN_0126d9bc(&DAT_01444e88,&local_a0,&local_40,&DAT_01444c68,&LAB_007a747c,0,0);
  DAT_01444fc8 = &DAT_01444e88;
  DAT_01444e88 = &PTR_FUN_013bcc98;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444e88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "getCallerId";
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x1000000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a863c to 007a866b has its CatchHandler @ 007a87e8 */
  FUN_0126d9bc(&DAT_01444ed0,&local_a0,&local_40,&DAT_01444c68,&LAB_007a77b8,0,0);
  DAT_01444fd0 = &DAT_01444ed0;
  DAT_01444ed0 = &PTR_FUN_013bccd0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444ed0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  uStack_68._0_4_ = 0xb;
  uStack_98 = 0x1100000076;
  local_70 = "setCallerId";
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a86cc to 007a86fb has its CatchHandler @ 007a87e4 */
  FUN_0126d9bc(&DAT_01444f18,&local_a0,&local_40,&DAT_01444c68,&LAB_007a7b44,0,0);
  DAT_01444fd8 = &DAT_01444f18;
  DAT_01444f18 = &PTR_FUN_013bcd08;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444f18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Security.ZRTP.cpp"
  ;
  local_70 = "clearCache";
  uStack_98 = 0x1200000076;
  uStack_68 = CONCAT44(uStack_68._4_4_,10);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007a8760 to 007a878f has its CatchHandler @ 007a87e0 */
  FUN_0126d9bc(&DAT_01444f60,&local_a0,&local_40,&DAT_01444c68,&LAB_007a7edc,0,0);
  DAT_01444fe0 = &DAT_01444f60;
  DAT_01444f60 = &PTR_FUN_013bcd40;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01444f60,&PTR_LOOP_013a9710);
  return;
}

