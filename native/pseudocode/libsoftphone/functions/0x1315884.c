// rea decompile_all
// name: _INIT_682
// address: 0x1315884
// body: available
// range: 0x1315884-0x1315ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_682(void)

{
  undefined8 local_b0;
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
  local_50 = "cz.acrobits.ali.net.NativeTransport";
  local_48 = 0x23;
  uStack_78 = 0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 013158cc to 013158fb has its CatchHandler @ 01315d60 */
  FUN_0065d8d8(&DAT_014ac300,
               "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/net/NativeTransport.cpp"
               ,0x600000058,1,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 0131590c to 01315913 has its CatchHandler @ 01315cd0 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 01315928 to 0131592f has its CatchHandler @ 01315ccc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&DAT_014ac300,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac430 = (undefined **)&DAT_013a97e0;
  DAT_014ac438 = &DAT_014ac300;
  DAT_014ac440 = &PTR_FUN_013a97c0;
  DAT_014ac448 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xb);
  local_80 = (undefined **)0x29e346;
                    /* try { // try from 0131598c to 013159a3 has its CatchHandler @ 01315d44 */
  FUN_012c3348(&DAT_014ac410,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac410 = &PTR_FUN_013ff440;
  DAT_014ac430 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac410,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac470 = (undefined **)&DAT_013a97e0;
  DAT_014ac478 = &DAT_014ac300;
  DAT_014ac480 = &PTR_FUN_013a97c0;
  DAT_014ac488 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
  local_80 = (undefined **)0x2860a5;
                    /* try { // try from 01315a00 to 01315a17 has its CatchHandler @ 01315d34 */
  FUN_012c3348(&DAT_014ac450,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac450 = &PTR_FUN_013ff440;
  DAT_014ac470 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac450,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac4b0 = (undefined **)&DAT_013a97e0;
  DAT_014ac4b8 = &DAT_014ac300;
  DAT_014ac4c0 = &PTR_FUN_013a97c0;
  DAT_014ac4c8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,4);
  local_80 = (undefined **)&DAT_00281bc3;
                    /* try { // try from 01315a68 to 01315a7f has its CatchHandler @ 01315d24 */
  FUN_012c3348(&DAT_014ac490,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac490 = &PTR_FUN_013ff440;
  DAT_014ac4b0 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac490,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac4f0 = (undefined **)&DAT_013a97e0;
  DAT_014ac4f8 = &DAT_014ac300;
  DAT_014ac500 = &PTR_FUN_013a97c0;
  DAT_014ac508 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,0xb);
  local_80 = (undefined **)0x2926f6;
                    /* try { // try from 01315ad4 to 01315aeb has its CatchHandler @ 01315d14 */
  FUN_012c3348(&DAT_014ac4d0,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac4d0 = &PTR_FUN_013ff440;
  DAT_014ac4f0 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac4d0,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac530 = (undefined **)&DAT_013a97e0;
  DAT_014ac538 = &DAT_014ac300;
  DAT_014ac540 = &PTR_FUN_013a97c0;
  DAT_014ac548 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,8);
  local_80 = (undefined **)0x2c25d6;
                    /* try { // try from 01315b3c to 01315b53 has its CatchHandler @ 01315d04 */
  FUN_012c3348(&DAT_014ac510,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac510 = &PTR_FUN_013ff440;
  DAT_014ac530 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac510,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac570 = (undefined **)&DAT_013a97e0;
  DAT_014ac578 = &DAT_014ac300;
  DAT_014ac580 = &PTR_FUN_013a97c0;
  DAT_014ac588 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,5);
  local_80 = (undefined **)0x2c7ebc;
                    /* try { // try from 01315ba8 to 01315bbf has its CatchHandler @ 01315cf4 */
  FUN_012c3348(&DAT_014ac550,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac550 = &PTR_FUN_013ff440;
  DAT_014ac570 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac550,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac5b0 = (undefined **)&DAT_013a97e0;
  DAT_014ac5b8 = &DAT_014ac300;
  DAT_014ac5c0 = &PTR_FUN_013a97c0;
  DAT_014ac5c8 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,3);
  local_80 = (undefined **)&DAT_00297baf;
                    /* try { // try from 01315c10 to 01315c27 has its CatchHandler @ 01315ce4 */
  FUN_012c3348(&DAT_014ac590,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac590 = &PTR_FUN_013ff440;
  DAT_014ac5b0 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac590,&PTR_LOOP_013a9710);
  local_80 = &PTR_FUN_013a97c0;
  uStack_78 = 0;
  DAT_014ac5f0 = (undefined **)&DAT_013a97e0;
  DAT_014ac5f8 = &DAT_014ac300;
  DAT_014ac600 = &PTR_FUN_013a97c0;
  DAT_014ac608 = 0;
  FUN_0126cb58(&local_80);
  uStack_78 = CONCAT44(uStack_78._4_4_,6);
  local_80 = (undefined **)0x29ac71;
                    /* try { // try from 01315c7c to 01315c93 has its CatchHandler @ 01315cd4 */
  FUN_012c3348(&DAT_014ac5d0,&PTR_PTR_013ff480,&DAT_014ac300,&local_80);
  DAT_014ac5d0 = &PTR_FUN_013ff440;
  DAT_014ac5f0 = &PTR_LAB_013ff468;
  __cxa_atexit(FUN_01313404,&DAT_014ac5d0,&PTR_LOOP_013a9710);
  return;
}

