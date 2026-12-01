// rea decompile_all
// name: FUN_0114e740
// address: 0x114e740
// body: available
// range: 0x114e740-0x114e88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0114e740(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 long param_5,byte param_6)

{
  undefined2 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_38;
  
  local_38 = *param_3;
  *param_3 = 0;
                    /* try { // try from 0114e774 to 0114e77b has its CatchHandler @ 0114e8ac */
  FUN_01148de0(param_1,param_2,&local_38);
  FUN_0113ed90(&local_38);
  *(undefined4 *)(param_1 + 0x2b) = param_4;
  uVar1 = *(undefined2 *)(param_5 + 0x24);
  *(byte *)((long)param_1 + 0x15e) = param_6 & 1;
  *param_1 = &PTR_LAB_013f5270;
  *(undefined2 *)((long)param_1 + 0x15c) = uVar1;
                    /* try { // try from 0114e7a8 to 0114e7bb has its CatchHandler @ 0114e8a4 */
  FUN_0121c350(param_1 + 0x2c,param_5,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_5 + 0x18);
  uVar3 = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)((long)param_1 + 0x17e) = *(undefined8 *)(param_5 + 0x1e);
  param_1[0x2f] = uVar4;
  param_1[0x2e] = uVar3;
                    /* try { // try from 0114e7d8 to 0114e7e7 has its CatchHandler @ 0114e89c */
  FUN_0121c350(param_1 + 0x31,param_5 + 0x28,0,0x7fffffff);
                    /* try { // try from 0114e7f4 to 0114e7ff has its CatchHandler @ 0114e894 */
  FUN_010b8a18(param_1 + 0x33,*(undefined8 *)(param_1[5] + 0x170),0);
                    /* try { // try from 0114e804 to 0114e80b has its CatchHandler @ 0114e88c */
  FUN_011146d4(param_1 + 0x4a);
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  lVar2 = *(long *)param_1[6];
                    /* try { // try from 0114e824 to 0114e873 has its CatchHandler @ 0114e8c0 */
  FUN_0121cbc8(param_1 + 0x22,lVar2,0,0x7fffffff);
  uVar4 = *(undefined8 *)(lVar2 + 0x18);
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)((long)param_1 + 0x12e) = *(undefined8 *)(lVar2 + 0x1e);
  param_1[0x25] = uVar4;
  param_1[0x24] = uVar3;
  FUN_0121cbc8(param_1 + 0x27,lVar2 + 0x28,0,0x7fffffff);
  FUN_0114e91c(param_1 + 0x33,param_1,FUN_0114ea3c,0);
  return;
}

