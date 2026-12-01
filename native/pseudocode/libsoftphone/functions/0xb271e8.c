// rea decompile_all
// name: FUN_00b271e8
// address: 0xb271e8
// body: available
// range: 0xb271e8-0xb2730f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b271e8(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar7 = *param_1;
  uVar3 = *param_2;
  uVar2 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar2 = (uint)param_1[1];
  }
  uVar8 = (ulong)uVar2;
  if (uVar7 < uVar3) {
    if (uVar2 != 0) {
      puVar9 = (undefined4 *)(uVar3 + 8);
      do {
        local_50 = *(undefined8 *)(puVar9 + -2);
        local_48 = *puVar9;
        FUN_00676408(uVar7,&local_50);
        uVar8 = uVar8 - 1;
        uVar7 = uVar7 + 0x10;
        puVar9 = puVar9 + 4;
      } while (uVar8 != 0);
    }
  }
  else if ((uVar7 != uVar3) && (uVar2 != 0)) {
    uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    lVar4 = uVar5 + uVar7;
    puVar9 = (undefined4 *)(uVar3 + uVar5 + -8);
    do {
      lVar4 = lVar4 + -0x10;
      local_50 = *(undefined8 *)(puVar9 + -2);
      local_48 = *puVar9;
      FUN_00676408(lVar4,&local_50);
      uVar2 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar2;
      puVar9 = puVar9 + -4;
    } while (uVar2 != 0);
  }
  iVar1 = (int)param_1[1];
  iVar6 = (int)param_2[1];
  if (iVar1 != iVar6) {
    *(int *)(param_1 + 1) = iVar1 + -1;
    FUN_006772d4(*param_1 + (long)(iVar1 + -1) * 0x10);
    if (iVar1 - iVar6 != 1) {
      iVar6 = iVar6 - iVar1;
      do {
        iVar6 = iVar6 + 1;
        lVar4 = (long)(int)param_1[1] + -1;
        *(int *)(param_1 + 1) = (int)lVar4;
        FUN_006772d4(*param_1 + lVar4 * 0x10);
      } while (iVar6 != -1);
    }
  }
  return;
}

