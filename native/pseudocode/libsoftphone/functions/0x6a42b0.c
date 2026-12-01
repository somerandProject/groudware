// rea decompile_all
// name: _INIT_69
// address: 0x6a42b0
// body: available
// range: 0x6a42b0-0x6a4c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_69(void)

{
  undefined **local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  long *local_128;
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108 [2];
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [24];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006a4320 to 006a432b has its CatchHandler @ 006a4ccc */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 006a434c to 006a4357 has its CatchHandler @ 006a4cc8 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 006a437c to 006a4387 has its CatchHandler @ 006a4cc4 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 006a43a8 to 006a43b3 has its CatchHandler @ 006a4cc0 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 006a43d8 to 006a43e3 has its CatchHandler @ 006a4cbc */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 006a4408 to 006a4413 has its CatchHandler @ 006a4cb8 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0142d910 = 0;
  DAT_0142d918 = 0;
                    /* try { // try from 006a4428 to 006a44b3 has its CatchHandler @ 006a4cf0 */
  FUN_0065a2e4(&DAT_0142d910,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0142d910,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0142d910,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0142d910,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0142d910,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0142d910,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0142d910,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0142d910,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_0142d920,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142d920,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_0142d930,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142d930,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_0142d940,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0142d940,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.data.ResolvedPeerAddress";
  local_68 = 0x31;
  uStack_148 = 0;
  local_150 = (undefined **)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 006a45e8 to 006a461f has its CatchHandler @ 006a4c68 */
  FUN_0126eae8(&DAT_0142d950,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
               ,0xc00000078,1,&DAT_0149dd58,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006a4630 to 006a4637 has its CatchHandler @ 006a4c38 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 006a464c to 006a4653 has its CatchHandler @ 006a4c34 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0142d950,&PTR_LOOP_013a9710);
  local_150 = (undefined **)0x2aa1b4;
  uStack_148 = 0xe00000078;
  FUN_0064b728(&DAT_0142da50,&local_150,&DAT_0142d950,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0142da50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x29e448;
  uStack_98 = 0x1000000078;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a46f8 to 006a4723 has its CatchHandler @ 006a4c5c */
  FUN_0126d9bc(&DAT_0142daa0,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a1cb8,&local_150,1);
  DAT_0142dda8 = &DAT_0142daa0;
  DAT_0142daa0 = &PTR_FUN_013af8b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142daa0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x2b01f6;
  uStack_98 = 0x1200000078;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a478c to 006a47bb has its CatchHandler @ 006a4c58 */
  FUN_0126d9bc(&DAT_0142dae8,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a25cc,&local_150,1);
  DAT_0142ddb0 = &DAT_0142dae8;
  DAT_0142dae8 = &PTR_FUN_013af8e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dae8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x2928ee;
  uStack_98 = 0x1300000078;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a4824 to 006a4853 has its CatchHandler @ 006a4c54 */
  FUN_0126d9bc(&DAT_0142db30,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a2cf4,&local_150,1);
  DAT_0142ddb8 = &DAT_0142db30;
  DAT_0142db30 = &PTR_FUN_013af920;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142db30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x27aa74;
  uStack_98 = 0x1400000078;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a48bc to 006a48eb has its CatchHandler @ 006a4c50 */
  FUN_0126d9bc(&DAT_0142db78,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a2fe0,&local_150,1);
  DAT_0142ddc0 = &DAT_0142db78;
  DAT_0142db78 = &PTR_FUN_013af958;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142db78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x2984d2;
  uStack_98 = 0x1500000078;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a4954 to 006a4983 has its CatchHandler @ 006a4c4c */
  FUN_0126d9bc(&DAT_0142dbc0,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a32cc,&local_150,1);
  DAT_0142ddc8 = &DAT_0142dbc0;
  DAT_0142dbc0 = &PTR_FUN_013af990;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dbc0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x283a62;
  uStack_98 = 0x1600000078;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a49ec to 006a4a1b has its CatchHandler @ 006a4c48 */
  FUN_0126d9bc(&DAT_0142dc08,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a35b8,&local_150,1);
  DAT_0142ddd0 = &DAT_0142dc08;
  DAT_0142dc08 = &PTR_FUN_013af9c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dc08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x2acdc8;
  uStack_98 = 0x1700000078;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a4a84 to 006a4ab3 has its CatchHandler @ 006a4c44 */
  FUN_0126d9bc(&DAT_0142dc50,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a38a4,&local_150,1);
  DAT_0142ddd8 = &DAT_0142dc50;
  DAT_0142dc50 = &PTR_FUN_013afa00;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dc50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  local_150 = (undefined **)0x2b33e9;
  uStack_148._0_4_ = 0x11;
  uStack_98 = 0x1800000078;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a4b1c to 006a4b4b has its CatchHandler @ 006a4c40 */
  FUN_0126d9bc(&DAT_0142dc98,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a3b90,&local_150,1);
  DAT_0142dde0 = &DAT_0142dc98;
  DAT_0142dc98 = &PTR_FUN_013afa38;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dc98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/ResolvedPeerAddress.cpp"
  ;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x11);
  uStack_98 = 0x1900000078;
  local_150 = (undefined **)0x29b3b1;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 006a4bb0 to 006a4bdf has its CatchHandler @ 006a4c3c */
  FUN_0126d9bc(&DAT_0142dce0,&local_a0,&pcStack_70,&DAT_0142d950,&LAB_006a3e7c,&local_150,1);
  DAT_0142dde8 = &DAT_0142dce0;
  DAT_0142dce0 = &PTR_FUN_013afa70;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0142dce0,&PTR_LOOP_013a9710);
  return;
}

