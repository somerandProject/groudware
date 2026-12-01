// rea decompile_all
// name: FUN_0082654c
// address: 0x82654c
// body: available
// range: 0x82654c-0x826703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082654c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined4 *param_8)

{
  undefined8 uVar1;
  undefined8 local_158;
  long local_150;
  undefined1 auStack_148 [24];
  undefined8 *local_130;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [48];
  undefined **local_a0;
  undefined8 uStack_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  
  local_a0 = &PTR_FUN_013f7730;
  uStack_98 = 0;
  local_90 = &PTR_FUN_013f7730;
  uStack_88 = 0;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
                    /* try { // try from 008265a4 to 008265b3 has its CatchHandler @ 00826768 */
  FUN_0121c350(auStack_e0,param_3,0,0x7fffffff);
                    /* try { // try from 008265b4 to 008265c7 has its CatchHandler @ 00826758 */
  FUN_0121c350(auStack_f0,param_4,0,0x7fffffff);
                    /* try { // try from 008265c8 to 008265db has its CatchHandler @ 00826748 */
  FUN_0121c350(auStack_100,param_5,0,0x7fffffff);
                    /* try { // try from 008265dc to 008265ef has its CatchHandler @ 00826738 */
  FUN_0121c350(auStack_110,param_6,0,0x7fffffff);
                    /* try { // try from 008265f0 to 008265fb has its CatchHandler @ 00826728 */
  FUN_006eb940(auStack_148,param_7);
                    /* try { // try from 00826600 to 00826623 has its CatchHandler @ 00826708 */
  FUN_00826dc0(&local_a0,auStack_d0,auStack_e0,auStack_f0,auStack_100,auStack_110,auStack_148,
               *param_8);
  local_130 = &DAT_013a97e0;
  FUN_0126cb58(auStack_120);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_e0);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00826660 to 00826673 has its CatchHandler @ 00826704 */
  FUN_00653204(&local_158,uVar1,param_2,auStack_d0);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_150;
  if (local_150 != 0) {
    *(int *)(local_150 + 4) = *(int *)(local_150 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_158);
  local_158 = 0;
  FUN_0064f074(auStack_d0,&local_158,6);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  FUN_0126cb58(&local_a0);
  return;
}

