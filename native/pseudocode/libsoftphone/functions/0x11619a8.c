// rea decompile_all
// name: FUN_011619a8
// address: 0x11619a8
// body: available
// range: 0x11619a8-0x1161b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011619a8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013f54a8;
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  param_1[2] = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[1] = &PTR_LAB_013f5538;
  param_1[6] = param_1 + 1;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
                    /* try { // try from 01161a04 to 01161a0b has its CatchHandler @ 01161b98 */
  uVar2 = FUN_0107e9fc(0);
  param_1[10] = uVar2;
  FUN_0109b820(param_1 + 0xb);
  param_1[0xe] = 0;
  uVar2 = *param_3;
  *param_3 = 0;
  param_1[0xd] = (long)param_1 + 0x74;
  param_1[0xf] = uVar2;
                    /* try { // try from 01161a38 to 01161a4b has its CatchHandler @ 01161b6c */
  FUN_0121c350(param_1 + 0x10,param_4,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_4 + 0x18);
  uVar2 = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)((long)param_1 + 0x9e) = *(undefined8 *)(param_4 + 0x1e);
  param_1[0x13] = uVar4;
  param_1[0x12] = uVar2;
                    /* try { // try from 01161a64 to 01161a73 has its CatchHandler @ 01161b5c */
  FUN_0121c350(param_1 + 0x15,param_4 + 0x28,0,0x7fffffff);
                    /* try { // try from 01161a78 to 01161a8b has its CatchHandler @ 01161b4c */
  FUN_0121c350(param_1 + 0x17,param_5,0,0x7fffffff);
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  *(undefined8 *)((long)param_1 + 0xe7) = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
                    /* try { // try from 01161ab0 to 01161ab3 has its CatchHandler @ 01161b14 */
  puVar3 = (undefined8 *)(**(code **)(*(long *)param_1[0xf] + 0x50))();
  lVar1 = puVar3[1];
  param_1[0x20] = *puVar3;
  param_1[0x21] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  param_1[0x22] = (long)param_1 + 0x11c;
  param_1[0x23] = 0;
  param_1[0x27] = (long)param_1 + 0x144;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)((long)param_1 + 0x134) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  return;
}

