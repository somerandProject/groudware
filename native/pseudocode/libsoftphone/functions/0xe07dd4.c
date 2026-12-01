// rea decompile_all
// name: FUN_00e07dd4
// address: 0xe07dd4
// body: available
// range: 0xe07dd4-0xe07fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e07dd4(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  bool bVar6;
  ulong uVar7;
  char *local_70;
  undefined4 local_68;
  long *local_60;
  undefined8 local_58;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  char *local_40;
  undefined8 uStack_38;
  ulong local_28;
  
  local_40 = "Params";
  uStack_38 = CONCAT44(uStack_38._4_4_,6);
  uVar1 = FUN_0122bc3c((long *)(param_1 + 0x10),&local_40,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x10) + (ulong)uVar1 * 8), lVar2 == 0)) {
    lVar2 = FUN_0122c33c();
  }
  local_70 = "expires";
  local_68 = 7;
  lVar2 = FUN_008f6710(lVar2 + 0x20,&local_70);
  pcVar5 = *(char **)(lVar2 + 8);
  local_40 = "";
  if (pcVar5 != (char *)0x0) {
    local_40 = pcVar5;
  }
  local_60 = (long *)0x0;
  local_58 = 0;
  local_50 = "+";
  uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(pcVar5 + -4));
  iStack_48 = 1;
                    /* try { // try from 00e07e78 to 00e07e8f has its CatchHandler @ 00e07fe4 */
  FUN_0121bea4(&local_60,&local_40,&local_50,0x7fffffff,1);
  if ((int)local_58 != 2) {
    bVar6 = false;
    goto joined_r0x00e07f4c;
  }
  local_28 = 0;
  iStack_48 = (int)local_60[1];
  local_50 = "";
  if ((char *)*local_60 != (char *)0x0) {
    local_50 = (char *)*local_60;
  }
  uStack_38 = CONCAT44(uStack_44,iStack_48);
                    /* try { // try from 00e07ec4 to 00e07f2b has its CatchHandler @ 00e07fe0 */
  local_40 = local_50;
  uVar3 = FUN_01051de8(&local_28,0,0xffffffffffffffff,&local_40,&local_50);
  uVar7 = local_28;
  if (((uVar3 & 1) == 0) || (iStack_48 != 0)) {
LAB_00e07f38:
    bVar6 = false;
  }
  else {
    iStack_48 = (int)local_60[3];
    local_50 = "";
    if ((char *)local_60[2] != (char *)0x0) {
      local_50 = (char *)local_60[2];
    }
    local_28 = 0;
    uStack_38 = CONCAT44(uStack_44,iStack_48);
    local_40 = local_50;
    uVar4 = FUN_01051de8(&local_28,0,0xffffffffffffffff,&local_40,&local_50);
    uVar3 = local_28;
    if (((uVar4 & 1) == 0) || (iStack_48 != 0)) goto LAB_00e07f38;
                    /* try { // try from 00e07fc8 to 00e07fcb has its CatchHandler @ 00e07fdc */
    lVar2 = FUN_01237304();
    bVar6 = uVar3 < lVar2 - uVar7;
  }
joined_r0x00e07f4c:
  if ((int)local_58 != 0) {
    uVar7 = (long)(int)local_58 - 1;
    uVar1 = (uint)uVar7;
    local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
    local_58 = CONCAT44(local_58._4_4_,uVar1);
    FUN_0121c4d4(local_60 + uVar7 * 2);
    while (uVar1 != 0) {
      lVar2 = (long)(int)local_58;
      local_58._4_4_ = (int)((ulong)local_58 >> 0x20);
      local_58 = CONCAT44(local_58._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4(local_60 + (lVar2 + -1) * 2);
      uVar1 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar1;
    }
  }
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ << 4);
  }
  if (local_60 != (long *)0x0) {
    operator_delete__(local_60);
  }
  return bVar6;
}

