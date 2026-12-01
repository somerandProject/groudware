// rea decompile_all
// name: FUN_012752ac
// address: 0x12752ac
// body: available
// range: 0x12752ac-0x127547f inclusive
// range: 0x12754e8-0x12755db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012752ac(long *param_1)

{
  ulong *puVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  void *__s;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined *local_1d8;
  int local_1d0;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined8 local_98;
  pthread_mutex_t *local_90;
  undefined4 local_88;
  ulong *local_80;
  uint local_78;
  
  if (*param_1 == 0) {
                    /* try { // try from 01275378 to 0127539f has its CatchHandler @ 01275640 */
    FUN_01278ee4(0,0x48,1);
    if (DAT_0149bb80 != (long *)0x0) {
      (**(code **)(*DAT_0149bb80 + 0x28))();
                    /* try { // try from 012753a0 to 012753af has its CatchHandler @ 01275634 */
      FUN_0132b0e0(&local_90,&DAT_0149bb38);
      if ((int)DAT_0149bb30 < 1) {
        iVar6 = 0;
        uVar7 = DAT_0149bb30;
      }
      else {
        iVar6 = 0;
        uVar7 = DAT_0149bb30;
        do {
          uVar2 = uVar7 >> 1;
          if (*(long **)(DAT_0149bb28 + (long)(int)(uVar2 + iVar6) * 8) < param_1) {
            iVar6 = uVar2 + iVar6 + 1;
            uVar2 = uVar7 + ~uVar2;
          }
          uVar7 = uVar2;
        } while (0 < (int)uVar2);
        uVar7 = DAT_0149bb30 - iVar6;
      }
      if ((uVar7 != 0) &&
         (puVar1 = (ulong *)(DAT_0149bb28 + (long)iVar6 * 8), (long *)*puVar1 == param_1)) {
        local_1d0 = DAT_0149bb30 - (int)((long)iVar6 + 1);
        local_1d8 = (undefined *)(DAT_0149bb28 + ((long)iVar6 + 1) * 8);
        local_80 = puVar1;
        local_78 = uVar7;
        FUN_012766e0(&local_80,&local_1d8);
        DAT_0149bb30 = DAT_0149bb30 - 1;
      }
                    /* try { // try from 01275568 to 0127556b has its CatchHandler @ 01275630 */
      pthread_mutex_unlock(local_90);
    }
                    /* try { // try from 0127556c to 0127557b has its CatchHandler @ 01275640 */
    FUN_01278ee4(0,0x50,1);
  }
  else {
                    /* try { // try from 012752dc to 012752e3 has its CatchHandler @ 01275640 */
    plVar3 = (long *)FUN_012e19c8(0);
    if (plVar3 == param_1) {
      if ((int)param_1[3] != 0) {
                    /* try { // try from 01275418 to 01275433 has its CatchHandler @ 01275638 */
        lVar5 = (**(code **)(*(long *)param_1[1] + 0x78))();
        if (lVar5 != 0) {
          (**(code **)(*(long *)param_1[1] + 0x88))();
        }
        if ((int)param_1[3] != 0) {
          puVar8 = (undefined8 *)param_1[2];
          lVar9 = (long)(int)param_1[3] << 3;
          do {
                    /* try { // try from 01275468 to 0127546f has its CatchHandler @ 01275480 */
            FUN_01278b90(*puVar8,0);
            puVar8 = puVar8 + 1;
            lVar9 = lVar9 + -8;
          } while (lVar9 != 0);
        }
        if (lVar5 != 0) {
                    /* try { // try from 012754f8 to 012754ff has its CatchHandler @ 01275638 */
          (**(code **)(*(long *)param_1[1] + 0x68))((long *)param_1[1],lVar5);
        }
      }
                    /* try { // try from 01275504 to 01275507 has its CatchHandler @ 01275640 */
      FUN_012e1a28(*param_1);
    }
    else {
      local_a0 = "/builds/master/acrobits/ali/src/JNI/ali_jni_environment.cpp";
      local_b0 = "DESTROYING ENVIRONMENTS OUT OF ORDER, EXPECT CRASHES !!!";
      local_98 = 0x530000003b;
      local_a8 = 0x38;
                    /* try { // try from 01275318 to 01275357 has its CatchHandler @ 0127563c */
      uVar4 = FUN_013070a4(4);
      if ((uVar4 & 1) != 0) {
        local_1d8 = &DAT_0028392d;
        local_90 = (pthread_mutex_t *)&DAT_0029b1fb;
        local_1d0 = 3;
        local_88 = 3;
        FUN_0064b160(&local_80,&local_90,&local_b0);
                    /* try { // try from 01275358 to 0127536b has its CatchHandler @ 01275620 */
        FUN_013070c4(&local_a0,4,&local_1d8,&local_80);
        FUN_0121c4d4(&local_80);
      }
    }
  }
  *(undefined4 *)(param_1 + 3) = 0;
  __s = (void *)param_1[2];
  if (*(int *)((long)param_1 + 0x1c) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0x1c) << 3);
    __s = (void *)param_1[2];
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  param_1[2] = -1;
  param_1[3] = 0x3fffffff7fffffff;
  return;
}

