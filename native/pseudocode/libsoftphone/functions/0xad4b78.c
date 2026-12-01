// rea decompile_all
// name: FUN_00ad4b78
// address: 0xad4b78
// body: available
// range: 0xad4b78-0xad4c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad4b78(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  FUN_00ad4c64(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x70);
  if ((int)uVar3 < 1) {
    uVar7 = 0;
    uVar6 = uVar3;
  }
  else {
    uVar7 = 0;
    uVar8 = uVar3;
    do {
      uVar5 = uVar8 >> 1;
      uVar6 = (uint)uVar7;
      uVar2 = uVar5 + uVar6;
      iVar4 = *(int *)(*(long *)(param_1 + 0x68) +
                      (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4));
      if (iVar4 < param_2) {
        uVar6 = uVar2 + 1;
      }
      uVar7 = (ulong)uVar6;
      uVar8 = uVar8 + ~uVar5;
      if (param_2 <= iVar4) {
        uVar8 = uVar5;
      }
    } while (0 < (int)uVar8);
    uVar6 = uVar3 - uVar6;
  }
  if ((uVar6 != 0) &&
     (lVar9 = *(long *)(param_1 + 0x68),
     *(int *)(lVar9 + (-(uVar7 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4)) == param_2)) {
    lVar1 = (long)(int)uVar7 + 1;
    local_40 = lVar9 + (long)(int)uVar7 * 0x10;
    local_28 = uVar3 - (int)lVar1;
    local_30 = lVar9 + lVar1 * 0x10;
    local_38 = uVar6;
    FUN_00ae597c(&local_40,&local_30);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
  }
  FUN_0109f158(param_1 + 0x40);
  FUN_00ad48fc(param_1);
  return;
}

