// rea decompile_all
// name: FUN_00f65048
// address: 0xf65048
// body: available
// range: 0xf65048-0xf65197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf6507c to 0xf64e34 FUN_00f64e34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f65048(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar7 = FUN_00f64e34(param_1);
    return uVar7;
  }
  if (*(char *)(param_1 + 0x19) != '\0') {
    bVar3 = (**(code **)(**(long **)(*(long *)(*(long *)(param_1 + 0x10) + 8) +
                                     *(long *)(*(long *)(param_1 + 0x10) + 0x10) * 8 + -8) + 0x38))
                      ();
    *(byte *)(param_1 + 0x19) = bVar3 & 1;
    if ((bVar3 & 1) != 0) {
      puVar2 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 8);
      plVar8 = (long *)*puVar2;
      plVar9 = (long *)puVar2[*(long *)(*(long *)(param_1 + 0x10) + 0x10) + -1];
      iVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      iVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      *(int *)(param_1 + 0x20) = iVar5;
      if (iVar4 < iVar5) {
        lVar10 = 0;
        iVar4 = 0;
        do {
          bVar3 = (**(code **)(*plVar8 + 0x38))(plVar8,iVar5);
          *(byte *)(param_1 + 0x19) = bVar3 & 1;
          if ((bVar3 & 1) == 0) {
            return 0;
          }
          iVar1 = 0;
          if (*(long *)(*(long *)(param_1 + 0x10) + 0x10) + -1 != lVar10) {
            iVar1 = iVar4 + 1;
          }
          plVar9 = *(long **)(*(long *)(*(long *)(param_1 + 0x10) + 8) + (long)iVar1 * 8);
          lVar10 = (long)iVar1;
          iVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
          iVar5 = (**(code **)(*plVar8 + 0x28))(plVar8);
          *(int *)(param_1 + 0x20) = iVar5;
          plVar8 = plVar9;
          iVar4 = iVar1;
        } while (iVar6 < iVar5);
      }
      return (ulong)(*(char *)(param_1 + 0x19) != '\0');
    }
  }
  return 0;
}

