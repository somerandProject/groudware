// rea decompile_all
// name: FUN_00e6a16c
// address: 0xe6a16c
// body: available
// range: 0xe6a16c-0xe6a37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e6a2ec) */
/* WARNING: Removing unreachable block (ram,0x00e6a304) */

void FUN_00e6a16c(long *param_1,long *param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  bVar1 = (int)param_2[1] != 0;
  local_60 = "Accepted";
  if (bVar1) {
    local_60 = "OK";
  }
  local_50 = &DAT_00273b9b;
  if (bVar1) {
    local_50 = &DAT_002b22c9;
  }
  local_58 = 8;
  if (bVar1) {
    local_58 = 2;
  }
  local_48 = 3;
  FUN_00e1edbc(param_1,*(undefined8 *)(*param_2 + 8),&local_50,&local_60,param_3);
  local_68 = 7;
  local_70 = "Headers";
                    /* try { // try from 00e6a210 to 00e6a217 has its CatchHandler @ 00e6a3bc */
  lVar3 = FUN_0081a9b4(*param_1 + 0x10,&local_70);
  local_80 = "Subscription-State";
  local_78 = 0x12;
                    /* try { // try from 00e6a230 to 00e6a237 has its CatchHandler @ 00e6a3b8 */
  lVar3 = FUN_0081a9b4(lVar3 + 0x10,&local_80);
  if ((int)param_2[1] == 1) {
    local_38 = 6;
    local_40 = "active";
  }
  else if ((int)param_2[1] == 0) {
    local_38 = 7;
    local_40 = "pending";
  }
  else {
    local_38 = 10;
    local_40 = "terminated";
  }
                    /* try { // try from 00e6a280 to 00e6a287 has its CatchHandler @ 00e6a3b4 */
  uVar4 = FUN_0121b4a8(&local_40);
  local_38 = 5;
  local_40 = "state";
                    /* try { // try from 00e6a2a4 to 00e6a2ab has its CatchHandler @ 00e6a384 */
  lVar5 = FUN_008ad5b4(lVar3 + 0x20,&local_40);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar2 == 1) {
      operator_delete__(pvVar7);
    }
  }
  if (*(uint *)(param_2 + 1) < 2) {
    local_90 = "Params";
    local_88 = 6;
                    /* try { // try from 00e6a334 to 00e6a33b has its CatchHandler @ 00e6a37c */
    lVar5 = FUN_0081a9b4(lVar3 + 0x10,&local_90);
    lVar3 = param_2[0x17];
    local_38 = 7;
    local_40 = "expires";
                    /* try { // try from 00e6a358 to 00e6a367 has its CatchHandler @ 00e6a380 */
    uVar4 = FUN_008ad5b4(lVar5 + 0x20,&local_40);
    FUN_0121e980(uVar4,(int)lVar3);
  }
  return;
}

