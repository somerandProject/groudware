// rea decompile_all
// name: FUN_00e1cde8
// address: 0xe1cde8
// body: available
// range: 0xe1cde8-0xe1d053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e1cde8(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  
  uVar8 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar8) + 0x80;
  iVar5 = (int)uVar8 % 0x80;
  iVar6 = 0x80 - iVar5;
  if (iVar1 <= 0x80 - iVar5) {
    iVar6 = iVar1;
  }
  uVar4 = uVar8;
  if ((iVar6 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar8 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar8 = uVar8 - 1;
    if (-1 < (int)uVar4) {
      uVar8 = uVar4;
    }
    iVar5 = uVar4 - (uVar8 & 0xffffff80);
  }
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  *(char **)(param_1 + (long)iVar5 * 8 + 0x918) = "writeServerResponse";
  local_38 = param_2;
  FUN_00e16114(param_1,0);
  uVar8 = *(uint *)(param_1 + 0x914);
  iVar6 = *(int *)(param_1 + 0x910);
  iVar1 = (iVar6 - uVar8) + 0x80;
  iVar7 = (int)uVar8 % 0x80;
  iVar5 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar5 = iVar1;
  }
  uVar4 = uVar8;
  if (iVar5 == 0) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 0x910) = iVar6;
    if (iVar6 == 0x80) {
      uVar4 = uVar8 - 0x80;
      iVar6 = 0;
      uVar8 = uVar8 - 1;
      if (-1 < (int)uVar4) {
        uVar8 = uVar4;
      }
      *(undefined4 *)(param_1 + 0x910) = 0;
      iVar7 = uVar4 - (uVar8 & 0xffffff80);
    }
  }
  uVar8 = uVar4 + 1;
  cVar2 = *(char *)(param_1 + 0x25d);
  *(uint *)(param_1 + 0x914) = uVar8;
  *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  if ((cVar2 == '\0') || (*(int *)(param_1 + 0x370) != 1)) {
    iVar7 = (int)uVar8 % 0x80;
    iVar1 = (iVar6 - uVar8) + 0x80;
    iVar5 = 0x80 - iVar7;
    if (iVar1 <= 0x80 - iVar7) {
      iVar5 = iVar1;
    }
    if ((iVar5 == 0) && (*(int *)(param_1 + 0x910) = iVar6 + 1, iVar6 + 1 == 0x80)) {
      uVar8 = uVar4 - 0x7f;
      *(undefined4 *)(param_1 + 0x910) = 0;
      if (-1 < (int)uVar8) {
        uVar4 = uVar8;
      }
      iVar7 = uVar8 - (uVar4 & 0xffffff80);
    }
    cVar2 = *(char *)(param_1 + 0x26a);
    *(uint *)(param_1 + 0x914) = uVar8 + 1;
    *(char **)(param_1 + (long)iVar7 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x90c) != '\0')) {
      FUN_00e17020(param_1,*param_3,0);
      local_48 = (void *)*param_3;
      *param_3 = 0;
                    /* try { // try from 00e1d010 to 00e1d01b has its CatchHandler @ 00e1d054 */
      FUN_01133c84(param_1 + 0x598,param_2,&local_48);
      pvVar3 = local_48;
      if (local_48 == (void *)0x0) {
        return param_1;
      }
      FUN_0122c6f4(local_48);
      operator_delete(pvVar3);
      return param_1;
    }
  }
  local_40 = (void *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00e1cfc0 to 00e1cfcb has its CatchHandler @ 00e1d060 */
  FUN_00e1d074(param_1 + 0x4b0,&local_38,&local_40);
  pvVar3 = local_40;
  if (local_40 != (void *)0x0) {
    FUN_0122c6f4(local_40);
    operator_delete(pvVar3);
  }
  return param_1;
}

