// rea decompile_all
// name: _INIT_564
// address: 0x129df44
// body: available
// range: 0x129df44-0x129e64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_564(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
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
  local_50 = "cz.acrobits.ali.NetworkInterface";
  local_48 = 0x20;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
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
                    /* try { // try from 0129df8c to 0129dfbf has its CatchHandler @ 0129e6dc */
  FUN_0126eae8(&DAT_0149d838,
               "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp",
               0xa00000048,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0129dfd0 to 0129dfd7 has its CatchHandler @ 0129e65c */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0129dfec to 0129dff3 has its CatchHandler @ 0129e658 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149d838,&PTR_LOOP_013a9710);
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.ali.NetworkInterface$Address";
  local_48 = 0x28;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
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
                    /* try { // try from 0129e044 to 0129e07b has its CatchHandler @ 0129e694 */
  FUN_0126eae8(&DAT_0149d938,
               "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp",
               0xb00000048,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0129e08c to 0129e093 has its CatchHandler @ 0129e654 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 0129e0a8 to 0129e0af has its CatchHandler @ 0129e650 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149d938,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x297e39;
  uStack_78 = 0xf00000048;
  FUN_0064b728(&DAT_0149da38,&local_80,&DAT_0149d938,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149da38,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x297e39;
  uStack_78 = 0x1200000048;
  FUN_007d07b4(&DAT_0149da88,&local_80,&DAT_0149d838,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149da88,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)&DAT_00289bc9;
  uStack_78._0_4_ = 4;
  uStack_a8 = 0x1600000048;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e18c to 0129e1af has its CatchHandler @ 0129e680 */
  FUN_0126b128(&DAT_0149dad8,&local_b0,1,0,&local_50,&DAT_0149d938);
  DAT_0149dad8 = &PTR_FUN_013f9bf0;
  DAT_0149db18 = &DAT_014a4080;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149dad8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  uStack_78._0_4_ = 4;
  uStack_a8 = 0x1700000048;
  local_80 = (undefined **)&DAT_002b2e6b;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e214 to 0129e23f has its CatchHandler @ 0129e67c */
  FUN_0126b128(&DAT_0149db20,&local_b0,1,0,&local_50,&DAT_0149d938);
  DAT_0149db20 = &PTR_FUN_013f9c38;
  DAT_0149db60 = &DAT_014a4180;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149db20,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x2791ec;
  uStack_a8 = 0x1a00000048;
  uStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e2a8 to 0129e2cf has its CatchHandler @ 0129e678 */
  FUN_0126b128(&DAT_0149db68,&local_b0,1,0,&local_50,&DAT_0149d838);
  DAT_0149db68 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149db68,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)&DAT_0028ce4e;
  uStack_a8 = 0x1b00000048;
  uStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e32c to 0129e353 has its CatchHandler @ 0129e674 */
  FUN_0126b128(&DAT_0149dba8,&local_b0,1,0,&local_50,&DAT_0149d838);
  DAT_0149dba8 = &PTR_FUN_013a9728;
  DAT_0149dbe8 = &DAT_014a30c8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149dba8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x2b335c;
  uStack_a8 = 0x1c00000048;
  uStack_78._0_4_ = 7;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e3bc to 0129e3e3 has its CatchHandler @ 0129e670 */
  FUN_0126b128(&DAT_0149dbf0,&local_b0,1,0,&local_50,&DAT_0149d838);
  DAT_0149dc30 = &DAT_0149d938;
  DAT_0149dbf0 = &PTR_FUN_013f9c80;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149dbf0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x2c968c;
  uStack_a8 = 0x1d00000048;
  uStack_78._0_4_ = 9;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e444 to 0129e46b has its CatchHandler @ 0129e66c */
  FUN_0126b128(&DAT_0149dc38,&local_b0,1,0,&local_50,&DAT_0149d838);
  DAT_0149dc38 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149dc38,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x2bee0c;
  uStack_a8 = 0x1e00000048;
  uStack_78._0_4_ = 0x13;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0129e4c0 to 0129e4e7 has its CatchHandler @ 0129e668 */
  FUN_0126b128(&DAT_0149dc78,&local_b0,1,0,&local_50,&DAT_0149d838);
  DAT_0149dc78 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_0149dc78,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_78._0_4_ = 8;
  uStack_a8 = 0x2000000048;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
                    /* try { // try from 0129e548 to 0129e577 has its CatchHandler @ 0129e664 */
  FUN_0126d9bc(&DAT_0149dcb8,&local_b0,&local_50,&DAT_0149d938,&LAB_0129d0b0,&local_80,1);
  DAT_0149dd48 = &DAT_0149dcb8;
  DAT_0149dcb8 = &PTR_FUN_013f9cc8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149dcb8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/NetworkInterface.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
  uStack_a8 = 0x2100000048;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
                    /* try { // try from 0129e5d4 to 0129e603 has its CatchHandler @ 0129e660 */
  FUN_0126d9bc(&DAT_0149dd00,&local_b0,&local_50,&DAT_0149d838,&LAB_0129d680,&local_80,1);
  DAT_0149dd50 = &DAT_0149dd00;
  DAT_0149dd00 = &PTR_FUN_013f9d00;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149dd00,&PTR_LOOP_013a9710);
  return;
}

