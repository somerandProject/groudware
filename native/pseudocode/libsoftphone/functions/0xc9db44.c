// rea decompile_all
// name: FUN_00c9db44
// address: 0xc9db44
// body: available
// range: 0xc9db44-0xc9df7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c9de14) */

int FUN_00c9db44(long param_1,void *param_2,uint param_3)

{
  ulong uVar1;
  short *psVar2;
  undefined2 uVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  void *pvVar7;
  long *plVar8;
  long lVar9;
  undefined2 *puVar10;
  ulong uVar11;
  long lVar12;
  short *psVar13;
  long lVar14;
  ulong uVar15;
  short *psVar16;
  short *psVar17;
  ulong uVar18;
  uint uVar19;
  undefined8 *puVar20;
  short sVar22;
  undefined8 uVar21;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  ulong uVar26;
  pthread_mutex_t *local_80 [6];
  pthread_mutex_t *local_38;
  
  uVar18 = (ulong)param_3;
  FUN_00c9d968(param_1 + 0x300);
  FUN_00ca7904(param_2,uVar18,*(undefined4 *)(param_1 + 0x164));
  FUN_0132b0e0(&local_38,param_1 + 0xf0);
  if (*(long *)(param_1 + 0x148) == 0) {
    uVar19 = 0;
    goto LAB_00c9de30;
  }
  pvVar4 = *(void **)(param_1 + 0x138);
  if ((int)((ulong)(*(long *)(param_1 + 0x140) - (long)pvVar4) >> 2) < (int)param_3) {
    if (param_3 == 0) {
      lVar9 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
                    /* try { // try from 00c9dbb4 to 00c9dbb7 has its CatchHandler @ 00c9df80 */
      pvVar7 = operator_new__(-(ulong)(param_3 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2);
      lVar9 = (long)(int)param_3;
    }
    *(void **)(param_1 + 0x138) = pvVar7;
    *(void **)(param_1 + 0x140) = (void *)((long)pvVar7 + lVar9 * 4);
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
      pvVar7 = *(void **)(param_1 + 0x138);
    }
  }
  else {
    pvVar7 = pvVar4;
  }
  if (param_3 != 0) {
    lVar9 = (long)(int)param_3;
    if (2 < param_3 - 1) {
      uVar1 = (ulong)(param_3 - 1) + 1;
      lVar14 = lVar9 + -2;
      uVar11 = uVar1 & 0x1fffffffc;
      lVar9 = lVar9 - uVar11;
      psVar13 = (short *)((long)param_2 + lVar14 * 2);
      puVar20 = (undefined8 *)((long)pvVar7 + lVar14 * 4);
      uVar15 = uVar11;
      do {
        psVar2 = psVar13 + 1;
        psVar17 = psVar13 + -1;
        uVar15 = uVar15 - 4;
        psVar16 = psVar13 + -2;
        sVar22 = *psVar13;
        psVar13 = psVar13 + -4;
        uVar21 = NEON_scvtf(CONCAT44((int)sVar22,(int)*psVar2),4);
        uVar23 = NEON_scvtf(CONCAT44((int)*psVar16,(int)*psVar17),4);
        uVar21 = NEON_rev64(CONCAT44((float)((ulong)uVar21 >> 0x20) * 3.0517578e-05,
                                     (float)uVar21 * 3.0517578e-05),4);
        uVar23 = NEON_rev64(CONCAT44((float)((ulong)uVar23 >> 0x20) * 3.0517578e-05,
                                     (float)uVar23 * 3.0517578e-05),4);
        *puVar20 = uVar21;
        puVar20[-1] = uVar23;
        puVar20 = puVar20 + -2;
      } while (uVar15 != 0);
      if (uVar1 == uVar11) goto LAB_00c9dcc4;
    }
    do {
      lVar14 = lVar9 + -1;
      *(float *)((long)pvVar7 + lVar9 * 4 + -4) =
           (float)(int)*(short *)((long)param_2 + lVar9 * 2 + -2) * 3.0517578e-05;
      lVar9 = lVar14;
    } while ((int)lVar14 != 0);
  }
LAB_00c9dcc4:
                    /* try { // try from 00c9dcc8 to 00c9dcd3 has its CatchHandler @ 00c9e0c4 */
  FUN_00cd8310(*(undefined8 *)(param_1 + 0x148),pvVar7,uVar18);
  pvVar4 = *(void **)(param_1 + 0x128);
  uVar19 = *(uint *)(*(long *)(param_1 + 0x148) + 0x1030);
  lVar14 = *(long *)(*(long *)(param_1 + 0x148) + 0x1028);
  lVar9 = (long)(int)uVar19;
  if ((int)((ulong)(*(long *)(param_1 + 0x130) - (long)pvVar4) >> 1) < (int)uVar19) {
    if (uVar19 == 0) {
      lVar12 = 0;
      pvVar7 = (void *)0x0;
    }
    else {
                    /* try { // try from 00c9dd00 to 00c9dd03 has its CatchHandler @ 00c9df7c */
      pvVar7 = operator_new__(lVar9 << 1);
      lVar12 = lVar9;
    }
    *(void **)(param_1 + 0x128) = pvVar7;
    *(void **)(param_1 + 0x130) = (void *)((long)pvVar7 + lVar12 * 2);
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
      pvVar7 = *(void **)(param_1 + 0x128);
    }
  }
  else {
    pvVar7 = pvVar4;
  }
  if (uVar19 != 0) {
    if (uVar19 - 1 != 0) {
      uVar1 = (ulong)(uVar19 - 1) + 1;
      lVar12 = lVar9 + -2;
      uVar11 = uVar1 & 0x1fffffffe;
      lVar9 = lVar9 - uVar11;
      puVar10 = (undefined2 *)((long)pvVar7 + lVar12 * 2);
      puVar20 = (undefined8 *)(lVar14 + lVar12 * 4);
      uVar15 = uVar11;
      do {
        uVar15 = uVar15 - 2;
        uVar21 = NEON_rev64(CONCAT44((float)((ulong)*puVar20 >> 0x20) * 32768.0,
                                     (float)*puVar20 * 32768.0),4);
        fVar25 = (float)((ulong)uVar21 >> 0x20);
        uVar26 = CONCAT44(-(uint)(fVar25 < 0.0),-(uint)((float)uVar21 < 0.0)) & 0x8000000080000000 ^
                 0x3f0000003f000000;
        fVar24 = (float)uVar21 + (float)uVar26;
        fVar25 = fVar25 + (float)(uVar26 >> 0x20);
        uVar21 = NEON_fmin(CONCAT44(fVar25,fVar24),0x46fffe0046fffe00,4);
        uVar26 = CONCAT44((int)(float)((ulong)uVar21 >> 0x20),(int)(float)uVar21);
        uVar21 = NEON_rev64(uVar26 ^ (uVar26 ^ 0x800000008000) &
                                     CONCAT44(-(uint)(fVar25 < -32768.0),-(uint)(fVar24 < -32768.0))
                            ,4);
        *puVar10 = (short)uVar21;
        puVar10[1] = (short)((ulong)uVar21 >> 0x20);
        puVar10 = puVar10 + -2;
        puVar20 = puVar20 + -1;
      } while (uVar15 != 0);
      if (uVar1 == uVar11) goto LAB_00c9de30;
    }
    do {
      lVar12 = lVar9 + -1;
      fVar24 = *(float *)(lVar14 + -4 + lVar9 * 4) * 32768.0;
      fVar25 = -0.5;
      if (0.0 <= fVar24) {
        fVar25 = 0.5;
      }
      fVar24 = fVar24 + fVar25;
      uVar3 = 0x8000;
      if (-32768.0 <= fVar24) {
        uVar3 = (short)(int)fVar24;
      }
      *(undefined2 *)((long)pvVar7 + lVar9 * 2 + -2) = uVar3;
      lVar9 = lVar12;
    } while ((int)lVar12 != 0);
  }
