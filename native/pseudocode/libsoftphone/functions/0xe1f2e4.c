// rea decompile_all
// name: FUN_00e1f2e4
// address: 0xe1f2e4
// body: available
// range: 0xe1f2e4-0xe1f433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1f2e4(long *param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  uVar3 = *(uint *)(param_2 + 0x914);
  iVar1 = (*(int *)(param_2 + 0x910) - uVar3) + 0x80;
  iVar7 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar7;
  if (iVar1 <= 0x80 - iVar7) {
    iVar2 = iVar1;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_2 + 0x910) + 1, *(int *)(param_2 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_2 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar7 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_2 + (long)iVar7 * 8 + 0x918) = "createServerResponse500WithRetryAfter";
  *(uint *)(param_2 + 0x914) = uVar6 + 1;
  local_38 = 3;
  local_40 = &DAT_00284757;
  local_48 = 0x15;
  local_50 = "Server Internal Error";
  FUN_00e1edbc(param_1,param_2,&local_40,&local_50,param_4);
  local_58 = 7;
  local_60 = "Headers";
                    /* try { // try from 00e1f3d4 to 00e1f3db has its CatchHandler @ 00e1f438 */
  lVar4 = FUN_0081a9b4(*param_1 + 0x10,&local_60);
  local_70 = "Retry-After";
  local_68 = 0xb;
                    /* try { // try from 00e1f3f4 to 00e1f3fb has its CatchHandler @ 00e1f434 */
  lVar4 = FUN_0081a9b4(lVar4 + 0x10,&local_70);
  local_30 = "seconds";
  local_28 = 7;
                    /* try { // try from 00e1f414 to 00e1f423 has its CatchHandler @ 00e1f43c */
  uVar5 = FUN_008ad5b4(lVar4 + 0x20,&local_30);
  FUN_0121e980(uVar5,param_3);
  return;
}

