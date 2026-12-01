// rea decompile_all
// name: FUN_00e9d884
// address: 0xe9d884
// body: available
// range: 0xe9d884-0xe9db03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9d884(long *param_1,undefined8 *param_2,undefined8 param_3,long param_4,long *param_5,
                 undefined8 param_6)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  int *piVar5;
  int *local_80;
  int local_78 [4];
  long *local_68;
  
  piVar2 = (int *)*param_2;
  *param_1 = (long)piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  local_78[0] = piVar2[0x22];
  local_80 = &DAT_002bc31a;
  if (*(int **)(piVar2 + 0x20) != (int *)0x0) {
    local_80 = *(int **)(piVar2 + 0x20);
  }
                    /* try { // try from 00e9d8f0 to 00e9d8fb has its CatchHandler @ 00e9dbcc */
  FUN_0121d03c(param_6,&local_80);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  param_1[1] = (long)param_1 + 0x14;
  FUN_0121c688(param_1 + 1,param_6);
  local_78[0] = 8;
  local_80 = (int *)0x29a611;
                    /* try { // try from 00e9d930 to 00e9d93f has its CatchHandler @ 00e9dbc4 */
  FUN_0107199c(param_1 + 1,&local_80,param_1);
  param_1[3] = 2;
  plVar3 = *(long **)(*param_1 + 8);
  param_1[4] = *plVar3;
  lVar4 = plVar3[1];
  param_1[5] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  param_1[7] = 0;
  param_1[6] = 0;
                    /* try { // try from 00e9d988 to 00e9d99b has its CatchHandler @ 00e9db98 */
  FUN_0121c350(param_1 + 8,param_4,0,0x7fffffff);
                    /* try { // try from 00e9d9a8 to 00e9d9bb has its CatchHandler @ 00e9db88 */
  FUN_0121c350(param_1 + 10,param_4 + 0x10,0,0x7fffffff);
                    /* try { // try from 00e9d9c4 to 00e9d9d3 has its CatchHandler @ 00e9db78 */
  FUN_0121c350(param_1 + 0xc,param_4 + 0x20,0,0x7fffffff);
                    /* try { // try from 00e9d9d8 to 00e9d9eb has its CatchHandler @ 00e9db68 */
  FUN_0121c350(param_1 + 0xe,param_4,0,0x7fffffff);
                    /* try { // try from 00e9d9f0 to 00e9da03 has its CatchHandler @ 00e9db58 */
  FUN_0121c350(param_1 + 0x10,param_4 + 0x10,0,0x7fffffff);
                    /* try { // try from 00e9da08 to 00e9da17 has its CatchHandler @ 00e9db48 */
  FUN_0121c350(param_1 + 0x12,param_4 + 0x20,0,0x7fffffff);
  *(undefined1 *)(param_1 + 0x14) = 0;
  lVar4 = *param_5;
  *param_5 = 0;
  piVar2 = (int *)*param_1;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x15] = lVar4;
  param_1[0x1e] = (long)param_1 + 0xfc;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 2;
  }
  local_80 = piVar2;
                    /* try { // try from 00e9da6c to 00e9da7f has its CatchHandler @ 00e9db14 */
  FUN_0121c350(local_78,param_3,0,0x7fffffff);
                    /* try { // try from 00e9da8c to 00e9da97 has its CatchHandler @ 00e9db04 */
  local_68 = param_1;
  FUN_00e9fdec(local_80 + 0x2cc,local_78,&local_68);
  piVar5 = (int *)param_1[0x1d];
  param_1[0x1d] = (long)local_80;
  local_80 = piVar5;
  FUN_0121c688(local_78,param_1 + 0x1e);
  FUN_00e9d484(&local_80);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *piVar2 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00e96874(piVar2);
      operator_delete(piVar2);
    }
  }
  return;
}

