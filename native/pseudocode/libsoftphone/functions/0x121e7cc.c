// rea decompile_all
// name: FUN_0121e7cc
// address: 0x121e7cc
// body: available
// range: 0x121e7cc-0x121e897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0121e7cc(long *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t __n;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar2 = uVar4;
  if ((int)param_2 <= (int)uVar4) {
    uVar2 = param_2;
  }
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  uVar3 = uVar4 - uVar2;
  if ((int)param_3 <= (int)(uVar4 - uVar2)) {
    uVar3 = param_3;
  }
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  local_50 = *param_1 + (ulong)uVar2 * 4;
  iVar1 = uVar3 + uVar2;
  local_48 = uVar4 - iVar1;
  local_40 = *param_1 + (long)iVar1 * 4;
  local_38 = local_48;
  FUN_00b2582c(&local_50,&local_40);
  uVar4 = uVar4 - uVar3;
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  if ((int)param_1[1] < (int)uVar4) {
                    /* try { // try from 0121e848 to 0121e853 has its CatchHandler @ 0121e89c */
    FUN_0121c940(param_1,uVar4);
    __n = (long)(int)uVar4 - (long)(int)param_1[1];
    if ((int)__n != 0) {
                    /* try { // try from 0121e86c to 0121e873 has its CatchHandler @ 0121e898 */
      wmemset((wchar_t *)(*param_1 + (long)(int)param_1[1] * 4),L'\0',__n);
    }
  }
  *(uint *)(param_1 + 1) = uVar4;
  *(undefined4 *)(*param_1 + (ulong)uVar4 * 4) = 0;
  return param_1;
}

