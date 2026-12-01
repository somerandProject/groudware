// rea decompile_all
// name: FUN_00fd3534
// address: 0xfd3534
// body: available
// range: 0xfd3534-0xfd35fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd3534(long param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  lVar7 = *(long *)(param_1 + 0x20);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(lVar7 + 0xbc);
  if (param_2 == 0) {
    iVar4 = (**(code **)(**(long **)(lVar7 + 0x48) + 0x10))
                      (*(long **)(lVar7 + 0x48),*(undefined8 *)(param_1 + 8),(long)iVar3,
                       (ulong)(iVar1 - 1) * (long)iVar3);
    iVar3 = 0;
    if (iVar4 != 0x20a) {
      iVar3 = iVar4;
    }
  }
  else {
    uVar2 = *(undefined2 *)(*(long *)(lVar7 + 0x118) + 0x56);
    plVar5 = *(long **)(*(long *)(lVar7 + 0x118) + 0x10);
    uVar6 = (ulong)CONCAT22(uVar2,uVar2) & 0x1fe00;
    iVar4 = (int)uVar6;
    if (iVar3 <= iVar4) {
      iVar4 = iVar3;
    }
    iVar3 = (**(code **)(*plVar5 + 0x10))
                      (plVar5,*(undefined8 *)(param_1 + 8),iVar4,
                       (uVar6 | 0x18) * (ulong)(param_2 - 1) + 0x38);
  }
  if (iVar1 == 1) {
    if (iVar3 == 0) {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x18);
      *(undefined8 *)(lVar7 + 0x90) = *(undefined8 *)(*(long *)(param_1 + 8) + 0x20);
      *(undefined8 *)(lVar7 + 0x88) = uVar8;
    }
    else {
      *(undefined8 *)(lVar7 + 0x88) = 0xffffffffffffffff;
      *(undefined8 *)(lVar7 + 0x90) = 0xffffffffffffffff;
    }
  }
  return;
}

