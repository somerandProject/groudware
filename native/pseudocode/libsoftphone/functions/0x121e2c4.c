// rea decompile_all
// name: FUN_0121e2c4
// address: 0x121e2c4
// body: available
// range: 0x121e2c4-0x121e39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0121e2c4(undefined8 *param_1,long param_2,uint param_3,uint param_4)

{
  wchar_t *pwVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *local_50;
  uint local_48;
  wchar_t *local_40;
  undefined8 local_38;
  
  pwVar1 = (wchar_t *)((long)&local_38 + 4);
  uVar4 = *(uint *)(param_2 + 8);
  local_38 = 0;
  uVar2 = uVar4;
  if ((int)param_3 <= (int)uVar4) {
    uVar2 = param_3;
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar4 = uVar4 - uVar2;
  if ((int)param_4 <= (int)uVar4) {
    uVar4 = param_4;
  }
  local_40 = pwVar1;
  FUN_0121ca80(&local_40);
  FUN_0121ca80(&local_40,param_1);
  iVar5 = 1;
  if (local_40 != pwVar1) {
    iVar5 = local_38._4_4_ + 1;
  }
  if (iVar5 != 0) {
                    /* try { // try from 0121e334 to 0121e33b has its CatchHandler @ 0121e3a0 */
    wmemset(local_40,L'\0',(long)iVar5);
  }
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  if (local_40 != pwVar1) {
    operator_delete__(local_40 + -2);
  }
  local_50 = (undefined4 *)*param_1;
  puVar3 = &DAT_002cc260;
  if (local_50 != (undefined4 *)0x0) {
    puVar3 = local_50;
  }
  local_38 = CONCAT44(local_38._4_4_,uVar4);
  local_40 = puVar3 + uVar2;
  local_48 = uVar4;
  FUN_00b2582c(&local_50,&local_40);
  return param_1;
}

