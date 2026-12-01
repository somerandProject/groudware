// rea decompile_all
// name: FUN_00e3121c
// address: 0xe3121c
// body: available
// range: 0xe3121c-0xe314ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e3121c(long param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  char *local_40;
  undefined4 local_38;
  long local_18;
  
  uVar2 = *(uint *)(param_1 + 0x914);
  iVar3 = (*(int *)(param_1 + 0x910) - uVar2) + 0x80;
  iVar5 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar5;
  if (iVar3 <= 0x80 - iVar5) {
    iVar1 = iVar3;
  }
  uVar4 = uVar2;
  if ((iVar1 == 0) &&
     (iVar3 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar3, iVar3 == 0x80)) {
    uVar4 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar4) {
      uVar2 = uVar4;
    }
    iVar5 = uVar4 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar5 * 8 + 0x918) = "saveAllowList";
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  local_38 = 10;
  local_40 = "Allow-List";
  uVar2 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_40,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar6 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar2 * 8), lVar6 == 0)) {
    lVar6 = FUN_0122c33c();
  }
  param_2 = param_2 + 0x118;
  if (*(int *)(lVar6 + 0x18) != 0) {
    uVar8 = 0;
    do {
      FUN_00e33868(param_2,*(undefined8 *)(*(long *)(lVar6 + 0x10) + uVar8 * 8),0);
      uVar8 = uVar8 + 1;
    } while (uVar8 != *(uint *)(lVar6 + 0x18));
  }
  local_38 = 3;
  local_40 = "ACK";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e31348 to 00e31357 has its CatchHandler @ 00e314b8 */
  FUN_00deb15c(param_2,&local_18,0);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar7 = (void *)(local_18 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_38 = 3;
  local_40 = "BYE";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e313a4 to 00e313b3 has its CatchHandler @ 00e314b4 */
  FUN_00deb15c(param_2,&local_18,0);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar7 = (void *)(local_18 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_38 = 6;
  local_40 = "CANCEL";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e31400 to 00e3140f has its CatchHandler @ 00e314b0 */
  FUN_00deb15c(param_2,&local_18,0);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar7 = (void *)(local_18 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_38 = 6;
  local_40 = "INVITE";
  local_18 = FUN_0121b4a8(&local_40);
                    /* try { // try from 00e3145c to 00e3146b has its CatchHandler @ 00e314ac */
  FUN_00deb15c(param_2,&local_18,0);
  if (*(int *)(local_18 + -4) != 0) {
    pvVar7 = (void *)(local_18 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  return;
}

