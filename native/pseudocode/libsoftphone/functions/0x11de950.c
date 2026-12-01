// rea decompile_all
// name: FUN_011de950
// address: 0x11de950
// body: available
// range: 0x11de950-0x11deabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011de950(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  size_t __n;
  undefined4 *puVar3;
  undefined8 local_60;
  undefined4 local_58;
  void *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  int local_38;
  
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_40 = &DAT_013f1c58;
  local_38 = 6;
                    /* try { // try from 011de99c to 011de9a7 has its CatchHandler @ 011deac0 */
  FUN_00da7f5c(param_1,&local_40);
  local_50 = (void *)0x0;
  local_48 = 0;
  if (*param_2 == 0) {
    puVar3 = &DAT_003023b4;
    if ((((param_2[2] != 0) && (param_2[6] != 0)) && (param_2[10] != 0)) &&
       ((param_2[0xe] != 0 && (param_2[0x12] != 0)))) {
      puVar3 = &DAT_003023c4;
    }
  }
  else {
    puVar3 = &DAT_003023b4;
    if (((param_2[2] == 0) && (param_2[6] == 0)) && ((param_2[10] == 0 && (param_2[0xe] == 0)))) {
      if (param_2[0x12] == 0 && param_2[0x16] == 0) {
        puVar3 = &DAT_003023b8;
      }
      else {
        puVar3 = &DAT_003023b4;
      }
    }
  }
                    /* try { // try from 011dea38 to 011dea63 has its CatchHandler @ 011deac8 */
  puVar2 = (undefined8 *)FUN_011e8500(&local_50,*puVar3,&local_40,param_2);
  local_60 = *puVar2;
  local_58 = *(undefined4 *)(puVar2 + 1);
  FUN_00b1a8e4(param_1 + 2,&local_60);
  local_40 = *(undefined8 **)(param_2 + 0x1a);
  local_38 = param_2[0x18];
  *(undefined4 *)(param_1 + 4) = 0;
                    /* try { // try from 011dea7c to 011dea83 has its CatchHandler @ 011deabc */
  FUN_00b1a8e4(param_1 + 5,&local_40);
  uVar1 = local_48._4_4_;
  __n = (size_t)(int)local_48._4_4_;
  local_48 = (ulong)local_48._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_50,0,__n);
  }
  if (local_50 != (void *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

