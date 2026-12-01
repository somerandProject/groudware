// rea decompile_all
// name: FUN_00caa128
// address: 0xcaa128
// body: available
// range: 0xcaa128-0xcaa527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00caa224) */
/* WARNING: Removing unreachable block (ram,0x00caa23c) */

void FUN_00caa128(long param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  void *pvVar6;
  long local_58;
  char *local_50;
  undefined8 uStack_48;
  long local_28;
  
  uStack_48 = CONCAT44(uStack_48._4_4_,0xd);
  local_50 = "SetForwarding";
  local_28 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00caa16c to 00caa177 has its CatchHandler @ 00caa5e0 */
  FUN_0122c578(param_1,&local_28);
  if (*(int *)(local_28 + -4) != 0) {
    pvVar6 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  uStack_48._0_4_ = 0x3d;
  local_50 = "http://www.ecma-international.org/standards/ecma-323/csta/ed3";
                    /* try { // try from 00caa1b8 to 00caa1bf has its CatchHandler @ 00caa5cc */
  uVar2 = FUN_0121b4a8(&local_50);
  uStack_48 = CONCAT44(uStack_48._4_4_,5);
  local_50 = "xmlns";
                    /* try { // try from 00caa1dc to 00caa1e3 has its CatchHandler @ 00caa5b8 */
  lVar3 = FUN_008ad5b4(param_1 + 0x20,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  uStack_48._0_4_ = 6;
  local_50 = "device";
                    /* try { // try from 00caa25c to 00caa263 has its CatchHandler @ 00caa5b4 */
  local_28 = FUN_0121b4a8(&local_50);
  uStack_48 = CONCAT44(uStack_48._4_4_,4);
  local_50 = "1234";
                    /* try { // try from 00caa27c to 00caa283 has its CatchHandler @ 00caa580 */
  local_58 = FUN_0121b4a8(&local_50);
  param_1 = param_1 + 0x10;
                    /* try { // try from 00caa28c to 00caa29b has its CatchHandler @ 00caa54c */
  FUN_0122b29c(param_1,&local_28,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_28 + -4) != 0) {
    pvVar6 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,0xe);
  local_50 = "forwardingType";
                    /* try { // try from 00caa308 to 00caa30f has its CatchHandler @ 00caa548 */
  local_28 = FUN_0121b4a8(&local_50);
  uStack_48 = param_3[1];
  local_50 = (char *)*param_3;
                    /* try { // try from 00caa31c to 00caa323 has its CatchHandler @ 00caa544 */
  local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00caa328 to 00caa337 has its CatchHandler @ 00caa540 */
  FUN_0122b29c(param_1,&local_28,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_28 + -4) != 0) {
    pvVar6 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  uStack_48._0_4_ = 0xf;
  local_50 = "activateForward";
                    /* try { // try from 00caa3a4 to 00caa3ab has its CatchHandler @ 00caa53c */
  local_28 = FUN_0121b4a8(&local_50);
  local_50 = "true";
  if (*param_2 != 1) {
    local_50 = "false";
  }
  uVar4 = 4;
  if (*param_2 != 1) {
    uVar4 = 5;
  }
  uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
                    /* try { // try from 00caa3dc to 00caa3e3 has its CatchHandler @ 00caa538 */
  local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00caa3e8 to 00caa3f7 has its CatchHandler @ 00caa534 */
  FUN_0122b29c(param_1,&local_28,&local_58);
  if (*(int *)(local_58 + -4) != 0) {
    pvVar6 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*(int *)(local_28 + -4) != 0) {
    pvVar6 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  if (*param_2 == 1) {
    uStack_48._0_4_ = 9;
    local_50 = "forwardDN";
                    /* try { // try from 00caa470 to 00caa477 has its CatchHandler @ 00caa530 */
    local_28 = FUN_0121b4a8(&local_50);
    local_50 = "";
    if (*(char **)(param_2 + 2) != (char *)0x0) {
      local_50 = *(char **)(param_2 + 2);
    }
    uStack_48 = CONCAT44(uStack_48._4_4_,param_2[4]);
                    /* try { // try from 00caa49c to 00caa4a3 has its CatchHandler @ 00caa52c */
    local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00caa4a8 to 00caa4b7 has its CatchHandler @ 00caa528 */
    FUN_0122b29c(param_1,&local_28,&local_58);
    if (*(int *)(local_58 + -4) != 0) {
      pvVar6 = (void *)(local_58 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
    if (*(int *)(local_28 + -4) != 0) {
      pvVar6 = (void *)(local_28 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
      if (iVar1 == 1) {
        operator_delete__(pvVar6);
      }
    }
  }
  return;
}

