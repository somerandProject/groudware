// rea decompile_all
// name: FUN_0117df1c
// address: 0x117df1c
// body: available
// range: 0x117df1c-0x117e07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0117df1c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
            undefined8 param_5,char *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  iVar2 = *(int *)(param_3 + 1);
  if (*(int *)(param_3 + 1) <= *(int *)(param_6 + 0xc)) {
    iVar2 = *(int *)(param_6 + 0xc);
  }
  if (((param_4 & 1) == 0) && (param_6[1] == '\0')) {
    uVar7 = (uint)(byte)param_6[2];
  }
  else {
    uVar7 = 1;
  }
  iVar4 = *(int *)(param_6 + 8);
  iVar1 = uVar7 + iVar2 + *(int *)(param_2 + 1);
  iVar3 = iVar1;
  if (iVar1 <= iVar4) {
    iVar3 = iVar4;
  }
  if ((iVar1 < iVar4) && (*param_6 == '\0')) {
    uVar8 = 0x20;
    if (param_6[4] != '\0') {
      uVar8 = 0x30;
    }
    FUN_0121d138(param_1,uVar8,iVar3 - iVar1);
    if ((param_4 & 1) == 0) goto LAB_0117dfd0;
LAB_0117df9c:
    uVar6 = 0x2d;
  }
  else {
    if ((param_4 & 1) != 0) goto LAB_0117df9c;
LAB_0117dfd0:
    if (param_6[1] == '\0') {
      if (param_6[2] == '\0') goto LAB_0117dff8;
      uVar6 = 0x20;
    }
    else {
      uVar6 = 0x2b;
    }
  }
  FUN_0121d138(param_1,uVar6,1);
LAB_0117dff8:
  uStack_68 = param_2[1];
  local_70 = *param_2;
  FUN_0121d03c(param_1,&local_70);
  iVar5 = iVar2 - *(int *)(param_3 + 1);
  if (iVar5 != 0 && *(int *)(param_3 + 1) <= iVar2) {
    FUN_0121d138(param_1,0x30,iVar5);
  }
  uStack_78 = param_3[1];
  local_80 = *param_3;
  FUN_0121d03c(param_1,&local_80);
  if ((iVar1 < iVar4) && (*param_6 != '\0')) {
    FUN_0121d138(param_1,0x20,iVar3 - iVar1);
  }
  return param_1;
}

