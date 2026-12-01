// rea decompile_all
// name: FUN_00e5118c
// address: 0xe5118c
// body: available
// range: 0xe5118c-0xe5129f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e5118c(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  
  uVar4 = *(uint *)(param_1 + 0x914);
  iVar5 = (*(int *)(param_1 + 0x910) - uVar4) + 0x80;
  iVar7 = (int)uVar4 % 0x80;
  iVar1 = 0x80 - iVar7;
  if (iVar5 <= 0x80 - iVar7) {
    iVar1 = iVar5;
  }
  uVar6 = uVar4;
  if ((iVar1 == 0) &&
     (iVar5 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar5, iVar5 == 0x80)) {
    uVar6 = uVar4 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar6) {
      uVar4 = uVar6;
    }
    iVar7 = uVar6 - (uVar4 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "setNonStandardHeaders";
  uVar2 = *param_2;
  lVar3 = param_2[1];
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  plVar8 = *(long **)(param_1 + 0x580);
  *(undefined8 *)(param_1 + 0x578) = uVar2;
  *(long *)(param_1 + 0x580) = lVar3;
  if ((plVar8 != (long *)0x0) && (iVar5 = FUN_013a0a00(0xffffffff,plVar8 + 1), iVar5 == 1)) {
                    /* try { // try from 00e51260 to 00e51267 has its CatchHandler @ 00e512a0 */
    (**(code **)(*plVar8 + 0x10))(plVar8);
    iVar5 = FUN_013a0a00(0xffffffff,(long)plVar8 + 0xc);
    if (iVar5 == 1) {
      (**(code **)(*plVar8 + 8))(plVar8);
    }
  }
  return param_1;
}

