// rea decompile_all
// name: FUN_010fb46c
// address: 0x10fb46c
// body: available
// range: 0x10fb46c-0x10fb593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010fb46c(long *param_1,long *param_2,long *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *local_50;
  undefined4 local_48;
  
  lVar6 = *param_2;
  *param_1 = lVar6;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0xd0) = *(int *)(lVar6 + 0xd0) + 1;
  }
  lVar6 = *param_3;
  param_1[1] = lVar6;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0xd0) = *(int *)(lVar6 + 0xd0) + 1;
  }
  uVar1 = *(uint *)(*param_2 + 8);
  if (param_4 != 0) {
    uVar1 = *(uint *)(*param_3 + 8);
  }
  uVar2 = *(uint *)(*param_3 + 8);
  if (param_4 != 0) {
    uVar2 = *(uint *)(*param_2 + 8);
  }
  uVar3 = uVar2;
  if (uVar2 >= uVar1) {
    uVar3 = uVar1;
  }
  uVar4 = (ulong)uVar2;
  if ((ulong)uVar2 <= (ulong)uVar1) {
    uVar4 = (ulong)uVar1;
  }
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 6) = 0x42a41221;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  lVar6 = *param_2;
  param_1[3] = (long)param_1 + 0x24;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = (ulong)(uVar2 < uVar1) | uVar4 << 1 | (ulong)uVar3 << 0x20;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[9] = 0;
                    /* try { // try from 010fb540 to 010fb57b has its CatchHandler @ 010fb594 */
  uVar5 = FUN_0121cbc8(param_1 + 3,lVar6 + 0x10,0,0x7fffffff);
  puVar7 = *(undefined4 **)(*param_3 + 0x10);
  local_48 = *(undefined4 *)(*param_3 + 0x18);
  local_50 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_50 = puVar7;
  }
  FUN_0121d03c(uVar5,&local_50);
  return;
}

