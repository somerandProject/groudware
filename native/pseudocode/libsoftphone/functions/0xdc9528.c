// rea decompile_all
// name: FUN_00dc9528
// address: 0xdc9528
// body: available
// range: 0xdc9528-0xdc9b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc9528(long param_1)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  long *plVar11;
  int iVar12;
  int extraout_w1;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  pthread_mutex_t *ppVar23;
  ulong uVar24;
  ulong uVar25;
  void *pvVar26;
  ulong uVar27;
  long *plVar28;
  long *plVar29;
  ulong uVar30;
  pthread_mutex_t *ppVar31;
  undefined8 *local_a8;
  uint local_9c;
  pthread_mutex_t *local_98;
  pthread_mutex_t *local_90;
  pthread_mutex_t *local_88;
  uint *local_80;
  int local_78;
  pthread_mutex_t *local_70;
  int local_68;
  
  FUN_0132b0e0(&local_90,param_1 + 0x28);
  local_70 = (pthread_mutex_t *)0x0;
                    /* try { // try from 00dc955c to 00dc956b has its CatchHandler @ 00dc9b3c */
  uVar8 = FUN_01237360();
  puVar9 = (undefined8 *)FUN_012204c8(&local_70,uVar8);
  ppVar31 = (pthread_mutex_t *)*puVar9;
                    /* try { // try from 00dc9574 to 00dc9593 has its CatchHandler @ 00dc9b38 */
  local_70 = ppVar31;
  puVar10 = (ulong *)FUN_01220058(&local_70,5);
  uVar30 = *puVar10;
  local_70 = ppVar31;
  puVar10 = (ulong *)FUN_01220038(&local_70,1);
  plVar1 = (long *)(param_1 + 0xd8);
  uVar27 = *puVar10;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  if (0 < (int)*(uint *)(param_1 + 0x58)) {
    uVar14 = 0;
    plVar2 = (long *)(param_1 + 200);
    uVar21 = (ulong)*(uint *)(param_1 + 0x58);
    do {
      uVar17 = uVar21 - 1;
      iVar13 = (int)uVar14;
      uVar3 = *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x50) + (uVar17 & 0xffffffff) * 8) +
                                 0x18) + 8);
      if (iVar13 < 1) {
        iVar12 = 0;
        if (iVar13 != 0) goto LAB_00dc9628;
LAB_00dc9638:
        if (iVar13 < *(int *)(param_1 + 0xe4)) {
                    /* try { // try from 00dc9644 to 00dc9667 has its CatchHandler @ 00dc9b40 */
          FUN_00d793c0(plVar1,iVar12,0,uVar3,1);
        }
        else {
          FUN_00d79220(plVar1,iVar12,0,uVar3,1);
        }
      }
      else {
        iVar12 = 0;
        do {
          uVar19 = (uint)(uVar14 >> 1);
          if (*(uint *)(*plVar1 + (long)(int)(uVar19 + iVar12) * 4) < uVar3) {
            iVar12 = uVar19 + iVar12 + 1;
            uVar19 = (int)uVar14 + ~uVar19;
          }
          uVar14 = (ulong)uVar19;
        } while (0 < (int)uVar19);
        if (iVar12 == iVar13) goto LAB_00dc9638;
LAB_00dc9628:
        if (*(uint *)(*plVar1 + (long)iVar12 * 4) != uVar3) goto LAB_00dc9638;
      }
      uVar14 = uVar17 & 0xffffffff;
      lVar22 = *(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8);
                    /* try { // try from 00dc9680 to 00dc9687 has its CatchHandler @ 00dc9b58 */
      FUN_0132b0e0(&local_70,lVar22 + 0xb8);
      ppVar23 = *(pthread_mutex_t **)(lVar22 + 0x150);
                    /* try { // try from 00dc9690 to 00dc9693 has its CatchHandler @ 00dc9b54 */
      pthread_mutex_unlock(local_70);
      if (ppVar23 <= ppVar31) {
                    /* try { // try from 00dc96a4 to 00dc96ab has its CatchHandler @ 00dc9b58 */
        FUN_00dc9bc8(*(undefined8 *)(*(long *)(param_1 + 0x50) + uVar14 * 8),ppVar31);
      }
      lVar22 = *(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8);
                    /* try { // try from 00dc96b8 to 00dc96bf has its CatchHandler @ 00dc9b50 */
      FUN_0132b0e0(&local_70,lVar22 + 0xb8);
      uVar24 = *(ulong *)(lVar22 + 0x150);
                    /* try { // try from 00dc96c8 to 00dc96cb has its CatchHandler @ 00dc9b4c */
      pthread_mutex_unlock(local_70);
      if (uVar24 <= uVar27) {
        uVar27 = uVar24;
      }
      lVar22 = *(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8);
                    /* try { // try from 00dc96e0 to 00dc96e7 has its CatchHandler @ 00dc9b48 */
      FUN_0132b0e0(&local_70,lVar22 + 0xb8);
      iVar13 = *(int *)(lVar22 + 0x148);
      if (iVar13 == 0) {
        uVar24 = 0;
      }
      else {
        uVar24 = **(ulong **)(lVar22 + 0x140);
      }
                    /* try { // try from 00dc9708 to 00dc970b has its CatchHandler @ 00dc9b44 */
      pthread_mutex_unlock(local_70);
      while (iVar13 != 0) {
        if (uVar30 < uVar24) {
          if (uVar24 <= uVar27) {
            uVar27 = uVar24;
          }
          break;
        }
                    /* try { // try from 00dc9718 to 00dc9723 has its CatchHandler @ 00dc9bac */
        FUN_0132b0e0(&local_98,param_1 + 0x60);
        uVar16 = 0;
        uVar3 = *(uint *)(param_1 + 0xd0);
        local_9c = *(uint *)(*(long *)(*(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8) + 0x18) + 8
                            );
        if (0 < (int)uVar3) {
          uVar19 = uVar3;
          do {
            uVar4 = uVar19 >> 1;
            uVar15 = (uint)uVar16;
            uVar20 = uVar4 + uVar15;
            bVar7 = *(uint *)(*plVar2 +
                             (-(ulong)(uVar20 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar20 << 4)) <
                    local_9c;
            if (bVar7) {
              uVar15 = uVar20 + 1;
            }
            uVar16 = (ulong)uVar15;
            uVar19 = uVar19 + ~uVar4;
            if (!bVar7) {
              uVar19 = uVar4;
            }
          } while (0 < (int)uVar19);
        }
        if ((((uint)uVar16 == uVar3) ||
            (*(uint *)(*plVar2 + (-(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4)) != local_9c
            )) || (plVar28 = *(long **)(*plVar2 + (long)(int)(uint)uVar16 * 0x10 + 8),
                  plVar28 == (long *)0x0)) {
                    /* try { // try from 00dc97a8 to 00dc97af has its CatchHandler @ 00dc9b88 */
          local_a8 = operator_new(0x10);
          *local_a8 = 0;
          local_a8[1] = 0;
                    /* try { // try from 00dc97b8 to 00dc97c7 has its CatchHandler @ 00dc9b78 */
          FUN_00dc9e38(plVar2,&local_9c,&local_a8);
          puVar9 = local_a8;
          if (local_a8 != (undefined8 *)0x0) {
            FUN_00d5620c(local_a8);
            operator_delete(puVar9);
          }
          uVar3 = *(uint *)(param_1 + 0xd0);
          local_a8 = (undefined8 *)0xffffffffffffffff;
          uVar16 = 0;
          if (0 < (int)uVar3) {
            uVar19 = uVar3;
            do {
              uVar4 = uVar19 >> 1;
              uVar15 = (uint)uVar16;
              uVar20 = uVar4 + uVar15;
              bVar7 = *(uint *)(*plVar2 +
                               (-(ulong)(uVar20 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar20 << 4))
                      < local_9c;
              if (bVar7) {
                uVar15 = uVar20 + 1;
              }
              uVar16 = (ulong)uVar15;
              uVar19 = uVar19 + ~uVar4;
              if (!bVar7) {
                uVar19 = uVar4;
              }
            } while (0 < (int)uVar19);
          }
          if (((uint)uVar16 == uVar3) ||
             (*(uint *)(*plVar2 + (-(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4)) !=
              local_9c)) {
            plVar28 = (long *)0x0;
          }
          else {
            plVar28 = *(long **)(*plVar2 + (long)(int)(uint)uVar16 * 0x10 + 8);
          }
        }
        lVar22 = *(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8);
                    /* try { // try from 00dc986c to 00dc9873 has its CatchHandler @ 00dc9b9c */
        FUN_0132b0e0(&local_88,lVar22 + 0xb8);
        iVar13 = *(int *)(lVar22 + 0x148);
        if (iVar13 == 0) {
          plVar29 = (long *)0x0;
        }
        else {
          local_80 = *(uint **)(lVar22 + 0x140);
          local_68 = iVar13 + -1;
          local_70 = (pthread_mutex_t *)(local_80 + 4);
          plVar29 = *(long **)(local_80 + 2);
          local_78 = iVar13;
          FUN_00dcf150(&local_80,&local_70);
          *(int *)(lVar22 + 0x148) = *(int *)(lVar22 + 0x148) + -1;
        }
                    /* try { // try from 00dc98c0 to 00dc98c3 has its CatchHandler @ 00dc9b98 */
        pthread_mutex_unlock(local_88);
        if (plVar29 != (long *)0x0) {
                    /* try { // try from 00dc98d0 to 00dc98d7 has its CatchHandler @ 00dc9b60 */
          (**(code **)(*plVar29 + 0x10))(plVar29);
          if (extraout_w1 != 6) {
            uVar3 = *(uint *)(plVar28 + 1);
            uVar16 = (ulong)uVar3;
            if (0 < (int)uVar3) {
              do {
                uVar25 = uVar16 - 1;
                lVar22 = *plVar28;
                plVar11 = *(long **)(lVar22 + uVar25 * 8);
                if (plVar11 != (long *)0x0) {
                  (**(code **)(*plVar11 + 8))();
                  lVar22 = *plVar28;
                }
                *(undefined8 *)(lVar22 + uVar25 * 8) = 0;
                bVar7 = 1 < uVar16;
                uVar16 = uVar25;
              } while (bVar7);
            }
            if (uVar3 != 0) {
              local_80 = (uint *)*plVar28;
              local_78 = (int)plVar28[1];
              local_70 = (pthread_mutex_t *)(local_80 + (long)(int)uVar3 * 2);
              local_68 = local_78 - uVar3;
              FUN_00d562f4(&local_80,&local_70);
              *(uint *)(plVar28 + 1) = (int)plVar28[1] - uVar3;
            }
          }
          iVar13 = (int)plVar28[1];
          if (iVar13 == *(int *)((long)plVar28 + 0xc)) {
                    /* try { // try from 00dc997c to 00dc998f has its CatchHandler @ 00dc9b5c */
            FUN_00dce930(plVar28,(long)iVar13,0,plVar29,1);
          }
          else {
            *(long **)(*plVar28 + (long)iVar13 * 8) = plVar29;
            *(int *)(plVar28 + 1) = iVar13 + 1;
          }
        }
                    /* try { // try from 00dc99a8 to 00dc99ab has its CatchHandler @ 00dc9b94 */
        pthread_mutex_unlock(local_98);
        lVar22 = *(long *)(*(long *)(param_1 + 0x50) + uVar14 * 8);
                    /* try { // try from 00dc99b8 to 00dc99bf has its CatchHandler @ 00dc9b90 */
        FUN_0132b0e0(&local_70,lVar22 + 0xb8);
        iVar13 = *(int *)(lVar22 + 0x148);
        if (iVar13 != 0) {
          uVar24 = **(ulong **)(lVar22 + 0x140);
        }
                    /* try { // try from 00dc99d4 to 00dc99d7 has its CatchHandler @ 00dc9b8c */
        pthread_mutex_unlock(local_70);
      }
      if ((long)uVar21 < 2) break;
      uVar14 = (ulong)*(uint *)(param_1 + 0xe0);
      uVar21 = uVar17;
    } while( true );
  }
                    /* try { // try from 00dc9a0c to 00dc9a17 has its CatchHandler @ 00dc9b34 */
  FUN_0132b0e0(&local_88,param_1 + 0x60);
  iVar13 = *(int *)(param_1 + 0xd0);
  lVar22 = (long)iVar13;
  puVar6 = local_80;
  while( true ) {
    lVar5 = lVar22;
    if (iVar13 == 0) {
      local_80 = puVar6;
                    /* try { // try from 00dc9a24 to 00dc9a27 has its CatchHandler @ 00dc9b30 */
      pthread_mutex_unlock(local_88);
                    /* try { // try from 00dc9a2c to 00dc9a2f has its CatchHandler @ 00dc9b2c */
      pthread_mutex_unlock(local_90);
      return uVar27;
    }
    lVar18 = *(long *)(param_1 + 200);
    lVar22 = lVar5 + -1;
    uVar3 = *(uint *)(param_1 + 0xe0);
    local_80 = (uint *)(lVar18 + lVar22 * 0x10);
    iVar13 = (int)lVar22;
    if ((int)uVar3 < 1) break;
    uVar19 = 0;
    uVar20 = uVar3;
    do {
      uVar15 = uVar20 >> 1;
      if (*(uint *)(*plVar1 + (long)(int)(uVar15 + uVar19) * 4) < *local_80) {
        uVar19 = uVar15 + uVar19 + 1;
        uVar15 = uVar20 + ~uVar15;
      }
      uVar20 = uVar15;
    } while (0 < (int)uVar15);
    if (uVar19 == uVar3) goto LAB_00dc9ad4;
LAB_00dc9ac4:
    if (*(uint *)(*plVar1 + (long)(int)uVar19 * 4) != *local_80) {
LAB_00dc9ad4:
      local_70 = (pthread_mutex_t *)(lVar18 + lVar5 * 0x10);
      pvVar26 = *(void **)(lVar18 + lVar22 * 0x10 + 8);
      local_78 = *(int *)(param_1 + 0xd0) - iVar13;
      local_68 = *(int *)(param_1 + 0xd0) - (int)lVar5;
      FUN_00dce4ec(&local_80,&local_70);
      *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
      puVar6 = local_80;
      if (pvVar26 != (void *)0x0) {
        FUN_00d5620c(pvVar26);
        operator_delete(pvVar26);
        puVar6 = local_80;
      }
    }
  }
  uVar19 = 0;
  if (uVar3 != 0) goto LAB_00dc9ac4;
  goto LAB_00dc9ad4;
}

