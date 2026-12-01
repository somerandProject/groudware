// rea decompile_all
// name: FUN_01049c18
// address: 0x1049c18
// body: available
// range: 0x1049c18-0x1049d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01049c18(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = param_2[1];
  local_30 = *param_2;
  iVar5 = (int)local_28;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  iVar1 = iVar5 + 3;
  if (-1 < iVar5) {
    iVar1 = iVar5;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(int *)(param_1 + 0x1e) = (iVar1 >> 2) + 6;
  *(int *)((long)param_1 + 0xf4) = iVar1 >> 2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  FUN_01049ac8(param_1,&local_30);
  uVar2 = *(uint *)(param_1 + 0x1e);
  uVar7 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    lVar6 = 0;
    uVar2 = uVar2 << 2;
    puVar8 = param_1 + 1;
    do {
      uVar7 = uVar7 - 1;
      uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
      uVar10 = -(ulong)(uVar2 + 1 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 + 1) << 2;
      uVar3 = *(undefined4 *)(puVar8 + -1);
      lVar6 = lVar6 + 1;
      uVar11 = -(ulong)(uVar2 + 2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 + 2) << 2;
      *(undefined4 *)(puVar8 + -1) = *(undefined4 *)((long)param_1 + uVar9);
      uVar4 = *(undefined4 *)((long)param_1 + uVar10);
      *(undefined4 *)((long)param_1 + uVar9) = uVar3;
      uVar3 = *(undefined4 *)((long)puVar8 + -4);
      uVar9 = -(ulong)(uVar2 + 3 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uVar2 + 3) << 2;
      uVar2 = uVar2 - 4;
      *(undefined4 *)((long)puVar8 + -4) = uVar4;
      uVar4 = *(undefined4 *)((long)param_1 + uVar11);
      *(undefined4 *)((long)param_1 + uVar10) = uVar3;
      uVar3 = *(undefined4 *)puVar8;
      *(undefined4 *)puVar8 = uVar4;
      uVar4 = *(undefined4 *)((long)param_1 + uVar9);
      *(undefined4 *)((long)param_1 + uVar11) = uVar3;
      uVar3 = *(undefined4 *)((long)puVar8 + 4);
      *(undefined4 *)((long)puVar8 + 4) = uVar4;
      puVar8 = puVar8 + 2;
      *(undefined4 *)((long)param_1 + uVar9) = uVar3;
    } while (lVar6 < (long)uVar7);
  }
  return;
}

