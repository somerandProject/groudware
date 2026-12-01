// rea decompile_all
// name: FUN_00a05db4
// address: 0xa05db4
// body: available
// range: 0xa05db4-0xa05edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a05db4(ulong *param_1,ulong *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar7 = *param_1;
  uVar8 = *param_2;
  uVar3 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar3 = (uint)param_1[1];
  }
  uVar9 = (ulong)uVar3;
  if (uVar7 < uVar8) {
    if (uVar3 != 0) {
      do {
        FUN_0121cbc8(uVar7,uVar8,0,0x7fffffff);
        puVar1 = (undefined2 *)(uVar8 + 0x10);
        uVar9 = uVar9 - 1;
        uVar8 = uVar8 + 0x18;
        *(undefined2 *)(uVar7 + 0x10) = *puVar1;
        uVar7 = uVar7 + 0x18;
      } while (uVar9 != 0);
    }
  }
  else if ((uVar7 != uVar8) && (uVar3 != 0)) {
    lVar4 = (long)(int)uVar3 * 0x18 + -0x18;
    lVar5 = uVar8 + lVar4;
    lVar4 = uVar7 + lVar4;
    do {
      FUN_0121cbc8(lVar4,lVar5,0,0x7fffffff);
      puVar1 = (undefined2 *)(lVar5 + 0x10);
      uVar3 = (int)uVar9 - 1;
      uVar9 = (ulong)uVar3;
      lVar5 = lVar5 + -0x18;
      *(undefined2 *)(lVar4 + 0x10) = *puVar1;
      lVar4 = lVar4 + -0x18;
    } while (uVar3 != 0);
  }
  iVar2 = (int)param_1[1];
  iVar6 = (int)param_2[1];
  if (iVar2 != iVar6) {
    *(int *)(param_1 + 1) = iVar2 + -1;
    FUN_0121c4d4(*param_1 + (long)(iVar2 + -1) * 0x18);
    if (iVar2 - iVar6 != 1) {
      iVar6 = iVar6 - iVar2;
      do {
        iVar6 = iVar6 + 1;
        lVar5 = (long)(int)param_1[1] + -1;
        *(int *)(param_1 + 1) = (int)lVar5;
        FUN_0121c4d4(*param_1 + lVar5 * 0x18);
      } while (iVar6 != -1);
    }
  }
  return;
}

