// rea decompile_all
// name: _INIT_149
// address: 0x72d00c
// body: available
// range: 0x72d00c-0x72d733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_149(void)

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
  local_40 = "cz.acrobits.libsoftphone.mergeable.MergeableXml";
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
                    /* try { // try from 0072d050 to 0072d087 has its CatchHandler @ 0072d778 */
  FUN_0126eae8(&DAT_0143b930,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
               ,0xb00000076,1,&DAT_0149e1b8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0072d098 to 0072d09f has its CatchHandler @ 0072d738 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 0072d0b4 to 0072d0bb has its CatchHandler @ 0072d734 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143b930,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "getXml";
  uStack_98 = 0xe00000076;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d110 to 0072d13b has its CatchHandler @ 0072d764 */
  FUN_0126d9bc(&DAT_0143ba30,&local_a0,&local_40,&DAT_0143b930,&LAB_00727fac,0,0);
  DAT_0143bd48 = &DAT_0143ba30;
  DAT_0143ba30 = &PTR_FUN_013b7ee8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ba30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "getId";
  uStack_98 = 0xf00000076;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d1a0 to 0072d1cf has its CatchHandler @ 0072d760 */
  FUN_0126d9bc(&DAT_0143ba78,&local_a0,&local_40,&DAT_0143b930,&LAB_00728598,0,0);
  DAT_0143bd50 = &DAT_0143ba78;
  DAT_0143ba78 = &PTR_FUN_013b7f20;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ba78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "getString";
  uStack_98 = 0x1000000076;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d234 to 0072d263 has its CatchHandler @ 0072d75c */
  FUN_0126d9bc(&DAT_0143bac0,&local_a0,&local_40,&DAT_0143b930,&LAB_00728a98,0,0);
  DAT_0143bd58 = &DAT_0143bac0;
  DAT_0143bac0 = &PTR_FUN_013b7f58;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bac0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "setId";
  uStack_98 = 0x1100000076;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d2c8 to 0072d2f7 has its CatchHandler @ 0072d758 */
  FUN_0126d9bc(&DAT_0143bb08,&local_a0,&local_40,&DAT_0143b930,&LAB_0072905c,0,0);
  DAT_0143bd60 = &DAT_0143bb08;
  DAT_0143bb08 = &PTR_FUN_013b7f90;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bb08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "toString";
  uStack_98 = 0x1200000076;
  uStack_68._0_4_ = 8;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d35c to 0072d38b has its CatchHandler @ 0072d754 */
  FUN_0126d9bc(&DAT_0143bb50,&local_a0,&local_40,&DAT_0143b930,&LAB_007299e4,0,0);
  DAT_0143bd68 = &DAT_0143bb50;
  DAT_0143bb50 = &PTR_FUN_013b7fc8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bb50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "merge";
  uStack_98 = 0x1300000076;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d3f0 to 0072d41f has its CatchHandler @ 0072d750 */
  FUN_0126d9bc(&DAT_0143bb98,&local_a0,&local_40,&DAT_0143b930,&LAB_00729f0c,0,0);
  DAT_0143bd70 = &DAT_0143bb98;
  DAT_0143bb98 = &PTR_FUN_013b8000;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bb98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "mergeValue";
  uStack_68._0_4_ = 10;
  uStack_98 = 0x1700000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d484 to 0072d4b3 has its CatchHandler @ 0072d74c */
  FUN_0126d9bc(&DAT_0143bbe0,&local_a0,&local_40,&DAT_0143b930,&LAB_0072aa08,0,0);
  DAT_0143bd78 = &DAT_0143bbe0;
  DAT_0143bbe0 = &PTR_FUN_013b8038;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bbe0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "mergeValue";
  uStack_68._0_4_ = 10;
  uStack_98 = 0x1a00000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d50c to 0072d53b has its CatchHandler @ 0072d748 */
  FUN_0126d9bc(&DAT_0143bc28,&local_a0,&local_40,&DAT_0143b930,&LAB_0072b450,0,0);
  DAT_0143bd80 = &DAT_0143bc28;
  DAT_0143bc28 = &PTR_FUN_013b8070;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bc28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "canMergeValue";
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x1e00000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d5a0 to 0072d5cf has its CatchHandler @ 0072d744 */
  FUN_0126d9bc(&DAT_0143bc70,&local_a0,&local_40,&DAT_0143b930,&LAB_0072bb10,0,0);
  DAT_0143bd88 = &DAT_0143bc70;
  DAT_0143bc70 = &PTR_FUN_013b80a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bc70,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "canMergeValue";
  uStack_68._0_4_ = 0xd;
  uStack_98 = 0x2100000076;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d628 to 0072d657 has its CatchHandler @ 0072d740 */
  FUN_0126d9bc(&DAT_0143bcb8,&local_a0,&local_40,&DAT_0143b930,&LAB_0072c3cc,0,0);
  DAT_0143bd90 = &DAT_0143bcb8;
  DAT_0143bcb8 = &PTR_FUN_013b80e0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bcb8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/mergeable/MergeableXml.cpp"
  ;
  local_70 = "removeAll";
  uStack_98 = 0x2200000076;
  uStack_68 = CONCAT44(uStack_68._4_4_,9);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0072d6bc to 0072d6eb has its CatchHandler @ 0072d73c */
  FUN_0126d9bc(&DAT_0143bd00,&local_a0,&local_40,&DAT_0143b930,&LAB_0072ca90,0,0);
  DAT_0143bd98 = &DAT_0143bd00;
  DAT_0143bd00 = &PTR_FUN_013b8118;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0143bd00,&PTR_LOOP_013a9710);
  return;
}

