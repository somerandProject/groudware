// rea decompile_all
// name: FUN_00f90eb8
// address: 0xf90eb8
// body: available
// range: 0xf90eb8-0xf91007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf91004 to 0xf9c884 FUN_00f9c884 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f90eb8(long param_1,int param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x18);
  if (param_2 != 0) {
    *(undefined1 *)(lVar5 + 0x56) = 1;
  }
  bVar1 = *(byte *)(lVar5 + 0x55);
  lVar6 = lVar5;
  if (bVar1 < 2) {
    *(undefined1 *)(lVar5 + 0x55) = 2;
    uVar3 = FUN_00f90474(param_1,lVar5 + 0x58,1);
    *(undefined8 *)(lVar5 + 0x60) = uVar3;
    lVar6 = *(long *)(param_1 + 0x18);
    bVar1 = *(byte *)(lVar6 + 0x55);
  }
  if (bVar1 != 7) {
    do {
      FUN_00f9062c(param_1);
    } while (*(char *)(lVar6 + 0x55) != '\a');
    lVar6 = *(long *)(param_1 + 0x18);
    bVar1 = *(byte *)(lVar6 + 0x55);
  }
  if ((1 << (ulong)(bVar1 & 0x1f) & 0xffffff7fU) == 0) {
    do {
      FUN_00f9062c(param_1);
    } while ((1 << (ulong)(*(byte *)(lVar6 + 0x55) & 0x1f) & 0xffffff7fU) == 0);
    lVar6 = *(long *)(param_1 + 0x18);
    if (*(char *)(lVar6 + 0x55) != '\x06') goto LAB_00f90f78;
  }
  else if (bVar1 != 6) {
LAB_00f90f78:
    do {
      FUN_00f9062c(param_1);
    } while (*(char *)(lVar6 + 0x55) != '\x06');
    lVar6 = *(long *)(param_1 + 0x18);
    goto LAB_00f90f9c;
  }
  do {
    FUN_00f9062c(param_1);
LAB_00f90f9c:
  } while (*(char *)(lVar6 + 0x55) != '\a');
  uVar4 = *(ulong *)(lVar5 + 0x28) / 100;
  *(undefined1 *)(lVar5 + 0x56) = 0;
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar2 = 0x7fffffffffffffff / uVar4;
  }
  lVar6 = -0x7fffffffffffffff;
  if ((long)*(int *)(lVar5 + 0xb4) < (long)uVar2) {
    lVar6 = -(uVar4 * (long)*(int *)(lVar5 + 0xb4));
  }
  FUN_00f9c884(lVar5,*(long *)(lVar5 + 0x18) + *(long *)(lVar5 + 0x10) + lVar6);
  return;
}

