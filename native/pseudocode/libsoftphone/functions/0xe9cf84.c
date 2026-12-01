// rea decompile_all
// name: FUN_00e9cf84
// address: 0xe9cf84
// body: available
// range: 0xe9cf84-0xe9d39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9cf84(long *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  int *piVar4;
  long *plVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  undefined *local_c0;
  undefined4 local_b8;
  int *local_b0;
  int local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  long *local_90 [2];
  int *local_80;
  int *local_78;
  int local_70 [4];
  
  piVar4 = (int *)*param_2;
  *param_1 = (long)piVar4;
  if (piVar4 != (int *)0x0) {
    *piVar4 = *piVar4 + 1;
  }
  local_70[0] = piVar4[0x22];
  local_78 = &DAT_002bc31a;
  if (*(int **)(piVar4 + 0x20) != (int *)0x0) {
    local_78 = *(int **)(piVar4 + 0x20);
  }
                    /* try { // try from 00e9cfe8 to 00e9cff3 has its CatchHandler @ 00e9d430 */
  FUN_0121d03c(param_4,&local_78);
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  param_1[1] = (long)param_1 + 0x14;
  FUN_0121c688(param_1 + 1,param_4);
  local_70[0] = 8;
  local_78 = (int *)0x29a611;
                    /* try { // try from 00e9d028 to 00e9d037 has its CatchHandler @ 00e9d424 */
  FUN_0107199c(param_1 + 1,&local_78,param_1);
  lVar9 = *param_1;
  param_1[3] = 0;
  plVar5 = *(long **)(lVar9 + 8);
  param_1[4] = *plVar5;
  lVar6 = plVar5[1];
  param_1[5] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
    lVar9 = *param_1;
  }
  lVar6 = *param_3;
  *param_3 = 0;
  plVar8 = param_1 + 7;
  *plVar8 = lVar6;
  param_1[6] = 0;
                    /* try { // try from 00e9d088 to 00e9d09b has its CatchHandler @ 00e9d41c */
  FUN_0121c350(param_1 + 8,lVar9 + 0x4e0,0,0x7fffffff);
                    /* try { // try from 00e9d0a4 to 00e9d0b3 has its CatchHandler @ 00e9d40c */
  FUN_0121c350(param_1 + 10,lVar9 + 0x4f0,0,0x7fffffff);
                    /* try { // try from 00e9d0bc to 00e9d0c7 has its CatchHandler @ 00e9d3fc */
  FUN_0121c350(param_1 + 0xc,lVar9 + 0x500,0,0x7fffffff);
  piVar4 = (int *)*param_1;
  *(undefined1 *)((long)param_1 + 0x7c) = 0;
  *(undefined1 *)((long)param_1 + 0x8c) = 0;
  plVar10 = param_1 + 0xe;
  *plVar10 = (long)param_1 + 0x7c;
  param_1[0x10] = (long)param_1 + 0x8c;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x9c) = 0;
  plVar12 = param_1 + 0x12;
  *plVar12 = (long)param_1 + 0x9c;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  plVar5 = *(long **)(piVar4 + 2);
  param_1[0x17] = *plVar5;
  lVar6 = plVar5[1];
  param_1[0x18] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
    piVar4 = (int *)*param_1;
    plVar5 = *(long **)(piVar4 + 2);
  }
  param_1[0x19] = 0;
  param_1[0x1a] = *plVar5;
  lVar6 = plVar5[1];
  param_1[0x1b] = lVar6;
  if (lVar6 != 0) {
    FUN_013a0a00(1,lVar6 + 8);
    piVar4 = (int *)*param_1;
  }
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((long)param_1 + 0xfc) = 0;
  param_1[0x1e] = (long)param_1 + 0xfc;
  if (piVar4 != (int *)0x0) {
    *piVar4 = *piVar4 + 2;
  }
  local_80 = piVar4;
  local_78 = piVar4;
                    /* try { // try from 00e9d1b4 to 00e9d1bb has its CatchHandler @ 00e9d3e4 */
  FUN_00eb63d0(local_70,piVar4 + 700);
                    /* try { // try from 00e9d1c8 to 00e9d1d3 has its CatchHandler @ 00e9d3d4 */
  local_90[0] = param_1;
  FUN_00e9fdec(local_78 + 0x2cc,local_70,local_90);
  piVar7 = (int *)param_1[0x1d];
  param_1[0x1d] = (long)local_78;
  local_78 = piVar7;
  FUN_0121c688(local_70,param_1 + 0x1e);
  FUN_00e9d484(&local_78);
  if (piVar4 != (int *)0x0) {
    iVar1 = *piVar4;
    *piVar4 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      FUN_00e96874(piVar4);
      operator_delete(piVar4);
    }
  }
  lVar6 = *plVar8;
  if (*(int *)(lVar6 + 0x28) == 0) {
    lVar9 = *param_1;
    local_78 = (int *)0x29d51c;
    local_70[0] = 8;
                    /* try { // try from 00e9d24c to 00e9d257 has its CatchHandler @ 00e9d3a8 */
    FUN_0121c414(local_90,&local_78);
                    /* try { // try from 00e9d25c to 00e9d26b has its CatchHandler @ 00e9d3a0 */
    uVar11 = FUN_00eab010(lVar9 + 0x750,lVar6,lVar6,local_90);
    uVar11 = uVar11 & 0xffffffff;
    FUN_0121c4d4(local_90);
    lVar6 = *plVar8;
  }
  else {
    uVar11 = 1;
  }
                    /* try { // try from 00e9d27c to 00e9d2cf has its CatchHandler @ 00e9d438 */
  FUN_0121cbc8(plVar10,lVar6,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0x10,lVar6 + 0x10,0,0x7fffffff);
  FUN_0121cbc8(plVar12,lVar6 + 0x20,0,0x7fffffff);
  if ((uVar11 & 1) == 0) {
    local_70[0] = 0x38;
    local_78 = (int *)0x2abf98;
                    /* try { // try from 00e9d2e8 to 00e9d2f3 has its CatchHandler @ 00e9d3b8 */
    FUN_0121c414(local_90,&local_78);
                    /* try { // try from 00e9d2f4 to 00e9d303 has its CatchHandler @ 00e9d3b0 */
    FUN_00e9548c(&local_78,plVar10,plVar12);
    local_b0 = &DAT_002bc31a;
    if (local_78 != (int *)0x0) {
      local_b0 = local_78;
    }
    local_a8 = local_70[0];
                    /* try { // try from 00e9d324 to 00e9d32f has its CatchHandler @ 00e9d3ac */
    uVar2 = FUN_0121d03c(local_90,&local_b0);
    local_b8 = 2;
    local_c0 = &DAT_002abfd1;
                    /* try { // try from 00e9d344 to 00e9d36f has its CatchHandler @ 00e9d3bc */
    puVar3 = (undefined8 *)FUN_0121d03c(uVar2,&local_c0);
    local_98 = *(undefined4 *)(puVar3 + 1);
    local_a0 = &DAT_002bc31a;
    if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      local_a0 = (undefined4 *)*puVar3;
    }
    FUN_00e9d560(param_1,&local_a0);
    FUN_0121c4d4(&local_78);
    FUN_0121c4d4(local_90);
  }
  else {
    FUN_00eb13ac(*param_1 + 0xaf0,param_1 + 0x1e,param_1[7]);
  }
  return;
}