LAB_00c9de30:
  if (*(long *)(param_1 + 0x150) == 0) {
    if (*(long *)(param_1 + 0x148) != 0) {
      param_2 = *(void **)(param_1 + 0x128);
      uVar18 = (ulong)uVar19;
    }
  }
  else {
    uVar21 = 0;
    if (*(long *)(param_1 + 0x148) != 0) {
      uVar21 = *(undefined8 *)(param_1 + 0x128);
    }
                    /* try { // try from 00c9de48 to 00c9de63 has its CatchHandler @ 00c9dfac */
    uVar18 = FUN_00ca69a0(*(long *)(param_1 + 0x150),param_2,uVar18,uVar21,uVar19,
                          (undefined8 *)(param_1 + 0x118),100,0);
    param_2 = *(void **)(param_1 + 0x118);
    uVar18 = uVar18 & 0xffffffff;
  }
  if ((int)uVar18 == 0) {
                    /* try { // try from 00c9df00 to 00c9df03 has its CatchHandler @ 00c9df84 */
    iVar6 = pthread_mutex_unlock(local_38);
  }
  else {
    plVar8 = *(long **)(param_1 + 0x158);
    if (plVar8 != (long *)0x0) {
                    /* try { // try from 00c9de90 to 00c9de9b has its CatchHandler @ 00c9df9c */
      (**(code **)(*plVar8 + 0x10))(plVar8,param_2,uVar18);
    }
                    /* try { // try from 00c9dea0 to 00c9dea3 has its CatchHandler @ 00c9dfa8 */
    pthread_mutex_unlock(local_38);
    FUN_0132b0e0(local_80,param_1 + 200);
    if (*(int *)(param_1 + 0x70) == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = false;
      puVar20 = *(undefined8 **)(param_1 + 0x68);
      lVar9 = (long)*(int *)(param_1 + 0x70) << 3;
      do {
                    /* try { // try from 00c9ded4 to 00c9dedf has its CatchHandler @ 00c9e0d8 */
        iVar6 = (**(code **)(*(long *)*puVar20 + 0x10))
                          ((long *)*puVar20,*(undefined4 *)(param_1 + 0x178),param_2,uVar18);
        puVar20 = puVar20 + 1;
        lVar9 = lVar9 + -8;
        bVar5 = (bool)(bVar5 | iVar6 == 1);
      } while (lVar9 != 0);
    }
                    /* try { // try from 00c9df10 to 00c9df13 has its CatchHandler @ 00c9dfa4 */
    pthread_mutex_unlock(local_80[0]);
    if (bVar5) {
      memset(param_2,0,(long)((int)uVar18 << 1));
    }
    FUN_0132b0e0(local_80,param_1 + 0x78);
    puVar20 = *(undefined8 **)(param_1 + 0x28);
    if (puVar20 != (undefined8 *)0x0) {
                    /* try { // try from 00c9df48 to 00c9df57 has its CatchHandler @ 00c9df88 */
      (**(code **)*puVar20)(puVar20,param_2,uVar18,uVar18);
    }
                    /* try { // try from 00c9df5c to 00c9df5f has its CatchHandler @ 00c9dfa0 */
    iVar6 = pthread_mutex_unlock(local_80[0]);
  }
  return iVar6;
}

