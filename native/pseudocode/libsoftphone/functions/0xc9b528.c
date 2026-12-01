// rea decompile_all
// name: FUN_00c9b528
// address: 0xc9b528
// body: available
// range: 0xc9b528-0xc9bc2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00c9ba48) */
/* WARNING: Removing unreachable block (ram,0x00c9ba50) */
/* WARNING: Removing unreachable block (ram,0x00c9b904) */

ulong FUN_00c9b528(ulong param_1)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  pthread_mutex_t *ppVar10;
  void *pvVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  int *piVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  char *local_140;
  undefined4 local_138;
  pthread_mutex_t *local_130;
  long *local_128;
  pthread_mutex_t *local_100;
  char *local_f8;
  undefined4 local_f0;
  pthread_mutex_t *local_e8;
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  long local_b0;
  ulong uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  undefined8 uStack_70;
  
  if (*(long *)(param_1 + 0x1e8) != 0) {
    local_130 = (pthread_mutex_t *)0x0;
    local_128 = (long *)0x0;
    lVar19 = *(long *)(DAT_014693a0 + 0x130);
    uVar5 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar13 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar3 = local_128;
    if (uVar5 == 0) {
      uVar17 = 0;
LAB_00c9b5b0:
      uVar16 = (uint)uVar17;
      if (uVar16 != uVar5 && puVar13 != (undefined8 *)0x0) {
        plVar3 = (long *)puVar13[(long)(int)uVar16 * 3 + 2];
        ppVar10 = (pthread_mutex_t *)0x0;
        if (puVar13[(long)(int)uVar16 * 3 + 1] != 0) {
          ppVar10 = (pthread_mutex_t *)(puVar13[(long)(int)uVar16 * 3 + 1] + -8);
        }
        if (plVar3 == (long *)0x0) {
          local_128 = (long *)0x0;
          local_130 = ppVar10;
          plVar3 = local_128;
        }
        else {
          FUN_013a0a00(1,plVar3 + 1);
          plVar21 = local_128;
          local_130 = ppVar10;
          if ((local_128 != (long *)0x0) &&
             (plVar2 = local_128 + 1, local_128 = plVar3, iVar6 = FUN_013a0a00(0xffffffff,plVar2),
             plVar3 = local_128, iVar6 == 1)) {
                    /* try { // try from 00c9b60c to 00c9b613 has its CatchHandler @ 00c9bc2c */
            (**(code **)(*plVar21 + 0x10))(plVar21);
            iVar6 = FUN_013a0a00(0xffffffff,(long)plVar21 + 0xc);
            plVar3 = local_128;
            if (iVar6 == 1) {
              (**(code **)(*plVar21 + 8))(plVar21);
              plVar3 = local_128;
            }
          }
        }
      }
    }
    else {
      uVar17 = 0;
      puVar18 = puVar13;
      do {
        if ((undefined *)*puVar18 == &DAT_002d583b) goto LAB_00c9b5b0;
        uVar17 = uVar17 + 1;
        puVar18 = puVar18 + 3;
      } while (uVar5 != uVar17);
    }
    local_128 = plVar3;
                    /* try { // try from 00c9b648 to 00c9b64b has its CatchHandler @ 00c9bc5c */
    uVar5 = FUN_0071fd88(local_130,*(undefined4 *)(param_1 + 0x178));
    plVar3 = local_128;
    if ((local_128 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,local_128 + 1), iVar6 == 1))
    {
                    /* try { // try from 00c9b674 to 00c9b67b has its CatchHandler @ 00c9bc30 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      iVar6 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
      if (iVar6 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    FUN_0132b0e0(&local_e8,param_1 + 0x198);
    if (*(int *)(*(long *)(DAT_014693a0 + 0x6b0) + 0x1f0) == 1) {
                    /* try { // try from 00c9b6d0 to 00c9b71b has its CatchHandler @ 00c9bc94 */
      (**(code **)(*(long *)(lVar19 + 0x6958) + 0x18))(&local_130,lVar19 + 0x6958);
      iVar6 = FUN_009cbc30(&local_130);
      iVar6 = (*(int *)(param_1 + 0x178) * iVar6) / 1000;
    }
    else {
      iVar6 = 0;
    }
    *(int *)(param_1 + 0x2b0) = iVar6;
    uVar9 = (**(code **)(**(long **)(param_1 + 0x200) + 8))();
    local_f0 = 0x1d;
    local_f8 = "cannot clear playback buffers";
    local_130 = (pthread_mutex_t *)0x28865d;
    local_128 = (long *)0x2af0000004c;
                    /* try { // try from 00c9b748 to 00c9b753 has its CatchHandler @ 00c9bc58 */
    FUN_00c9b200(uVar9,&local_f8,&local_130);
    uVar16 = *(uint *)(param_1 + 0x210);
    uVar17 = (ulong)uVar16;
    plVar3 = (long *)(param_1 + 0x208);
    if (0 < (int)uVar16) {
      do {
        uVar20 = uVar17 - 1;
        lVar14 = *plVar3;
        puVar13 = *(undefined8 **)(lVar14 + uVar20 * 8);
        if (puVar13 != (undefined8 *)0x0) {
          if ((void *)*puVar13 != (void *)0x0) {
            operator_delete__((void *)*puVar13);
          }
          operator_delete(puVar13);
          lVar14 = *plVar3;
        }
        *(undefined8 *)(lVar14 + uVar20 * 8) = 0;
        bVar1 = 1 < uVar17;
        uVar17 = uVar20;
      } while (bVar1);
    }
    if (uVar16 != 0) {
      local_78 = *(long *)(param_1 + 0x208);
      local_130 = (pthread_mutex_t *)(local_78 + (long)(int)uVar16 * 8);
      uStack_70 = CONCAT44(uStack_70._4_4_,*(int *)(param_1 + 0x210));
      local_128 = (long *)CONCAT44(local_128._4_4_,*(int *)(param_1 + 0x210) - uVar16);
      FUN_00ca0504(&local_78,&local_130);
      *(uint *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) - uVar16;
    }
    plVar21 = (long *)(lVar19 + 0x6868);
                    /* try { // try from 00c9b7fc to 00c9b8e3 has its CatchHandler @ 00c9bc94 */
    (**(code **)(*(long *)(lVar19 + 0x6868) + 0x18))(&local_130,plVar21);
    iVar7 = FUN_009cbc30(&local_130);
    iVar6 = 0;
    if (uVar5 != 0) {
      iVar6 = (int)((*(int *)(param_1 + 0x178) * iVar7) / 1000 + (uVar5 - 1)) / (int)uVar5;
    }
    *(uint *)(param_1 + 0x23c) = iVar6 * uVar5;
    (**(code **)(*plVar21 + 0x18))(&local_130,plVar21);
    iVar7 = FUN_009cbc30(&local_130);
    (**(code **)(*(long *)(lVar19 + 0x68b8) + 0x18))(&local_130,lVar19 + 0x68b8);
    iVar8 = FUN_009cbc30(&local_130);
    puVar13 = (undefined8 *)(param_1 + 0x228);
    iVar6 = 0;
    if (uVar5 != 0) {
      iVar6 = (int)((*(int *)(param_1 + 0x178) * ((iVar8 * iVar7) / 100)) / 1000 + (uVar5 - 1)) /
              (int)uVar5;
    }
    *(uint *)(param_1 + 0x240) = iVar6 * uVar5;
    FUN_00c9bd4c(puVar13,param_1 + 0x230,*(undefined4 *)(param_1 + 0x23c));
    iVar6 = 0;
    *(uint *)(param_1 + 0x238) = uVar5;
    do {
                    /* try { // try from 00c9b918 to 00c9b91f has its CatchHandler @ 00c9bcc0 */
      ppVar10 = operator_new(0x10);
      if (uVar5 == 0) {
        pvVar11 = (void *)0x0;
      }
      else {
                    /* try { // try from 00c9b928 to 00c9b92f has its CatchHandler @ 00c9bcb0 */
        pvVar11 = operator_new__(-(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1);
      }
      plVar21 = (long *)*puVar13;
      ppVar10->__align = (long)pvVar11;
      (&ppVar10->__align)[1] = (long)((long)pvVar11 + (long)(int)uVar5 * 2);
      lVar19 = *plVar21;
      local_130 = ppVar10;
      do {
        do {
          lVar14 = *(long *)(lVar19 + 0x20);
        } while (lVar14 == 0);
        lVar12 = FUN_013a0990(lVar14,0);
      } while (lVar12 != lVar14);
      piVar15 = (int *)*plVar21;
      iVar7 = *(int *)(lVar14 + 4);
      iVar8 = *piVar15;
      iVar4 = 0;
      if (iVar8 != 0) {
        iVar4 = iVar7 / iVar8;
      }
      lVar19 = *(long *)(piVar15 + 2);
      FUN_013a0990(0,lVar14,piVar15 + 8);
      memset((void *)(lVar19 + (long)(iVar7 - iVar4 * iVar8) * 2),0,(long)(int)(uVar5 << 1));
      plVar21 = (long *)*puVar13;
      lVar19 = *plVar21;
      do {
        do {
          lVar14 = *(long *)(lVar19 + 0x20);
        } while (lVar14 == 0);
        lVar12 = FUN_013a0990(lVar14,0);
      } while (lVar12 != lVar14);
      *(uint *)(lVar14 + 4) = *(int *)(lVar14 + 4) + uVar5;
      FUN_013a0990(0,lVar14,*plVar21 + 0x20);
      local_100 = local_130;
      iVar7 = *(int *)(param_1 + 0x210);
      local_130 = (pthread_mutex_t *)0x0;
      if (iVar7 == *(int *)(param_1 + 0x214)) {
                    /* try { // try from 00c9ba0c to 00c9ba1b has its CatchHandler @ 00c9bc98 */
        FUN_00ca3378(plVar3,(long)iVar7,0,local_100,1);
      }
      else {
        *(__pthread_mutex_s **)(*(long *)(param_1 + 0x208) + (long)iVar7 * 8) = &local_100->__data;
        *(int *)(param_1 + 0x210) = iVar7 + 1;
      }
      local_100 = (pthread_mutex_t *)0xffffffffffffffff;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 4);
                    /* try { // try from 00c9ba5c to 00c9ba87 has its CatchHandler @ 00c9bc90 */
    FUN_00c9bfa0(param_1,*(undefined8 *)(param_1 + 0x200));
    FUN_00c9bfa0(param_1,*(undefined8 *)(param_1 + 0x200));
    FUN_00c9bfa0(param_1,*(undefined8 *)(param_1 + 0x200));
    FUN_00c9bfa0(param_1,*(undefined8 *)(param_1 + 0x200));
    if (*(char *)(param_1 + 0x248) != '\0') {
                    /* try { // try from 00c9ba90 to 00c9ba97 has its CatchHandler @ 00c9bc94 */
      FUN_00c9c0e0(param_1);
    }
                    /* try { // try from 00c9ba9c to 00c9baa7 has its CatchHandler @ 00c9bc54 */
    FUN_0132afa8(&local_130,param_1 + 600);
    *(undefined1 *)(param_1 + 0x17c) = 1;
                    /* try { // try from 00c9bab0 to 00c9bab7 has its CatchHandler @ 00c9bc40 */
    FUN_0132af40(param_1 + 600);
                    /* try { // try from 00c9babc to 00c9babf has its CatchHandler @ 00c9bc3c */
    pthread_mutex_unlock(local_130);
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
    *(undefined8 *)(param_1 + 800) = 0;
    *(undefined8 *)(param_1 + 0x318) = 0;
    if (*(char *)(param_1 + 0x17c) != '\0') {
      local_78 = (long)&uStack_70 + 4;
      uStack_70 = 0;
                    /* try { // try from 00c9bae8 to 00c9bb17 has its CatchHandler @ 00c9bc70 */
      uVar9 = FUN_0108f990(0);
      FUN_01092bb8(&local_130,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0x2df0000004c,&local_78,0,uVar9);
      FUN_0121c4d4(&local_78);
      ppVar10 = local_130;
      if (local_130 != (pthread_mutex_t *)0x0) {
        local_78 = 0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        uStack_d8 = 3;
        local_e0 = &DAT_0029b1fb;
        uStack_98 = CONCAT44(uStack_d4,3);
        local_88 = 0;
        uStack_80 = 0;
        local_a0 = &DAT_0029b1fb;
                    /* try { // try from 00c9bb54 to 00c9bbb7 has its CatchHandler @ 00c9bc80 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        lVar19 = (long)ppVar10 + 0x40;
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(lVar19,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = 0x13;
        local_c0 = "VoiceUnit: playback";
        local_d0 = local_88;
        FUN_0117d7a0(lVar19,&local_c0,&local_d0);
        FUN_0117dc58(lVar19,&local_e0);
      }
      FUN_0109275c(&local_130);
                    /* try { // try from 00c9bbcc to 00c9bbd3 has its CatchHandler @ 00c9bc94 */
      uVar9 = (**(code **)**(undefined8 **)(param_1 + 0x1f0))(*(undefined8 **)(param_1 + 0x1f0),3);
      local_130 = (pthread_mutex_t *)0x28865d;
      local_140 = "cannot start playback";
      local_138 = 0x15;
      local_128 = (long *)0x2e30000004c;
                    /* try { // try from 00c9bbf8 to 00c9bc03 has its CatchHandler @ 00c9bc34 */
      FUN_00c9b200(uVar9,&local_140,&local_130);
    }
                    /* try { // try from 00c9bc08 to 00c9bc0b has its CatchHandler @ 00c9bc38 */
    uVar5 = pthread_mutex_unlock(local_e8);
    param_1 = (ulong)uVar5;
  }
  return param_1;
}

