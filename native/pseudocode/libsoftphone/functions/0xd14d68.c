// rea decompile_all
// name: FUN_00d14d68
// address: 0xd14d68
// body: available
// range: 0xd14d68-0xd15033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d14d68(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,void *param_7)

{
  long *plVar1;
  long local_c8;
  undefined4 local_c0;
  long local_b8;
  undefined4 local_b0;
  long local_a8;
  undefined4 local_a0;
  long local_98;
  undefined4 local_90;
  long *local_88;
  int local_80 [2];
  void *local_78;
  undefined8 local_70;
  undefined4 local_68;
  void *local_60;
  int local_58;
  
  local_98 = param_1 + 0x368;
  local_80[0] = 0;
  local_78 = (void *)0x0;
  local_90 = 0x20;
                    /* try { // try from 00d14dbc to 00d14dc7 has its CatchHandler @ 00d1504c */
  FUN_00d1c8fc(&local_88,*(undefined4 *)(param_1 + 0x324),&local_98);
  plVar1 = local_88;
  local_60 = (void *)*param_6;
  local_58 = *(int *)(param_6 + 1);
                    /* try { // try from 00d14de4 to 00d14e03 has its CatchHandler @ 00d15084 */
  (**(code **)(*local_88 + 0x10))(local_88,&local_60);
  (**(code **)(*plVar1 + 0x18))(plVar1,local_80);
  local_68 = 8;
  local_60 = local_78;
  local_58 = local_80[0];
  local_70 = param_2;
  FUN_0070e68c(&local_70,&local_60);
  (**(code **)(*plVar1 + 8))(plVar1);
  local_a8 = param_1 + 0x388;
  local_a0 = 0x20;
                    /* try { // try from 00d14e50 to 00d14e5b has its CatchHandler @ 00d15044 */
  FUN_00d1c8fc(&local_88,*(undefined4 *)(param_1 + 0x324),&local_a8);
  plVar1 = local_88;
  local_60 = (void *)*param_6;
  local_58 = *(int *)(param_6 + 1);
                    /* try { // try from 00d14e78 to 00d14e97 has its CatchHandler @ 00d15074 */
  (**(code **)(*local_88 + 0x10))(local_88,&local_60);
  (**(code **)(*plVar1 + 0x18))(plVar1,local_80);
  local_68 = 8;
  local_60 = local_78;
  local_58 = local_80[0];
  local_70 = param_3;
  FUN_0070e68c(&local_70,&local_60);
  (**(code **)(*plVar1 + 8))(plVar1);
  local_b8 = param_1 + 0x3a8;
  local_b0 = 0x20;
                    /* try { // try from 00d14ee4 to 00d14eef has its CatchHandler @ 00d1503c */
  FUN_00d1c8fc(&local_88,*(undefined4 *)(param_1 + 0x324),&local_b8);
  plVar1 = local_88;
  local_58 = 0x20;
                    /* try { // try from 00d14f04 to 00d14f23 has its CatchHandler @ 00d15064 */
  local_60 = param_7;
  (**(code **)(*local_88 + 0x10))(local_88,&local_60);
  (**(code **)(*plVar1 + 0x18))(plVar1,local_80);
  local_68 = 8;
  local_60 = local_78;
  local_58 = local_80[0];
  local_70 = param_4;
  FUN_0070e68c(&local_70,&local_60);
  (**(code **)(*plVar1 + 8))(plVar1);
  local_c8 = param_1 + 0x3c8;
  local_c0 = 0x20;
                    /* try { // try from 00d14f70 to 00d14f7b has its CatchHandler @ 00d15034 */
  FUN_00d1c8fc(&local_88,*(undefined4 *)(param_1 + 0x324),&local_c8);
  local_60 = (void *)*param_6;
  local_58 = *(int *)(param_6 + 1);
                    /* try { // try from 00d14f98 to 00d14fb7 has its CatchHandler @ 00d15054 */
  (**(code **)(*local_88 + 0x10))(local_88,&local_60);
  (**(code **)(*local_88 + 0x18))(local_88,local_80);
  local_68 = 8;
  local_60 = local_78;
  local_58 = local_80[0];
  local_70 = param_5;
  FUN_0070e68c(&local_70,&local_60);
  (**(code **)(*local_88 + 8))(local_88);
  if (local_80[0] != 0) {
    memset(local_78,0,(long)local_80[0]);
  }
  local_80[0] = 0x7fffffff;
  if (local_78 != (void *)0x0) {
    operator_delete__(local_78);
  }
  return;
}

