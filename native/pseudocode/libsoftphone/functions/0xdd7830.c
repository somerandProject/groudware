// rea decompile_all
// name: FUN_00dd7830
// address: 0xdd7830
// body: available
// range: 0xdd7830-0xdd7a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdd7a70 to 0xddbc9c FUN_00ddbc9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd7830(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  
  uVar5 = *(uint *)(param_1 + 0x6bc);
  iVar6 = *(int *)(param_1 + 0x6b8);
  iVar1 = (iVar6 - uVar5) + 0x80;
  iVar4 = (int)uVar5 % 0x80;
  iVar8 = 0x80 - iVar4;
  if (iVar1 <= 0x80 - iVar4) {
    iVar8 = iVar1;
  }
  uVar3 = uVar5;
  if (iVar8 == 0) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x6b8) = iVar6;
    if (iVar6 == 0x80) {
      uVar3 = uVar5 - 0x80;
      iVar6 = 0;
      uVar5 = uVar5 - 1;
      if (-1 < (int)uVar3) {
        uVar5 = uVar3;
      }
      *(undefined4 *)(param_1 + 0x6b8) = 0;
      iVar4 = uVar3 - (uVar5 & 0xffffff80);
    }
  }
  *(char **)(param_1 + (long)iVar4 * 8 + 0x6c0) = "setState";
  uVar5 = uVar3 + 1;
  uVar2 = *(uint *)(param_1 + 0x100);
  *(uint *)(param_1 + 0x6bc) = uVar5;
  if (uVar2 == param_2) {
    return;
  }
  iVar4 = (int)uVar5 % 0x80;
  iVar1 = (iVar6 - uVar5) + 0x80;
  iVar8 = 0x80 - iVar4;
  if (iVar1 <= 0x80 - iVar4) {
    iVar8 = iVar1;
  }
  if ((iVar8 == 0) && (*(int *)(param_1 + 0x6b8) = iVar6 + 1, iVar6 + 1 == 0x80)) {
    uVar5 = uVar3 - 0x7f;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar4 = uVar5 - (uVar3 & 0xffffff80);
  }
  uVar3 = uVar5 + 1;
  *(char **)(param_1 + (long)iVar4 * 8 + 0x6c0) = "leavingState";
  if (uVar2 < 8) {
    puVar7 = (&PTR_s_Trying_013e7a18)[(int)uVar2];
  }
  else {
    puVar7 = &DAT_002873af;
  }
  iVar8 = (int)uVar3 % 0x80;
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar3) + 0x80;
  iVar6 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar6 = iVar1;
  }
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar3 = uVar5 - 0x7f;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    if (-1 < (int)uVar3) {
      uVar5 = uVar3;
    }
    iVar8 = uVar3 - (uVar5 & 0xffffff80);
  }
  uVar5 = uVar3 + 1;
  *(undefined **)(param_1 + (long)iVar8 * 8 + 0x6c0) = puVar7;
  *(uint *)(param_1 + 0x100) = param_2;
  if (param_2 < 8) {
    puVar7 = *(undefined **)
              ((long)&PTR_s_Trying_013e7a18 +
              (-(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3));
  }
  else {
    puVar7 = &DAT_002873af;
  }
  iVar8 = (int)uVar5 % 0x80;
  iVar1 = (*(int *)(param_1 + 0x6b8) - uVar5) + 0x80;
  iVar6 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar6 = iVar1;
  }
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x6b8) + 1, *(int *)(param_1 + 0x6b8) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x7f;
    *(undefined4 *)(param_1 + 0x6b8) = 0;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar8 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(undefined **)(param_1 + (long)iVar8 * 8 + 0x6c0) = puVar7;
  *(uint *)(param_1 + 0x6bc) = uVar5 + 1;
  FUN_0109f05c(param_1 + 0x168);
  FUN_00ddbc9c(param_1);
  return;
}

