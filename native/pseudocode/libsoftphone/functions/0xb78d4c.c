// rea decompile_all
// name: FUN_00b78d4c
// address: 0xb78d4c
// body: available
// range: 0xb78d4c-0xb78e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b78d4c(ulong *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  
  uVar3 = *param_1;
  uVar5 = *param_2;
  uVar2 = (uint)param_2[1];
  if ((int)(uint)param_1[1] <= (int)(uint)param_2[1]) {
    uVar2 = (uint)param_1[1];
  }
  uVar10 = (ulong)uVar2;
  if (uVar3 < uVar5) {
    if (uVar2 != 0) {
      lVar4 = uVar5 + 8;
      lVar8 = uVar3 + 8;
      do {
        *(undefined4 *)(lVar8 + -8) = *(undefined4 *)(lVar4 + -8);
        FUN_0121cbc8(lVar8,lVar4,0,0x7fffffff);
        uVar10 = uVar10 - 1;
        lVar4 = lVar4 + 0x18;
        lVar8 = lVar8 + 0x18;
      } while (uVar10 != 0);
    }
  }
  else if ((uVar3 != uVar5) && (uVar2 != 0)) {
    lVar4 = (long)(int)uVar2 * 0x18 + -0x18;
    puVar7 = (undefined4 *)(uVar5 + lVar4);
    puVar9 = (undefined4 *)(uVar3 + lVar4);
    do {
      *puVar9 = *puVar7;
      FUN_0121cbc8(puVar9 + 2,puVar7 + 2,0,0x7fffffff);
      uVar2 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar2;
      puVar7 = puVar7 + -6;
      puVar9 = puVar9 + -6;
    } while (uVar2 != 0);
  }
  iVar1 = (int)param_1[1];
  iVar6 = (int)param_2[1];
  if (iVar1 != iVar6) {
    *(int *)(param_1 + 1) = iVar1 + -1;
    FUN_0121c4d4(*param_1 + (long)(iVar1 + -1) * 0x18 + 8);
    if (iVar1 - iVar6 != 1) {
      iVar6 = iVar6 - iVar1;
      do {
        iVar6 = iVar6 + 1;
        lVar4 = (long)(int)param_1[1] + -1;
        *(int *)(param_1 + 1) = (int)lVar4;
        FUN_0121c4d4(*param_1 + lVar4 * 0x18 + 8);
      } while (iVar6 != -1);
    }
  }
  return;
}

