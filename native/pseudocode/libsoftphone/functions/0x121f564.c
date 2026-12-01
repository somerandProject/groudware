// rea decompile_all
// name: FUN_0121f564
// address: 0x121f564
// body: available
// range: 0x121f564-0x121f6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0121f564(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long local_50;
  int local_48;
  char *local_40;
  int local_38;
  
  local_38 = 0xb;
  *param_1 = &PTR_FUN_013f7218;
  local_40 = "ali::ticker";
                    /* try { // try from 0121f5a0 to 0121f5ab has its CatchHandler @ 0121f6ac */
  lVar3 = FUN_01181944(param_1 + 6,&local_40);
  uVar1 = *(uint *)(lVar3 + 0x38);
  lVar4 = *(long *)(lVar3 + 0x30);
  if (uVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(undefined8 **)(lVar4 + uVar6 * 8) == param_1) goto LAB_0121f5e8;
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    uVar6 = (ulong)uVar1;
  }
LAB_0121f5e8:
  iVar2 = (int)uVar6;
  local_50 = lVar4 + (long)iVar2 * 8;
  local_48 = uVar1 - iVar2;
  local_38 = uVar1 - (int)((long)iVar2 + 1);
  local_40 = (char *)(lVar4 + ((long)iVar2 + 1) * 8);
  FUN_0121fea8(&local_50,&local_40);
  *(int *)(lVar3 + 0x38) = *(int *)(lVar3 + 0x38) + -1;
  if (iVar2 <= *(int *)(lVar3 + 0x48)) {
    *(int *)(lVar3 + 0x48) = *(int *)(lVar3 + 0x48) + -1;
  }
  FUN_00d2e16c(param_1 + 6);
  plVar5 = (long *)param_1[4];
  if ((plVar5 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar5 + 1), iVar2 == 1)) {
                    /* try { // try from 0121f668 to 0121f66f has its CatchHandler @ 0121f6a8 */
    (**(code **)(*plVar5 + 0x10))(plVar5);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar5 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar5 + 8))(plVar5);
    }
  }
  return;
}

