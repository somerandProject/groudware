// rea decompile_all
// name: FUN_00ac1f88
// address: 0xac1f88
// body: available
// range: 0xac1f88-0xac208f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ac1f88(long *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar3 = *param_2;
  if ((int)uVar2 < 1) {
    uVar9 = 0;
    local_38 = uVar2;
  }
  else {
    uVar9 = 0;
    uVar10 = uVar2;
    do {
      uVar5 = uVar10 >> 1;
      local_38 = (uint)uVar9;
      uVar1 = uVar5 + local_38;
      iVar4 = *(int *)(*param_1 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)
                      );
      if (iVar4 < iVar3) {
        local_38 = uVar1 + 1;
      }
      uVar9 = (ulong)local_38;
      uVar10 = uVar10 + ~uVar5;
      if (iVar3 <= iVar4) {
        uVar10 = uVar5;
      }
    } while (0 < (int)uVar10);
    local_38 = uVar2 - local_38;
  }
  if ((local_38 == 0) ||
     (*(int *)(*param_1 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) != iVar3)) {
    uVar7 = 0;
  }
  else {
    lVar8 = (long)(int)uVar9 + 1;
    local_28 = uVar2 - (int)lVar8;
    local_40 = *param_1 + (long)(int)uVar9 * 0x10;
    local_30 = *param_1 + lVar8 * 0x10;
    FUN_00ac1a90(&local_40,&local_30);
    lVar8 = (long)(int)param_1[1] + -1;
    *(int *)(param_1 + 1) = (int)lVar8;
    plVar11 = (long *)(*param_1 + lVar8 * 0x10 + 8);
    plVar6 = (long *)*plVar11;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
    }
    uVar7 = 1;
    *plVar11 = -1;
  }
  return uVar7;
}

