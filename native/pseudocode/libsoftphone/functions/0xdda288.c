// rea decompile_all
// name: FUN_00dda288
// address: 0xdda288
// body: available
// range: 0xdda288-0xdda37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dda288(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  
  uVar3 = *(uint *)(param_1 + 0x6bc);
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar8 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar8 = uVar3 - 0x80;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar8) {
      uVar3 = uVar8;
    }
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    iVar6 = uVar8 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x6c0) = "notifyINFO";
  plVar7 = *(long **)(param_1 + 0x538);
  *(uint *)(param_1 + 0x6bc) = uVar8 + 1;
  plVar4 = *(long **)(param_2 + 0x28);
  if (plVar7 != plVar4) {
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 0x18))(plVar7,param_1 + 0x510);
      *(undefined8 *)(param_1 + 0x538) = 0;
      plVar4 = *(long **)(param_2 + 0x28);
    }
    if (plVar4 != (long *)0x0) {
      uVar5 = (**(code **)(*plVar4 + 8))(plVar4,param_1 + 0x510);
      *(undefined8 *)(param_1 + 0x538) = uVar5;
    }
  }
  return param_1;
}

