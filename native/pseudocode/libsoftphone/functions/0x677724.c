// rea decompile_all
// name: FUN_00677724
// address: 0x677724
// body: available
// range: 0x677724-0x677817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00677724(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  long local_58;
  undefined8 *local_50;
  long alStack_40 [2];
  undefined **local_30;
  long local_28;
  
  FUN_0067784c(&local_58,param_1 + 8);
  pcVar7 = *(char **)((long)alStack_40 + *(long *)(local_58 + -0x18));
  if ((pcVar7 == (char *)0x0) || (*pcVar7 != '\0')) {
LAB_00677764:
                    /* try { // try from 00677768 to 00677787 has its CatchHandler @ 00677828 */
    uVar3 = FUN_00677928(param_1 + 0x18);
    if ((uVar3 & 1) == 0) {
      uVar1 = FUN_00677928(param_1 + 0x28);
      uVar1 = uVar1 ^ 1;
      goto LAB_006777ec;
    }
  }
  else {
    lVar4 = FUN_012e19c8(1);
    plVar5 = *(long **)(lVar4 + 8);
    local_28 = *(long *)((long)alStack_40 + *(long *)(local_58 + -0x18));
    if (local_28 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined8 *)(local_28 + 8);
      *(int *)(local_28 + 4) = *(int *)(local_28 + 4) + 1;
    }
    local_30 = &PTR_FUN_013aa8a8;
                    /* try { // try from 006777d4 to 006777d7 has its CatchHandler @ 00677818 */
    iVar2 = (**(code **)(*plVar5 + 0x558))(plVar5,uVar6);
    FUN_0126cb58(alStack_40 + 2);
    if (iVar2 == 0) goto LAB_00677764;
  }
  uVar1 = 0;
LAB_006777ec:
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(alStack_40);
  return uVar1 & 1;
}

