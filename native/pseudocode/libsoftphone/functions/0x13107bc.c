// rea decompile_all
// name: _INIT_679
// address: 0x13107bc
// body: available
// range: 0x13107bc-0x1310ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_679(void)

{
  char *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined **ppuStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined **local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = (undefined **)0x29df7a;
  local_58 = 0x24;
  ppuStack_88 = (undefined **)0x0;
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
                    /* try { // try from 01310808 to 0131083f has its CatchHandler @ 01310ccc */
  FUN_0126eae8(&DAT_014abc68,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/internal/MessageLoop.cpp"
               ,0x1400000059,1,&DAT_014a2be8,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 01310850 to 01310857 has its CatchHandler @ 01310cac */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0131086c to 01310873 has its CatchHandler @ 01310ca8 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014abc68,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/internal/MessageLoop.cpp";
  local_90 = (undefined **)&DAT_00295cc1;
  uStack_b8 = 0x1600000059;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,3);
  FUN_0121c414(&local_60,&local_90);
                    /* try { // try from 013108c8 to 013108eb has its CatchHandler @ 01310cb8 */
  FUN_0126b128(&DAT_014abd68,&local_c0,1,1,&local_60,&DAT_014abc68);
  DAT_014abd68 = &PTR_FUN_013ff178;
  DAT_014abda8 = &DAT_014aba00;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126b450,&DAT_014abd68,&PTR_LOOP_013a9710);
  DAT_014abdb0 = 0;
  DAT_014abdb8 = &DAT_014abd68;
  local_90 = (undefined **)0x298050;
  ppuStack_88 = (undefined **)0x1a00000059;
  FUN_0064b728(&DAT_014abdc0,&local_90,&DAT_014abc68,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014abdc0,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x298050;
  local_c0 = "schedule";
  uStack_b8._0_4_ = 8;
  ppuStack_88 = (undefined **)0x1c00000059;
  local_60 = &PTR_s_silent_013f7740;
  FUN_0130e8f0(&DAT_014abe10,&local_90,1,&local_c0,&DAT_014abc68,&local_60,1);
  __cxa_atexit(FUN_0126cbac,&DAT_014abe10,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x298050;
  local_c0 = "pause";
  ppuStack_88 = (undefined **)0x1d00000059;
  uStack_b8._0_4_ = 5;
  FUN_0130ea0c(&DAT_014abe60,&local_90,1,&local_c0,&DAT_014abc68,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014abe60,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x298050;
  local_c0 = "resume";
  ppuStack_88 = (undefined **)0x1e00000059;
  uStack_b8._0_4_ = 6;
  FUN_0130ea0c(&DAT_014abeb0,&local_90,1,&local_c0,&DAT_014abc68,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014abeb0,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x298050;
  local_c0 = "isDue";
  ppuStack_88 = (undefined **)0x1f00000059;
  uStack_b8._0_4_ = 5;
  FUN_0130eb28(&DAT_014abf00,&local_90,1,&local_c0,&DAT_014abc68,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014abf00,&PTR_LOOP_013a9710);
  local_90 = (undefined **)0x298050;
  local_c0 = "isPaused";
  ppuStack_88 = (undefined **)0x2000000059;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,8);
  FUN_0130eb28(&DAT_014abf50,&local_90,1,&local_c0,&DAT_014abc68,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_014abf50,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/internal/MessageLoop.cpp";
  local_90 = (undefined **)0x2a7140;
  uStack_b8 = 0x2200000059;
  ppuStack_88._0_4_ = 0xe;
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
                    /* try { // try from 01310b8c to 01310bb7 has its CatchHandler @ 01310cb4 */
  FUN_0126d9bc(&DAT_014abfa0,&local_c0,&local_60,&DAT_014abc68,&LAB_0130fda8,&local_90,1);
  DAT_014ac030 = &DAT_014abfa0;
  DAT_014abfa0 = &PTR_FUN_013ff280;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014abfa0,&PTR_LOOP_013a9710);
  local_c0 = 
  "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/internal/MessageLoop.cpp";
  local_90 = (undefined **)&DAT_00298361;
  uStack_b8 = 0x2400000059;
  ppuStack_88 = (undefined **)CONCAT44(ppuStack_88._4_4_,3);
  FUN_0121c414(&local_60,&local_90);
  local_90 = &PTR_s_silent_013f7790;
  ppuStack_88 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 01310c28 to 01310c57 has its CatchHandler @ 01310cb0 */
  FUN_0126d9bc(&DAT_014abfe8,&local_c0,&local_60,&DAT_014abc68,&LAB_0131026c,&local_90,2);
  DAT_014ac038 = &DAT_014abfe8;
  DAT_014abfe8 = &PTR_FUN_013ff2b8;
  FUN_0121c4d4(&local_60);
  __cxa_atexit(FUN_0126dc08,&DAT_014abfe8,&PTR_LOOP_013a9710);
  return;
}

