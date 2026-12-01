// rea decompile_all
// name: FUN_00e1a014
// address: 0xe1a014
// body: available
// range: 0xe1a014-0xe1a283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e1a014(long param_1,undefined8 *param_2)

{
  int iVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  void *local_38;
  
  uVar9 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar9) + 0x80;
  iVar6 = (int)uVar9 % 0x80;
  iVar7 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar7 = iVar1;
  }
  uVar5 = uVar9;
  if ((iVar7 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar9 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar9 = uVar9 - 1;
    if (-1 < (int)uVar5) {
      uVar9 = uVar5;
    }
    iVar6 = uVar5 - (uVar9 & 0xffffff80);
  }
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "writeMessage";
  FUN_00e16114(param_1,0);
  uVar9 = *(uint *)(param_1 + 0x914);
  iVar7 = *(int *)(param_1 + 0x910);
  iVar1 = (iVar7 - uVar9) + 0x80;
  iVar8 = (int)uVar9 % 0x80;
  iVar6 = 0x80 - iVar8;
  if (iVar1 <= 0x80 - iVar8) {
    iVar6 = iVar1;
  }
  uVar5 = uVar9;
  if (iVar6 == 0) {
    iVar7 = iVar7 + 1;
    *(int *)(param_1 + 0x910) = iVar7;
    if (iVar7 == 0x80) {
      uVar5 = uVar9 - 0x80;
      iVar7 = 0;
      uVar9 = uVar9 - 1;
      if (-1 < (int)uVar5) {
        uVar9 = uVar5;
      }
      *(undefined4 *)(param_1 + 0x910) = 0;
      iVar8 = uVar5 - (uVar9 & 0xffffff80);
    }
  }
  uVar9 = uVar5 + 1;
  cVar2 = *(char *)(param_1 + 0x25d);
  *(uint *)(param_1 + 0x914) = uVar9;
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "isDelayingRequestsWaitingForGlobalContact";
  if ((cVar2 == '\0') || (*(int *)(param_1 + 0x370) != 1)) {
    iVar8 = (int)uVar9 % 0x80;
    iVar1 = (iVar7 - uVar9) + 0x80;
    iVar6 = 0x80 - iVar8;
    if (iVar1 <= 0x80 - iVar8) {
      iVar6 = iVar1;
    }
    if ((iVar6 == 0) && (*(int *)(param_1 + 0x910) = iVar7 + 1, iVar7 + 1 == 0x80)) {
      uVar9 = uVar5 - 0x7f;
      *(undefined4 *)(param_1 + 0x910) = 0;
      if (-1 < (int)uVar9) {
        uVar5 = uVar9;
      }
      iVar8 = uVar9 - (uVar5 & 0xffffff80);
    }
    cVar2 = *(char *)(param_1 + 0x26a);
    *(uint *)(param_1 + 0x914) = uVar9 + 1;
    *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "isDelayingRequestsWaitingForRegistration";
    if ((cVar2 == '\0') || (*(char *)(param_1 + 0x90c) != '\0')) {
      FUN_00e17020(param_1,*param_2,0);
      local_38 = (void *)*param_2;
      *param_2 = 0;
                    /* try { // try from 00e1a244 to 00e1a24b has its CatchHandler @ 00e1a284 */
      FUN_01133d68(param_1 + 0x598,&local_38);
      pvVar3 = local_38;
      if (local_38 == (void *)0x0) {
        return param_1;
      }
      FUN_0122c6f4(local_38);
      operator_delete(pvVar3);
      return param_1;
    }
  }
  iVar1 = *(int *)(param_1 + 0x4ac);
  iVar7 = *(int *)(param_1 + 0x4a8);
  uVar4 = *param_2;
  *param_2 = 0;
  if (iVar7 < iVar1) {
                    /* try { // try from 00e1a1f4 to 00e1a217 has its CatchHandler @ 00e1a290 */
    FUN_00cbb600(param_1 + 0x4a0,0,0,uVar4,1);
  }
  else {
    FUN_00cbb460(param_1 + 0x4a0,0,0,uVar4,1);
  }
  return param_1;
}

