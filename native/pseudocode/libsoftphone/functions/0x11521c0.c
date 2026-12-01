// rea decompile_all
// name: FUN_011521c0
// address: 0x11521c0
// body: available
// range: 0x11521c0-0x1152383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011521c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,byte param_6)

{
  undefined2 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_58;
  
  local_58 = *param_4;
  *param_4 = 0;
                    /* try { // try from 011521f8 to 011521ff has its CatchHandler @ 011523a4 */
  FUN_01148de0(param_1,param_2,&local_58);
  FUN_0113ed90(&local_58);
  uVar1 = *(undefined2 *)(param_5 + 0x24);
  param_1[0x2b] = param_3;
  *(byte *)((long)param_1 + 0x162) = param_6 & 1;
  *(undefined2 *)(param_1 + 0x2c) = uVar1;
  *param_1 = &PTR_FUN_013f52a8;
                    /* try { // try from 0115222c to 0115223f has its CatchHandler @ 0115239c */
  FUN_0121c350(param_1 + 0x2d,param_5,0,0x7fffffff);
  uVar4 = *(undefined8 *)(param_5 + 0x18);
  uVar3 = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)((long)param_1 + 0x186) = *(undefined8 *)(param_5 + 0x1e);
  param_1[0x30] = uVar4;
  param_1[0x2f] = uVar3;
                    /* try { // try from 01152260 to 0115226f has its CatchHandler @ 01152394 */
  FUN_0121c350(param_1 + 0x32,param_5 + 0x28,0,0x7fffffff);
  *(undefined4 *)(param_1 + 0x34) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = (long)param_1 + 0x1cc;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined2 *)((long)param_1 + 0x1e4) = 0;
  param_1[0x3d] = (long)param_1 + 500;
  param_1[0x3e] = 0;
  param_1[0x3f] = (long)param_1 + 0x204;
  param_1[0x40] = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
                    /* try { // try from 011522b4 to 011522bb has its CatchHandler @ 0115238c */
  FUN_011146d4(param_1 + 0x41);
  param_1[0x46] = 0;
  param_1[0x48] = 0;
  param_1[0x4c] = (long)param_1 + 0x26c;
  param_1[0x47] = (long)param_1 + 0x244;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined8 *)((long)param_1 + 0x254) = 0;
  *(undefined8 *)((long)param_1 + 0x24c) = 0;
  *(undefined2 *)((long)param_1 + 0x25c) = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = (long)param_1 + 0x27c;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
                    /* try { // try from 01152310 to 01152317 has its CatchHandler @ 01152384 */
  FUN_01152484(param_1 + 0x53,param_1[5] + 0x2a0);
  param_1[0x72] = 0;
  lVar2 = *(long *)param_1[6];
  *(undefined4 *)(param_1 + 0x73) = 0x800;
                    /* try { // try from 01152330 to 01152367 has its CatchHandler @ 011523b8 */
  FUN_0121cbc8(param_1 + 0x22,lVar2,0,0x7fffffff);
  uVar4 = *(undefined8 *)(lVar2 + 0x18);
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)((long)param_1 + 0x12e) = *(undefined8 *)(lVar2 + 0x1e);
  param_1[0x25] = uVar4;
  param_1[0x24] = uVar3;
  FUN_0121cbc8(param_1 + 0x27,lVar2 + 0x28,0,0x7fffffff);
  return;
}

