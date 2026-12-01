// rea decompile_all
// name: FUN_00b98784
// address: 0xb98784
// body: available
// range: 0xb98784-0xb98b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00b98784(long *param_1,pthread_mutex_t *param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  char *pcVar12;
  undefined8 uVar13;
  double dVar14;
  pthread_mutex_t *local_78;
  pthread_mutex_t *local_70;
  int local_68;
  pthread_mutex_t *local_60;
  int local_58;
  
  if ((char)param_1[0x35] != '\0') {
    FUN_0132b0e0(&local_60,param_1 + 4);
    if (param_1[3] != 0) {
                    /* try { // try from 00b987d4 to 00b987d7 has its CatchHandler @ 00b98b14 */
      (**(code **)(**(long **)(param_1[3] + 0x10) + 0x18))();
    }
    *(undefined1 *)(param_1 + 0x35) = 0;
                    /* try { // try from 00b987e0 to 00b987e3 has its CatchHandler @ 00b98b44 */
    pthread_mutex_unlock(local_60);
  }
  plVar11 = param_1 + 4;
  iVar6 = param_3;
  if ((*(uint *)(param_1 + 0x26) & 2) != 0) {
    iVar6 = 0;
  }
  FUN_0132b0e0(&local_78,plVar11);
                    /* try { // try from 00b9881c to 00b9881f has its CatchHandler @ 00b98b10 */
  if (((0 < (int)param_1[0x23]) && (**(char **)param_1[0x22] != '\0')) &&
     (uVar7 = FUN_00b9aafc(), (uVar7 & 1) == 0)) {
    puVar10 = (undefined8 *)param_1[0x22];
    if ((void *)*puVar10 != (void *)0x0) {
      operator_delete((void *)*puVar10);
      puVar10 = (undefined8 *)param_1[0x22];
    }
    *puVar10 = 0;
    local_70 = (pthread_mutex_t *)param_1[0x22];
    local_68 = (int)param_1[0x23];
    local_60 = (pthread_mutex_t *)&(local_70->__data).__owner;
    local_58 = local_68 + -1;
    FUN_00b99c6c(&local_70,&local_60);
    *(int *)(param_1 + 0x23) = (int)param_1[0x23] + -1;
                    /* try { // try from 00b98874 to 00b988af has its CatchHandler @ 00b98b3c */
    lVar8 = FUN_01236a90();
    param_1[0x28] = lVar8;
    param_1[0x29] = lVar8;
  }
  plVar1 = param_1 + 0x24;
  if ((0 < (int)param_1[0x25]) && (**(int **)*plVar1 == 5)) {
    FUN_00b6d4f8(plVar1,0,1);
  }
  if ((0 < (int)param_1[0x23]) && (**(char **)param_1[0x22] == '\0')) {
                    /* try { // try from 00b988cc to 00b9892f has its CatchHandler @ 00b98b48 */
    lVar8 = FUN_01236a90();
    param_1[0x29] = lVar8;
    lVar9 = FUN_01236a90();
    lVar8 = (lVar9 - param_1[0x28]) / 1000000000;
    iVar4 = FUN_0121ffbc(lVar8 * 1000 +
                         (long)(((int)(lVar9 - param_1[0x28]) + (int)lVar8 * -1000000000) / 1000000)
                        );
    if (*(int *)((long)param_1 + 0x154) < iVar4) {
                    /* try { // try from 00b98948 to 00b9894b has its CatchHandler @ 00b98b08 */
      FUN_00b9aa78(*(undefined8 *)param_1[0x22],(int)param_1[0x2a]);
    }
  }
  if ((0 < (int)param_1[0x25]) && (**(int **)*plVar1 == 0)) {
                    /* try { // try from 00b98968 to 00b9896b has its CatchHandler @ 00b98b0c */
    FUN_00b6e5dc();
  }
  bVar3 = false;
  if ((param_1[3] != 0) && (0 < (int)param_1[0x23])) {
    pcVar12 = *(char **)param_1[0x22];
    if (*pcVar12 == '\0') {
      bVar3 = false;
    }
    else {
      uVar13 = *(undefined8 *)(param_1[3] + 8);
                    /* try { // try from 00b989a0 to 00b989bf has its CatchHandler @ 00b98b40 */
      uVar5 = (**(code **)(*param_1 + 0x48))(param_1,0);
      FUN_00b9ab4c(pcVar12,uVar13,uVar5,iVar6);
      bVar3 = true;
    }
  }
                    /* try { // try from 00b989d0 to 00b989d3 has its CatchHandler @ 00b98b78 */
  iVar6 = pthread_mutex_unlock(local_78);
  uVar2 = *(uint *)(param_1 + 0x26);
  if (uVar2 == 0) {
    if (((double)param_1[0x27] == 0.0) ||
       (dVar14 = (double)FUN_012374b4(iVar6), (double)param_1[0x27] + 0.25 <= dVar14))
    goto LAB_00b98a38;
    uVar2 = *(uint *)(param_1 + 0x26);
  }
  if ((uVar2 >> 1 & 1) == 0) {
    if ((uVar2 >> 2 & 1) != 0) {
      FUN_00cbe80c(param_1[9],param_2,param_3);
    }
  }
  else {
    memset(param_2,0,(long)(param_3 << 1));
  }
LAB_00b98a38:
  FUN_00b6daa4(param_1[2],param_1[2] + 0x30,param_2,param_3);
  FUN_0132b0e0(&local_60,plVar11);
  if ((param_1[3] != 0) && (0 < (int)param_1[0x25])) {
                    /* try { // try from 00b98a74 to 00b98a7f has its CatchHandler @ 00b98b28 */
    FUN_00b6e860(*(undefined8 *)*plVar1,param_2,param_3);
  }
                    /* try { // try from 00b98a84 to 00b98a87 has its CatchHandler @ 00b98b74 */
  pthread_mutex_unlock(local_60);
  if ((!bVar3) || ((*(byte *)(param_1 + 0x26) >> 1 & 1) != 0)) {
    FUN_0132b0e0(&local_70,plVar11);
    lVar8 = param_1[3];
    if (lVar8 != 0) {
                    /* try { // try from 00b98ab0 to 00b98adf has its CatchHandler @ 00b98b5c */
      uVar5 = (**(code **)(*param_1 + 0x48))(param_1,0);
      plVar11 = *(long **)(lVar8 + 8);
      local_60 = param_2;
      local_58 = param_3;
      (**(code **)(*plVar11 + 0x10))(plVar11,uVar5,&local_60);
    }
                    /* try { // try from 00b98ae4 to 00b98ae7 has its CatchHandler @ 00b98b58 */
    pthread_mutex_unlock(local_70);
  }
  return param_3;
}

