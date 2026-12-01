// rea decompile_all
// name: FUN_010e3498
// address: 0x10e3498
// body: available
// range: 0x10e3498-0x10e369f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e3498(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                 long param_5,undefined8 param_6)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  int iStack_78;
  undefined4 uStack_74;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  
  *param_1 = &PTR_LAB_013f3b68;
  FUN_0121c350(param_1 + 1,param_6,0,0x7fffffff);
  uStack_68 = CONCAT44(uStack_68._4_4_,7);
  local_70 = "Deflate";
                    /* try { // try from 010e3500 to 010e350f has its CatchHandler @ 010e3700 */
  FUN_0107199c(param_1 + 1,&local_70,param_1);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013f3af0;
  uVar3 = *param_3;
  *param_3 = 0;
  param_1[6] = 0xffffffffffffffff;
  param_1[7] = 0xffffffffffffffff;
  param_1[5] = uVar3;
                    /* try { // try from 010e3540 to 010e3547 has its CatchHandler @ 010e36cc */
  FUN_0122dc94(param_1 + 8);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  param_1[0x20] = *param_2;
  lVar4 = param_2[1];
  param_1[0x21] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[0x22] = 0;
  uVar2 = FUN_010e2180(param_4,param_5);
  if ((uVar2 & 1) == 0) {
    local_70 = "Content-Length";
    uStack_68 = CONCAT44(uStack_68._4_4_,0xe);
                    /* try { // try from 010e361c to 010e3627 has its CatchHandler @ 010e36a8 */
    iVar1 = FUN_010f6a84(param_5 + 0x30,&local_70,0);
    if ((iVar1 < *(int *)(param_5 + 0x38)) && (*(long *)(param_5 + 0x30) != 0)) {
      lVar4 = *(long *)(param_5 + 0x30) + (long)iVar1 * 0x20;
      pcVar5 = *(char **)(lVar4 + 0x10);
      iStack_78 = *(int *)(lVar4 + 0x18);
      local_58 = 0;
      local_80 = "";
      if (pcVar5 != (char *)0x0) {
        local_80 = pcVar5;
      }
      uStack_68 = CONCAT44(uStack_74,iStack_78);
                    /* try { // try from 010e3670 to 010e3687 has its CatchHandler @ 010e36a0 */
      local_70 = local_80;
      uVar2 = FUN_01051de8(&local_58,0,0xffffffffffffffff,&local_70,&local_80);
      if (((uVar2 & 1) != 0) && (iStack_78 == 0)) {
        param_1[6] = local_58;
        param_1[7] = local_58;
      }
    }
  }
  else {
    param_1[6] = 0;
    param_1[7] = 0;
  }
  if (*(int *)(param_1 + 8) == 2) {
                    /* try { // try from 010e359c to 010e35a3 has its CatchHandler @ 010e36ac */
    uVar3 = FUN_0107e9fc(3);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_90 = &DAT_0029ac42;
    uStack_68 = 0x4cc00000030;
    local_88 = 4;
                    /* try { // try from 010e35d4 to 010e35e7 has its CatchHandler @ 010e36a4 */
    FUN_010e1d58(param_1,3,uVar3,&local_70,&local_90);
  }
  return;
}

