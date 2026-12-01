// rea decompile_all
// name: _INIT_214
// address: 0x7d6f84
// body: available
// range: 0x7d6f84-0x7d771b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_214(void)

{
  undefined8 local_c0;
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
  local_60 = "cz.acrobits.libsoftphone.SDK$Feature";
  local_58 = 0x24;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 007d6fd0 to 007d6fff has its CatchHandler @ 007d7830 */
  FUN_0065d8d8(&DAT_01447e68,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/SDK.Feature.cpp"
               ,0x70000006b,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 007d7010 to 007d7017 has its CatchHandler @ 007d7720 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 007d702c to 007d7033 has its CatchHandler @ 007d771c */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_01447e68,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01447f98 = (undefined **)&DAT_013a97e0;
  DAT_01447fa0 = &DAT_01447e68;
  DAT_01447fa8 = &PTR_FUN_013a97c0;
  DAT_01447fb0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x29594f;
                    /* try { // try from 007d7090 to 007d70a7 has its CatchHandler @ 007d7814 */
  FUN_012c3348(&DAT_01447f78,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01447f78 = &PTR_FUN_013bed48;
  DAT_01447f98 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01447f78,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01447fd8 = (undefined **)&DAT_013a97e0;
  DAT_01447fe0 = &DAT_01447e68;
  DAT_01447fe8 = &PTR_FUN_013a97c0;
  DAT_01447ff0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,7);
  local_90 = (undefined **)0x29b72f;
                    /* try { // try from 007d7104 to 007d711b has its CatchHandler @ 007d7804 */
  FUN_012c3348(&DAT_01447fb8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01447fb8 = &PTR_FUN_013bed48;
  DAT_01447fd8 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01447fb8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448018 = (undefined **)&DAT_013a97e0;
  DAT_01448020 = &DAT_01447e68;
  DAT_01448028 = &PTR_FUN_013a97c0;
  DAT_01448030 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x26f2df;
                    /* try { // try from 007d716c to 007d7183 has its CatchHandler @ 007d77f4 */
  FUN_012c3348(&DAT_01447ff8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01447ff8 = &PTR_FUN_013bed48;
  DAT_01448018 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01447ff8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448058 = (undefined **)&DAT_013a97e0;
  DAT_01448060 = &DAT_01447e68;
  DAT_01448068 = &PTR_FUN_013a97c0;
  DAT_01448070 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x2bc960;
                    /* try { // try from 007d71d4 to 007d71eb has its CatchHandler @ 007d77e4 */
  FUN_012c3348(&DAT_01448038,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448038 = &PTR_FUN_013bed48;
  DAT_01448058 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448038,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448098 = (undefined **)&DAT_013a97e0;
  DAT_014480a0 = &DAT_01447e68;
  DAT_014480a8 = &PTR_FUN_013a97c0;
  DAT_014480b0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  local_90 = (undefined **)0x2989b0;
                    /* try { // try from 007d723c to 007d7253 has its CatchHandler @ 007d77d4 */
  FUN_012c3348(&DAT_01448078,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448078 = &PTR_FUN_013bed48;
  DAT_01448098 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448078,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014480d8 = (undefined **)&DAT_013a97e0;
  DAT_014480e0 = &DAT_01447e68;
  DAT_014480e8 = &PTR_FUN_013a97c0;
  DAT_014480f0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0x10);
  local_90 = (undefined **)0x278084;
                    /* try { // try from 007d72a8 to 007d72bf has its CatchHandler @ 007d77c4 */
  FUN_012c3348(&DAT_014480b8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014480b8 = &PTR_FUN_013bed48;
  DAT_014480d8 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014480b8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448118 = (undefined **)&DAT_013a97e0;
  DAT_01448120 = &DAT_01447e68;
  DAT_01448128 = &PTR_FUN_013a97c0;
  DAT_01448130 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xf);
  local_90 = (undefined **)0x29e763;
                    /* try { // try from 007d7310 to 007d7327 has its CatchHandler @ 007d77b4 */
  FUN_012c3348(&DAT_014480f8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014480f8 = &PTR_FUN_013bed48;
  DAT_01448118 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014480f8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448158 = (undefined **)&DAT_013a97e0;
  DAT_01448160 = &DAT_01447e68;
  DAT_01448168 = &PTR_FUN_013a97c0;
  DAT_01448170 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xc);
  local_90 = (undefined **)0x29b737;
                    /* try { // try from 007d737c to 007d7393 has its CatchHandler @ 007d77a4 */
  FUN_012c3348(&DAT_01448138,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448138 = &PTR_FUN_013bed48;
  DAT_01448158 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448138,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448198 = (undefined **)&DAT_013a97e0;
  DAT_014481a0 = &DAT_01447e68;
  DAT_014481a8 = &PTR_FUN_013a97c0;
  DAT_014481b0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,4);
  local_90 = (undefined **)&DAT_002bf9d6;
                    /* try { // try from 007d73e4 to 007d73fb has its CatchHandler @ 007d7794 */
  FUN_012c3348(&DAT_01448178,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448178 = &PTR_FUN_013bed48;
  DAT_01448198 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448178,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014481d8 = (undefined **)&DAT_013a97e0;
  DAT_014481e0 = &DAT_01447e68;
  DAT_014481e8 = &PTR_FUN_013a97c0;
  DAT_014481f0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  local_90 = (undefined **)0x29b518;
                    /* try { // try from 007d7450 to 007d7467 has its CatchHandler @ 007d7784 */
  FUN_012c3348(&DAT_014481b8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014481b8 = &PTR_FUN_013bed48;
  DAT_014481d8 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014481b8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448218 = (undefined **)&DAT_013a97e0;
  DAT_01448220 = &DAT_01447e68;
  DAT_01448228 = &PTR_FUN_013a97c0;
  DAT_01448230 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,8);
  local_90 = (undefined **)0x29e773;
                    /* try { // try from 007d74b8 to 007d74cf has its CatchHandler @ 007d7774 */
  FUN_012c3348(&DAT_014481f8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014481f8 = &PTR_FUN_013bed48;
  DAT_01448218 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014481f8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448258 = (undefined **)&DAT_013a97e0;
  DAT_01448260 = &DAT_01447e68;
  DAT_01448268 = &PTR_FUN_013a97c0;
  DAT_01448270 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x2bc96c;
                    /* try { // try from 007d7524 to 007d753b has its CatchHandler @ 007d7764 */
  FUN_012c3348(&DAT_01448238,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448238 = &PTR_FUN_013bed48;
  DAT_01448258 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448238,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448298 = (undefined **)&DAT_013a97e0;
  DAT_014482a0 = &DAT_01447e68;
  DAT_014482a8 = &PTR_FUN_013a97c0;
  DAT_014482b0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xd);
  local_90 = (undefined **)0x27e1f2;
                    /* try { // try from 007d7588 to 007d759f has its CatchHandler @ 007d7754 */
  FUN_012c3348(&DAT_01448278,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448278 = &PTR_FUN_013bed48;
  DAT_01448298 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448278,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_014482d8 = (undefined **)&DAT_013a97e0;
  DAT_014482e0 = &DAT_01447e68;
  DAT_014482e8 = &PTR_FUN_013a97c0;
  DAT_014482f0 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2acd15;
                    /* try { // try from 007d75f4 to 007d760b has its CatchHandler @ 007d7744 */
  FUN_012c3348(&DAT_014482b8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014482b8 = &PTR_FUN_013bed48;
  DAT_014482d8 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014482b8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448318 = (undefined **)&DAT_013a97e0;
  DAT_01448320 = &DAT_01447e68;
  DAT_01448328 = &PTR_FUN_013a97c0;
  DAT_01448330 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,9);
  local_90 = (undefined **)0x2c8caa;
                    /* try { // try from 007d765c to 007d7673 has its CatchHandler @ 007d7734 */
  FUN_012c3348(&DAT_014482f8,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_014482f8 = &PTR_FUN_013bed48;
  DAT_01448318 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_014482f8,&PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01448358 = (undefined **)&DAT_013a97e0;
  DAT_01448360 = &DAT_01447e68;
  DAT_01448368 = &PTR_FUN_013a97c0;
  DAT_01448370 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,0xb);
  local_90 = (undefined **)0x2c8cb4;
                    /* try { // try from 007d76c8 to 007d76df has its CatchHandler @ 007d7724 */
  FUN_012c3348(&DAT_01448338,&PTR_PTR_013bed88,&DAT_01447e68,&local_90);
  DAT_01448338 = &PTR_FUN_013bed48;
  DAT_01448358 = &PTR_FUN_013bed70;
  __cxa_atexit(FUN_007d6e7c,&DAT_01448338,&PTR_LOOP_013a9710);
  return;
}

