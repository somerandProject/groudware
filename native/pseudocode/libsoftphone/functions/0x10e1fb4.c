// rea decompile_all
// name: FUN_010e1fb4
// address: 0x10e1fb4
// body: available
// range: 0x10e1fb4-0x10e2147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e1fb4(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 long param_5,undefined8 param_6)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  char *pcVar4;
  char *local_70;
  int iStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  *param_1 = &PTR_LAB_013f3b68;
  FUN_0121c350(param_1 + 1,param_6,0,0x7fffffff);
  uStack_58 = CONCAT44(uStack_58._4_4_,8);
  local_60 = "Identity";
                    /* try { // try from 010e201c to 010e202b has its CatchHandler @ 010e2168 */
  FUN_0107199c(param_1 + 1,&local_60,param_1);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = param_2;
  *(undefined4 *)(param_1 + 6) = param_3;
  *param_1 = &PTR_FUN_013f3a60;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = 0xffffffffffffffff;
  param_1[9] = *param_2;
  lVar3 = param_2[1];
  param_1[10] = lVar3;
  if (lVar3 != 0) {
    FUN_013a0a00(1,lVar3 + 8);
  }
  param_1[0xb] = 0;
  uVar2 = FUN_010e2180(param_4,param_5);
  if ((uVar2 & 1) == 0) {
    local_60 = "Content-Length";
    uStack_58 = CONCAT44(uStack_58._4_4_,0xe);
                    /* try { // try from 010e20c4 to 010e20cf has its CatchHandler @ 010e214c */
    iVar1 = FUN_010f6a84(param_5 + 0x30,&local_60,0);
    if ((iVar1 < *(int *)(param_5 + 0x38)) && (*(long *)(param_5 + 0x30) != 0)) {
      lVar3 = *(long *)(param_5 + 0x30) + (long)iVar1 * 0x20;
      pcVar4 = *(char **)(lVar3 + 0x10);
      iStack_68 = *(int *)(lVar3 + 0x18);
      local_38 = 0;
      local_70 = "";
      if (pcVar4 != (char *)0x0) {
        local_70 = pcVar4;
      }
      uStack_58 = CONCAT44(uStack_64,iStack_68);
                    /* try { // try from 010e2118 to 010e212f has its CatchHandler @ 010e2148 */
      local_60 = local_70;
      uVar2 = FUN_01051de8(&local_38,0,0xffffffffffffffff,&local_60,&local_70);
      if (((uVar2 & 1) != 0) && (iStack_68 == 0)) {
        param_1[7] = local_38;
        param_1[8] = local_38;
      }
    }
  }
  else {
    param_1[7] = 0;
    param_1[8] = 0;
  }
  return;
}

