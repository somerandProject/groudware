// rea decompile_all
// name: FUN_0068cb4c
// address: 0x68cb4c
// body: available
// range: 0x68cb4c-0x68cdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0068cb4c(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined **local_e0;
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined1 auStack_a8 [8];
  undefined8 *local_a0 [2];
  undefined8 *local_90 [2];
  undefined8 *local_80 [2];
  undefined1 auStack_70 [16];
  long *local_48;
  
  FUN_006522f0(&local_b8,&DAT_0142a8c0);
  param_1[0xb] = &DAT_013a97e0;
  param_1[0xc] = local_b0;
  param_1[0xe] = local_a0[0];
  if (local_a0[0] != (undefined8 *)0x0) {
    *(int *)((long)local_a0[0] + 4) = *(int *)((long)local_a0[0] + 4) + 1;
  }
  local_b8 = &DAT_013a97e0;
  param_1[0xd] = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_a8);
  *param_1 = &PTR_LAB_013ae1d0;
  puVar4 = param_1 + 0xb;
  *puVar4 = &PTR_LAB_013ae1f8;
  param_1[1] = puVar4;
  param_1[2] = &DAT_0142a910;
  param_1[3] = puVar4;
  param_1[5] = puVar4;
  param_1[4] = &DAT_0142a958;
  param_1[7] = puVar4;
  puVar5 = param_1 + 9;
  *puVar5 = puVar4;
  param_1[6] = &DAT_0142a9a0;
  param_1[8] = &DAT_0142a9e8;
  param_1[10] = &DAT_0142aa30;
                    /* try { // try from 0068cc44 to 0068cc57 has its CatchHandler @ 0068ce30 */
  FUN_0067d75c(param_1 + 1,param_2);
  FUN_0067d75c(param_1 + 3,param_2 + 0x18);
  local_48 = *(long **)(param_2 + 0x10);
  if (local_48 != (long *)0x0) {
    *(int *)((long)local_48 + 0xa4) = *(int *)((long)local_48 + 0xa4) + 1;
  }
                    /* try { // try from 0068cc70 to 0068cc7b has its CatchHandler @ 0068ce20 */
  FUN_006bacbc(&local_b8,&local_48);
                    /* try { // try from 0068cc7c to 0068cc8b has its CatchHandler @ 0068ce0c */
  FUN_0068d67c(param_1 + 5,&local_b8);
  local_80[0] = &DAT_013a97e0;
  FUN_0126cb58(auStack_70);
  plVar3 = local_48;
  if (local_48 != (long *)0x0) {
    if ((int)local_48[0x14] - 1U < 2) {
                    /* try { // try from 0068ccb0 to 0068ccb7 has its CatchHandler @ 0068cdd0 */
      FUN_0096ea60(local_48);
    }
    iVar1 = *(int *)((long)plVar3 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
                    /* try { // try from 0068ccdc to 0068cce3 has its CatchHandler @ 0068ce08 */
  FUN_006936b4(&local_b8,param_2 + 0x28);
                    /* try { // try from 0068cce4 to 0068ccf3 has its CatchHandler @ 0068cdf8 */
  FUN_0068d8a8(param_1 + 7,&local_b8);
  local_a0[0] = &DAT_013a97e0;
  FUN_0126cb58(local_90);
  local_e0 = &PTR_FUN_013a97c0;
  local_d8 = (undefined8 *)0x0;
                    /* try { // try from 0068cd08 to 0068cd13 has its CatchHandler @ 0068cdec */
  FUN_0068c860(&local_b8,*(undefined4 *)(param_2 + 0x48),&local_e0);
                    /* try { // try from 0068cd14 to 0068cd23 has its CatchHandler @ 0068cdd4 */
  FUN_0068dad4(puVar5,&local_b8);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(local_a0);
  FUN_0126cb58(&local_e0);
  if (0 < *(int *)(param_2 + 0x48)) {
    lVar7 = 0;
    uVar6 = 0;
    do {
                    /* try { // try from 0068cd58 to 0068cd63 has its CatchHandler @ 0068ce5c */
      FUN_0068c98c(&local_e0,puVar5);
                    /* try { // try from 0068cd6c to 0068cd73 has its CatchHandler @ 0068ce48 */
      FUN_0068e2e0(&local_b8,*(long *)(param_2 + 0x40) + lVar7);
                    /* try { // try from 0068cd74 to 0068cd83 has its CatchHandler @ 0068ce34 */
      FUN_0068ca68(&local_e0,uVar6 & 0xffffffff,&local_b8);
      local_90[0] = &DAT_013a97e0;
      FUN_0126cb58(local_80);
      local_d8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_c8);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x20;
    } while ((long)uVar6 < (long)*(int *)(param_2 + 0x48));
  }
  return;
}

