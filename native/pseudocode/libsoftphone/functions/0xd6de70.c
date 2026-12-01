// rea decompile_all
// name: FUN_00d6de70
// address: 0xd6de70
// body: available
// range: 0xd6de70-0xd6e107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00d6de70(long param_1,undefined4 param_2,long *param_3)

{
  ulong uVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  short *psVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  short *psVar16;
  short *psVar17;
  void *pvVar18;
  short sVar20;
  undefined8 uVar19;
  undefined8 uVar21;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  pthread_mutex_t *local_38;
  
  uVar4 = *(uint *)(param_3 + 1);
  iVar6 = *(int *)(param_1 + 0x48);
  if (iVar6 < (int)uVar4) {
    uVar3 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar4 < 1) {
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = operator_new__((ulong)uVar3 << 2);
    }
    pvVar18 = *(void **)(param_1 + 0x50);
    *(uint *)(param_1 + 0x48) = uVar3;
    *(void **)(param_1 + 0x50) = pvVar7;
    if (iVar6 != 0) {
      memset(pvVar18,0,(long)iVar6 << 2);
    }
    if (pvVar18 != (void *)0x0) {
      operator_delete__(pvVar18);
    }
  }
  uVar4 = *(uint *)(param_3 + 1);
  iVar6 = *(int *)(param_1 + 0x58);
  if (iVar6 < (int)uVar4) {
    uVar3 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar4 < 1) {
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = operator_new__((ulong)(uVar3 << 1));
    }
    pvVar18 = *(void **)(param_1 + 0x60);
    *(uint *)(param_1 + 0x58) = uVar3;
    *(void **)(param_1 + 0x60) = pvVar7;
    if (iVar6 != 0) {
      memset(pvVar18,0,(long)iVar6 << 1);
    }
    if (pvVar18 != (void *)0x0) {
      operator_delete__(pvVar18);
    }
  }
  FUN_0132b0e0(&local_38,param_1 + 0x18);
  cVar5 = *(char *)(param_1 + 0x40);
                    /* try { // try from 00d6df6c to 00d6df6f has its CatchHandler @ 00d6e10c */
  pthread_mutex_unlock(local_38);
  if (cVar5 == '\0') {
    if ((int)param_3[1] != 0) {
      memset(*(void **)(param_1 + 0x50),0,(long)(int)param_3[1] << 2);
    }
  }
  else {
    iVar6 = (int)param_3[1];
    if (*(int *)(param_1 + 0x48) <= (int)param_3[1]) {
      iVar6 = *(int *)(param_1 + 0x48);
    }
    if (iVar6 != 0) {
      lVar11 = (long)iVar6;
      lVar9 = *(long *)(param_1 + 0x50);
      lVar8 = *param_3;
      if (2 < iVar6 - 1U) {
        uVar1 = (ulong)(iVar6 - 1U) + 1;
        lVar13 = lVar11 + -2;
        uVar10 = uVar1 & 0x1fffffffc;
        lVar11 = lVar11 - uVar10;
        psVar12 = (short *)(lVar8 + lVar13 * 2);
        puVar14 = (undefined8 *)(lVar9 + lVar13 * 4);
        uVar15 = uVar10;
        do {
          psVar2 = psVar12 + 1;
          psVar17 = psVar12 + -1;
          uVar15 = uVar15 - 4;
          psVar16 = psVar12 + -2;
          sVar20 = *psVar12;
          psVar12 = psVar12 + -4;
          uVar19 = NEON_rev64(CONCAT44((int)sVar20,(int)*psVar2),4);
          uVar21 = NEON_rev64(CONCAT44((int)*psVar16,(int)*psVar17),4);
          *puVar14 = uVar19;
          puVar14[-1] = uVar21;
          puVar14 = puVar14 + -2;
        } while (uVar15 != 0);
        if (uVar1 == uVar10) goto LAB_00d6e04c;
      }
      do {
        lVar13 = lVar11 + -1;
        *(int *)(lVar9 + -4 + lVar11 * 4) = (int)*(short *)(lVar8 + -2 + lVar11 * 2);
        lVar11 = lVar13;
      } while ((int)lVar13 != 0);
    }
  }
LAB_00d6e04c:
  FUN_0132b0e0(&local_38,param_1 + 0x18);
  lVar11 = (long)*(int *)(param_1 + 0x70);
  while (lVar11 = lVar11 + -1, lVar11 != -1) {
    local_60 = *(undefined8 *)(param_1 + 0x50);
    local_58 = (undefined4)param_3[1];
                    /* try { // try from 00d6e088 to 00d6e097 has its CatchHandler @ 00d6e114 */
    FUN_00d73a08(*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar11 * 8),param_2,&local_60,
                 (int *)(param_1 + 0x58));
  }
  lVar11 = (long)*(int *)(param_1 + 0x70);
  while (lVar11 = lVar11 + -1, lVar11 != -1) {
    local_80 = *(undefined8 *)(param_1 + 0x60);
    local_78 = (undefined4)param_3[1];
    local_70 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 00d6e0d0 to 00d6e0df has its CatchHandler @ 00d6e110 */
    local_68 = local_78;
    FUN_00d740c0(*(undefined8 *)(*(long *)(param_1 + 0x68) + lVar11 * 8),param_2,&local_70,&local_80
                );
  }
                    /* try { // try from 00d6e0e8 to 00d6e0eb has its CatchHandler @ 00d6e108 */
  iVar6 = pthread_mutex_unlock(local_38);
  return iVar6;
}

