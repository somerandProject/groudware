// rea decompile_all
// name: FUN_00dd7fdc
// address: 0xdd7fdc
// body: available
// range: 0xdd7fdc-0xdd80fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdd80f8 to 0xe12e44 FUN_00e12e44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd7fdc(long *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  
  uVar3 = *(uint *)((long)param_1 + 0x6bc);
  iVar1 = ((int)param_1[0xd7] - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    *(undefined4 *)(param_1 + 0xd7) = 0;
    iVar6 = uVar7 - (uVar3 & 0xffffff80);
  }
  param_1[(long)iVar6 + 0xd8] = (long)"newRequest";
  lVar4 = *param_1;
  *(uint *)((long)param_1 + 0x6bc) = uVar7 + 1;
  if (param_1[0x36] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined8 *)(param_1[0x36] + 0x88);
  }
  uVar3 = *(uint *)(lVar4 + 0x914);
  iVar1 = (*(int *)(lVar4 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar7 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar4 + 0x910) + 1, *(int *)(lVar4 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar7 = uVar3 - 0x80;
    *(undefined4 *)(lVar4 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar7) {
      uVar3 = uVar7;
    }
    iVar6 = uVar7 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar4 + (long)iVar6 * 8 + 0x918) = "newRequest";
  *(uint *)(lVar4 + 0x914) = uVar7 + 1;
  FUN_00e12e44(lVar4,lVar4 + 0x330,param_2,uVar5);
  return;
}

