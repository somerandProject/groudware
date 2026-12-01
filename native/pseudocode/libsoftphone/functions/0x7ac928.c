// rea decompile_all
// name: _INIT_199
// address: 0x7ac928
// body: available
// range: 0x7ac928-0x7acf4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_199(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.libsoftphone.Instance$State";
  local_58 = 0x27;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = (char *)0x0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 007ac974 to 007ac9a7 has its CatchHandler @ 007acfc8 */
  FUN_0065d8d8(&DAT_01445278,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
               ,0xa0000006e,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007ac9b8 to 007ac9bf has its CatchHandler @ 007acf50 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007ac9d4 to 007ac9db has its CatchHandler @ 007acf4c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01445278,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014453a8 = (undefined **)&DAT_013a97e0;
  DAT_014453b0 = &DAT_01445278;
  DAT_014453b8 = &PTR_FUN_013a97c0;
  DAT_014453c0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_0028cd9c;
                    /* try { // try from 007aca38 to 007aca4f has its CatchHandler @ 007acfac */
  FUN_012c3348(&DAT_01445388,&PTR_PTR_013bced8,&DAT_01445278,&local_90);
  DAT_01445388 = &PTR_FUN_013bce98;
  DAT_014453a8 = &PTR_LAB_013bcec0;
  __cxa_atexit(FUN_007aa90c,&DAT_01445388,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014453e8 = (undefined **)&DAT_013a97e0;
  DAT_014453f0 = &DAT_01445278;
  DAT_014453f8 = &PTR_FUN_013a97c0;
  DAT_01445400 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x27800e;
                    /* try { // try from 007acaac to 007acac3 has its CatchHandler @ 007acf9c */
  FUN_012c3348(&DAT_014453c8,&PTR_PTR_013bced8,&DAT_01445278,&local_90);
  DAT_014453c8 = &PTR_FUN_013bce98;
  DAT_014453e8 = &PTR_LAB_013bcec0;
  __cxa_atexit(FUN_007aa90c,&DAT_014453c8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01445428 = (undefined **)&DAT_013a97e0;
  DAT_01445430 = &DAT_01445278;
  DAT_01445438 = &PTR_FUN_013a97c0;
  DAT_01445440 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x292863;
                    /* try { // try from 007acb14 to 007acb2b has its CatchHandler @ 007acf8c */
  FUN_012c3348(&DAT_01445408,&PTR_PTR_013bced8,&DAT_01445278,&local_90);
  DAT_01445408 = &PTR_FUN_013bce98;
  DAT_01445428 = &PTR_LAB_013bcec0;
  __cxa_atexit(FUN_007aa90c,&DAT_01445408,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01445468 = (undefined **)&DAT_013a97e0;
  DAT_01445470 = &DAT_01445278;
  DAT_01445478 = &PTR_FUN_013a97c0;
  DAT_01445480 = 0;
  FUN_0126cb58(&local_90);
  uStack_88._0_4_ = 6;
  local_90 = (undefined **)0x2bf49f;
                    /* try { // try from 007acb80 to 007acb97 has its CatchHandler @ 007acf7c */
  FUN_012c3348(&DAT_01445448,&PTR_PTR_013bced8,&DAT_01445278,&local_90);
  DAT_01445448 = &PTR_FUN_013bce98;
  DAT_01445468 = &PTR_LAB_013bcec0;
  __cxa_atexit(FUN_007aa90c,&DAT_01445448,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)&DAT_00277f48;
  uStack_b8 = 0x110000006e;
  uStack_88._0_4_ = 3;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007acbe8 to 007acc17 has its CatchHandler @ 007acf68 */
  FUN_0126d9bc(&DAT_01445488,&local_c0,&local_60,&DAT_01445278,&LAB_007aaf80,0,0);
  DAT_01445638 = &DAT_01445488;
  DAT_01445488 = &PTR_FUN_013bcfb0;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01445488,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)0x2a1c5d;
  uStack_b8 = 0x120000006e;
  uStack_88._0_4_ = 6;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007acc7c to 007accab has its CatchHandler @ 007acf64 */
  FUN_0126d9bc(&DAT_014454d0,&local_c0,&local_60,&DAT_01445278,&LAB_007ab3b0,0,0);
  DAT_01445640 = &DAT_014454d0;
  DAT_014454d0 = &PTR_FUN_013bcfe8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014454d0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)0x275098;
  uStack_b8 = 0x130000006e;
  uStack_88._0_4_ = 9;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007acd10 to 007acd3f has its CatchHandler @ 007acf60 */
  FUN_0126d9bc(&DAT_01445518,&local_c0,&local_60,&DAT_01445278,&LAB_007abb14,0,0);
  DAT_01445648 = &DAT_01445518;
  DAT_01445518 = &PTR_FUN_013bd020;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01445518,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)0x27afdf;
  uStack_b8 = 0x140000006e;
  uStack_88._0_4_ = 7;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007acda4 to 007acdd3 has its CatchHandler @ 007acf5c */
  FUN_0126d9bc(&DAT_01445560,&local_c0,&local_60,&DAT_01445278,&LAB_007abe94,0,0);
  DAT_01445650 = &DAT_01445560;
  DAT_01445560 = &PTR_FUN_013bd058;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_01445560,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)0x2bf91b;
  uStack_b8 = 0x150000006e;
  uStack_88._0_4_ = 0xd;
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007ace38 to 007ace67 has its CatchHandler @ 007acf58 */
  FUN_0126d9bc(&DAT_014455a8,&local_c0,&local_60,&DAT_01445278,&LAB_007ac210,0,0);
  DAT_01445658 = &DAT_014455a8;
  DAT_014455a8 = &PTR_FUN_013bd090;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014455a8,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.State.cpp"
  ;
  local_90 = (undefined **)0x2a765e;
  uStack_b8 = 0x160000006e;
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 007acecc to 007acefb has its CatchHandler @ 007acf54 */
  FUN_0126d9bc(&DAT_014455f0,&local_c0,&local_60,&DAT_01445278,&LAB_007ac59c,0,0);
  DAT_01445660 = &DAT_014455f0;
  DAT_014455f0 = &PTR_FUN_013bd0c8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014455f0,&PTR_LOOP_013a9710);
  return;
}

