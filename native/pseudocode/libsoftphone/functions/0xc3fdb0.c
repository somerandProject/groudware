// rea decompile_all
// name: FUN_00c3fdb0
// address: 0xc3fdb0
// body: available
// range: 0xc3fdb0-0xc3feb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c3fdb0(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  long local_40;
  uint local_38;
  long local_30;
  int local_28;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar8 = *param_2;
  if ((int)uVar2 < 1) {
    uVar9 = 0;
    local_38 = uVar2;
  }
  else {
    uVar9 = 0;
    uVar10 = uVar2;
    do {
      uVar3 = uVar10 >> 1;
      local_38 = (uint)uVar9;
      uVar1 = uVar3 + local_38;
      bVar4 = *(ulong *)(*param_1 +
                        (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) < uVar8;
      if (bVar4) {
        local_38 = uVar1 + 1;
      }
      uVar9 = (ulong)local_38;
      uVar10 = uVar10 + ~uVar3;
      if (!bVar4) {
        uVar10 = uVar3;
      }
    } while (0 < (int)uVar10);
    local_38 = uVar2 - local_38;
  }
  if ((local_38 == 0) ||
     (*(ulong *)(*param_1 + (-(uVar9 >> 0x1f) & 0xfffffff000000000 | uVar9 << 4)) != uVar8)) {
    uVar6 = 0;
  }
  else {
    lVar7 = (long)(int)uVar9 + 1;
    local_28 = uVar2 - (int)lVar7;
    local_40 = *param_1 + (long)(int)uVar9 * 0x10;
    local_30 = *param_1 + lVar7 * 0x10;
    FUN_00c405ac(&local_40,&local_30);
    lVar7 = (long)(int)param_1[1] + -1;
    *(int *)(param_1 + 1) = (int)lVar7;
    plVar11 = (long *)(*param_1 + lVar7 * 0x10 + 8);
    plVar5 = (long *)*plVar11;
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 8))();
    }
    uVar6 = 1;
    *plVar11 = -1;
  }
  return uVar6;
}

