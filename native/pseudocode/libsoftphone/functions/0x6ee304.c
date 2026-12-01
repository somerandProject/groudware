// rea decompile_all
// name: _INIT_108
// address: 0x6ee304
// body: available
// range: 0x6ee304-0x6ee7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_108(void)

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
  local_50 = "cz.acrobits.libsoftphone.index.IndexDocument";
  local_48 = 0x2c;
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
                    /* try { // try from 006ee34c to 006ee37f has its CatchHandler @ 006ee850 */
  FUN_0126eae8(&DAT_01434988,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
               ,0x900000073,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006ee390 to 006ee397 has its CatchHandler @ 006ee7e0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 006ee3ac to 006ee3b3 has its CatchHandler @ 006ee7dc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01434988,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.libsoftphone.index.IndexDocument$Field";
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
                    /* try { // try from 006ee404 to 006ee43b has its CatchHandler @ 006ee808 */
  FUN_0126eae8(&DAT_01434a88,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
               ,0xa00000073,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 006ee44c to 006ee453 has its CatchHandler @ 006ee7d8 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 006ee468 to 006ee46f has its CatchHandler @ 006ee7d4 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01434a88,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  uStack_78 = 0xc00000073;
  FUN_0064b728(&DAT_01434b88,&local_80,&DAT_01434988,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01434b88,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  uStack_78 = 0x1000000073;
  FUN_0064b728(&DAT_01434bd8,&local_80,&DAT_01434a88,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01434bd8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  local_80 = "type";
  uStack_a8 = 0x1300000073;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006ee550 to 006ee573 has its CatchHandler @ 006ee7f4 */
  FUN_0126b128(&DAT_01434c28,&local_b0,1,0,&local_50,&DAT_01434988);
  DAT_01434c28 = &PTR_FUN_013aa0f8;
  DAT_01434c68 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01434c28,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  local_80 = "id";
  uStack_a8 = 0x1400000073;
  uStack_78._0_4_ = 2;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006ee5dc to 006ee603 has its CatchHandler @ 006ee7f0 */
  FUN_0126b128(&DAT_01434c70,&local_b0,1,0,&local_50,&DAT_01434988);
  DAT_01434cb0 = &DAT_014a30c8;
  DAT_01434c70 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01434c70,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  local_80 = "fields";
  uStack_a8 = 0x1500000073;
  uStack_78._0_4_ = 6;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006ee65c to 006ee683 has its CatchHandler @ 006ee7ec */
  FUN_0126b128(&DAT_01434cb8,&local_b0,1,0,&local_50,&DAT_01434988);
  DAT_01434cb8 = &PTR_FUN_013b01c0;
  DAT_01434cf8 = &DAT_014a5a80;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01434cb8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  local_80 = "name";
  uStack_a8 = 0x1900000073;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006ee6ec to 006ee713 has its CatchHandler @ 006ee7e8 */
  FUN_0126b128(&DAT_01434d00,&local_b0,1,0,&local_50,&DAT_01434a88);
  DAT_01434d40 = &DAT_014a30c8;
  DAT_01434d00 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01434d00,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/index/IndexDocument.cpp"
  ;
  local_80 = "value";
  uStack_a8 = 0x1a00000073;
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 006ee76c to 006ee793 has its CatchHandler @ 006ee7e4 */
  FUN_0126b128(&DAT_01434d48,&local_b0,1,0,&local_50,&DAT_01434a88);
  DAT_01434d88 = &DAT_014a30c8;
  DAT_01434d48 = &PTR_FUN_013aa0f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01434d48,&PTR_LOOP_013a9710);
  return;
}

