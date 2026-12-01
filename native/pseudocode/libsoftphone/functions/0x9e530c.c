// rea decompile_all
// name: FUN_009e530c
// address: 0x9e530c
// body: available
// range: 0x9e530c-0x9e5693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e530c(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *local_58;
  undefined4 local_50;
  undefined8 *local_48;
  int local_40;
  long *local_38;
  
  local_38 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 009e5334 to 009e533b has its CatchHandler @ 009e56b8 */
  FUN_009e73dc(param_1,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  *param_1 = &PTR_LAB_013d1b88;
  *(undefined4 *)(param_1 + 0x13) = 0;
  local_38 = (long *)0xffffffffffffffff;
  *(uint *)(param_1 + 0x1b) = param_2;
  *(uint *)((long)param_1 + 0xdc) = (param_2 & 0xfffffff) << 1;
  local_40 = 0xc;
  local_48 = (undefined8 *)((long)param_1 + 0x9c);
  FUN_0104a664(&local_48,0,0x52494646,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,0x10000032,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a664(&local_48,0,0x57415645,4);
  local_48 = param_1 + 0x15;
  local_40 = 0x1a;
  FUN_0104a664(&local_48,0,0x666d7420,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,0x12,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,1,2);
  local_40 = local_40 + -2;
  local_48 = (undefined8 *)((long)local_48 + 2);
  FUN_0104a6d8(&local_48,0,param_2 & 0xffff,2);
  local_40 = local_40 + -2;
  local_48 = (undefined8 *)((long)local_48 + 2);
  FUN_0104a6d8(&local_48,0,16000,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,*(int *)((long)param_1 + 0xdc) * 16000,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,*(undefined2 *)((long)param_1 + 0xdc),2);
  local_40 = local_40 + -2;
  local_48 = (undefined8 *)((long)local_48 + 2);
  FUN_0104a6d8(&local_48,0,0x10,2);
  local_40 = local_40 + -2;
  local_48 = (undefined8 *)((long)local_48 + 2);
  FUN_0104a6d8(&local_48,0,0,2);
  local_48 = (undefined8 *)((long)param_1 + 0xc2);
  local_40 = 0xc;
  FUN_0104a664(&local_48,0,0x66616374,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,4,4);
  uVar1 = 0;
  if (*(uint *)((long)param_1 + 0xdc) != 0) {
    uVar1 = 0x10000000 / *(uint *)((long)param_1 + 0xdc);
  }
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,uVar1,4);
  local_48 = (undefined8 *)((long)param_1 + 0xce);
  local_40 = 8;
  FUN_0104a664(&local_48,0,0x64617461,4);
  local_40 = local_40 + -4;
  local_48 = (undefined8 *)((long)local_48 + 4);
  FUN_0104a6d8(&local_48,0,0x10000000,4);
  local_50 = 0x3a;
                    /* try { // try from 009e5678 to 009e567f has its CatchHandler @ 009e5694 */
  local_58 = (undefined8 *)((long)param_1 + 0x9c);
  (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],&local_58);
  return;
}

