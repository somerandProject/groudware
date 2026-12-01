// rea decompile_all
// name: FUN_011eac78
// address: 0x11eac78
// body: available
// range: 0x11eac78-0x11eadef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011eac78(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  size_t __n;
  long lVar4;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  undefined4 local_18 [2];
  
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  local_40 = &DAT_013f1b00;
  local_38 = 7;
                    /* try { // try from 011eacc0 to 011eaccb has its CatchHandler @ 011eadf0 */
  FUN_00da7f5c(param_1,&local_40);
  local_50 = (undefined8 *)0x0;
  local_48 = 0;
  local_18[0] = 5;
                    /* try { // try from 011eace0 to 011ead77 has its CatchHandler @ 011eadfc */
  FUN_0104ab10(local_18,&local_50);
  uVar1 = local_48;
  lVar4 = (long)(int)local_48;
  if ((int)(local_48._4_4_ - (int)local_48) < 2) {
    FUN_009e6924(&local_50,local_48 & 0xffffffff,0,0,2);
  }
  else {
    local_48 = CONCAT44(local_48._4_4_,(int)local_48 + 2);
    *(undefined2 *)((long)local_50 + lVar4) = 0;
  }
  local_40 = local_50;
  local_38 = (int)local_48;
  FUN_0104a664(&local_40,uVar1 & 0xffffffff,0,2);
  puVar3 = (undefined8 *)FUN_0104ad5c(&local_50,local_48 & 0xffffffff);
  local_60 = *puVar3;
  local_58 = *(undefined4 *)(puVar3 + 1);
  FUN_00b1a8e4(param_1 + 2,&local_60);
  *(undefined4 *)(param_1 + 4) = 0;
  local_48 = local_48 & 0xffffffff00000000;
                    /* try { // try from 011ead8c to 011eadb7 has its CatchHandler @ 011eadf8 */
  puVar3 = (undefined8 *)FUN_011ef18c(&local_50,0x20000010,&local_40,param_2);
  local_70 = *puVar3;
  local_68 = *(undefined4 *)(puVar3 + 1);
  FUN_00b1a8e4(param_1 + 5,&local_70);
  uVar2 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (undefined8 *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

