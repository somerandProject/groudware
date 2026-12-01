// rea decompile_all
// name: FUN_010f3e08
// address: 0x10f3e08
// body: available
// range: 0x10f3e08-0x10f4627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f3e08(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  code **ppcVar20;
  undefined1 *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  code *local_138;
  ulong uStack_130;
  char local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_114 [4];
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [4];
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 local_b0;
  byte *local_a8;
  uint local_a0;
  byte local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  byte *local_78;
  uint local_70;
  byte local_6c [4];
  byte *local_68;
  uint local_60;
  byte local_5c [4];
  undefined1 local_58;
  
  ppcVar20 = &local_138;
  lVar11 = (long)*(int *)(param_4 + 1);
  local_98 = local_8c;
  local_a8 = local_9c;
  local_a0 = 0;
  local_120 = local_114;
  local_88 = local_7c;
  local_9c[0] = 0;
  local_110 = local_104;
  local_78 = local_6c;
  local_90 = 0;
  local_100 = local_f4;
  local_68 = local_5c;
  local_8c[0] = 0;
  local_f0 = local_e4;
  local_80 = 0;
  local_7c[0] = 0;
  local_e0 = local_d4;
  local_70 = 0;
  local_6c[0] = 0;
  local_d0 = local_c4;
  local_60 = 0;
  local_5c[0] = 0;
  local_58 = 0;
  local_138 = FUN_010f4f38;
  uStack_130 = 0;
  local_128 = '\0';
  local_118 = 0;
  local_114[0] = 0;
  local_108 = 0;
  local_104[0] = 0;
  local_f8 = 0;
  local_f4[0] = 0;
  local_e8 = 0;
  local_e4[0] = 0;
  local_d8 = 0;
  local_d4[0] = 0;
  local_c8 = 0;
  local_c4[0] = 0;
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  local_b0 = 0;
  pcVar9 = FUN_010f4f38;
  if (*(int *)(param_4 + 1) != 0) {
    puVar21 = (undefined1 *)*param_4;
    do {
      lVar11 = lVar11 + -1;
      plVar1 = (long *)((long)ppcVar20 + ((long)uStack_130 >> 1));
      pcVar9 = local_138;
      if ((uStack_130 & 1) != 0) {
        pcVar9 = *(code **)(local_138 + *plVar1);
      }
                    /* try { // try from 010f3f40 to 010f3f43 has its CatchHandler @ 010f46d0 */
      (*pcVar9)(plVar1,*puVar21);
    } while ((local_128 == '\0') && (puVar21 = puVar21 + 1, lVar11 != 0));
    ppcVar20 = (code **)(local_114 + ((long)uStack_130 >> 1) + -0x24);
    pcVar9 = local_138;
    if ((uStack_130 & 1) != 0) {
      pcVar9 = *(code **)(local_138 + (long)*ppcVar20);
    }
  }
                    /* try { // try from 010f3f78 to 010f4027 has its CatchHandler @ 010f46cc */
  (*pcVar9)(ppcVar20,0);
  if (local_128 != '\0') {
    FUN_0121c4d4(&local_c0);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_110);
    FUN_0121c4d4(&local_120);
    goto LAB_010f3fd0;
  }
  FUN_010f46ec(&local_138,&local_a8);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_110);
  FUN_0121c4d4(&local_120);
  if (local_60 == 0) {
                    /* try { // try from 010f4074 to 010f40a7 has its CatchHandler @ 010f46c4 */
    FUN_0121cbc8(&local_68,param_2,0,0x7fffffff);
  }
  if (local_70 == 0) {
    FUN_0121cbc8(&local_78,param_3,0,0x7fffffff);
  }
  uVar10 = (ulong)local_60;
  if ((int)local_60 < 1) goto LAB_010f3fd0;
  uVar12 = uVar10;
  if (local_60 < 4) {
LAB_010f40c4:
    uVar22 = 0;
LAB_010f40c8:
    uVar12 = uVar12 + 1;
    do {
      iVar23 = (int)uVar12;
      uVar12 = uVar12 - 1;
      if (local_68[iVar23 - 2] == 0x2e) {
        uVar22 = uVar22 + 1;
      }
    } while (1 < uVar12);
  }
  else {
    uVar22 = 0;
    uVar13 = uVar10 - 1;
    if (local_60 - 1 < (uint)uVar13) goto LAB_010f40c4;
    if (uVar13 >> 0x20 != 0) goto LAB_010f40c8;
    iVar23 = 0;
    iVar24 = 0;
    uVar12 = uVar10 & 3;
    iVar25 = 0;
    iVar26 = 0;
    uVar15 = uVar10 & 0xfffffffc;
    do {
      pbVar18 = local_68 + (uVar13 & 0xffffffff);
      uVar13 = uVar13 - 4;
      uVar15 = uVar15 - 4;
      iVar23 = iVar23 + (uint)(*pbVar18 == 0x2e);
      iVar24 = iVar24 + (uint)(pbVar18[-1] == 0x2e);
      iVar25 = iVar25 + (uint)(pbVar18[-2] == 0x2e);
      iVar26 = iVar26 + (uint)(pbVar18[-3] == 0x2e);
    } while (uVar15 != 0);
    uVar22 = iVar25 + iVar23 + iVar26 + iVar24;
    if ((uVar10 & 0xfffffffc) != uVar10) goto LAB_010f40c8;
  }
  if (uVar22 < 2) goto LAB_010f3fd0;
  uVar22 = *(uint *)(param_1 + 1);
  lVar11 = *param_1;
  if ((int)uVar22 < 1) {
    uVar10 = 0;
LAB_010f425c:
    uVar14 = (uint)uVar10;
    if (uVar14 == uVar22) goto LAB_010f4268;
  }
  else {
    uVar10 = 0;
    do {
      puVar16 = *(undefined8 **)(lVar11 + uVar10 * 8);
      pbVar17 = (byte *)*puVar16;
      uVar14 = *(uint *)(puVar16 + 1);
      pbVar18 = (byte *)&DAT_002bc31a;
      if (pbVar17 != (byte *)0x0) {
        pbVar18 = pbVar17;
      }
      uVar7 = local_60;
      if ((int)uVar14 <= (int)local_60) {
        uVar7 = uVar14;
      }
      uVar12 = (ulong)uVar7;
      if (uVar7 == 0) {
LAB_010f4128:
        pcVar2 = &DAT_002cdcd4;
        if ((int)local_60 <= (int)uVar14) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar14 != local_60) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 == '\0') goto LAB_010f425c;
      }
      else {
        pbVar17 = local_68;
        do {
          uVar12 = uVar12 - 1;
          bVar4 = *pbVar18;
          bVar5 = *pbVar17;
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          uVar8 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar8 = (uint)bVar5;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar8 <= uVar7) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar7 != uVar8) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar17 = pbVar17 + 1, pbVar18 = pbVar18 + 1, uVar12 != 0));
        if (*pcVar3 == '\0') goto LAB_010f4128;
      }
      uVar10 = uVar10 + 1;
      uVar14 = uVar22;
    } while (uVar10 != uVar22);
LAB_010f4268:
                    /* try { // try from 010f4268 to 010f426f has its CatchHandler @ 010f46c0 */
    pvVar6 = operator_new(0x20);
                    /* try { // try from 010f4274 to 010f4283 has its CatchHandler @ 010f46b0 */
    FUN_0121c350(pvVar6,&local_68,0,0x7fffffff);
    iVar23 = (int)param_1[1];
    iVar24 = *(int *)((long)param_1 + 0xc);
    *(undefined8 *)((long)pvVar6 + 0x10) = 0;
    *(undefined8 *)((long)pvVar6 + 0x18) = 0;
    if (iVar23 == iVar24) {
                    /* try { // try from 010f429c to 010f42af has its CatchHandler @ 010f4668 */
      FUN_010f5468(param_1,(long)iVar23,0,pvVar6,1);
    }
    else {
      *(void **)(*param_1 + (long)iVar23 * 8) = pvVar6;
      *(int *)(param_1 + 1) = iVar23 + 1;
    }
    lVar11 = *param_1;
  }
  lVar11 = *(long *)(lVar11 + (long)(int)uVar14 * 8);
  uVar22 = *(uint *)(lVar11 + 0x18);
  pbVar18 = (byte *)&DAT_002bc31a;
  if (local_78 != (byte *)0x0) {
    pbVar18 = local_78;
  }
  if ((int)uVar22 < 1) {
    uVar10 = 0;
LAB_010f43b4:
    if ((uint)uVar10 != uVar22) {
      lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (long)(int)(uint)uVar10 * 8);
      uVar22 = *(uint *)(lVar11 + 0x18);
      pbVar18 = (byte *)&DAT_002bc31a;
      if (local_a8 != (byte *)0x0) {
        pbVar18 = local_a8;
      }
      if ((int)uVar22 < 1) {
        uVar10 = 0;
LAB_010f458c:
        if ((uint)uVar10 != uVar22) {
                    /* try { // try from 010f4614 to 010f4623 has its CatchHandler @ 010f4628 */
          FUN_0121cbc8(*(long *)(*(long *)(lVar11 + 0x10) + (long)(int)(uint)uVar10 * 8) + 0x10,
                       &local_98,0,0x7fffffff);
          goto LAB_010f3fd0;
        }
      }
      else {
        uVar10 = 0;
        do {
          puVar16 = *(undefined8 **)(*(long *)(lVar11 + 0x10) + uVar10 * 8);
          pbVar19 = (byte *)*puVar16;
          uVar14 = *(uint *)(puVar16 + 1);
          pbVar17 = (byte *)&DAT_002bc31a;
          if (pbVar19 != (byte *)0x0) {
            pbVar17 = pbVar19;
          }
          uVar7 = local_a0;
          if ((int)uVar14 <= (int)local_a0) {
            uVar7 = uVar14;
          }
          uVar12 = (ulong)uVar7;
          if (uVar7 == 0) {
LAB_010f44f0:
            pcVar2 = &DAT_002cdcd4;
            if ((int)local_a0 <= (int)uVar14) {
              pcVar2 = "\x01";
            }
            pcVar3 = "";
            if (uVar14 != local_a0) {
              pcVar3 = pcVar2;
            }
            if (*pcVar3 == '\0') goto LAB_010f458c;
          }
          else {
            pbVar19 = pbVar18;
            do {
              uVar12 = uVar12 - 1;
              bVar4 = *pbVar17;
              bVar5 = *pbVar19;
              uVar7 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar7 = (uint)bVar4;
              }
              uVar8 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar8 = (uint)bVar5;
              }
              pcVar2 = &DAT_002cdcd4;
              if (uVar8 <= uVar7) {
                pcVar2 = "\x01";
              }
              pcVar3 = "";
              if (uVar7 != uVar8) {
                pcVar3 = pcVar2;
              }
            } while ((*pcVar3 == '\0') &&
                    (pbVar19 = pbVar19 + 1, pbVar17 = pbVar17 + 1, uVar12 != 0));
            if (*pcVar3 == '\0') goto LAB_010f44f0;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar22);
      }
                    /* try { // try from 010f4594 to 010f459b has its CatchHandler @ 010f4644 */
      pvVar6 = operator_new(0x20);
                    /* try { // try from 010f45a0 to 010f45af has its CatchHandler @ 010f4640 */
      FUN_0121c350(pvVar6,&local_a8,0,0x7fffffff);
                    /* try { // try from 010f45b4 to 010f45c3 has its CatchHandler @ 010f463c */
      FUN_0121c350((long)pvVar6 + 0x10,&local_98,0,0x7fffffff);
      iVar23 = *(int *)(lVar11 + 0x18);
      if (iVar23 == *(int *)(lVar11 + 0x1c)) {
                    /* try { // try from 010f45dc to 010f45eb has its CatchHandler @ 010f462c */
        FUN_010f5b8c(lVar11 + 0x10,(long)iVar23,0,pvVar6,1);
      }
      else {
        *(void **)(*(long *)(lVar11 + 0x10) + (long)iVar23 * 8) = pvVar6;
        *(int *)(lVar11 + 0x18) = iVar23 + 1;
      }
      goto LAB_010f3fd0;
    }
  }
  else {
    uVar10 = 0;
    do {
      puVar16 = *(undefined8 **)(*(long *)(lVar11 + 0x10) + uVar10 * 8);
      pbVar19 = (byte *)*puVar16;
      uVar14 = *(uint *)(puVar16 + 1);
      pbVar17 = (byte *)&DAT_002bc31a;
      if (pbVar19 != (byte *)0x0) {
        pbVar17 = pbVar19;
      }
      uVar7 = local_70;
      if ((int)uVar14 <= (int)local_70) {
        uVar7 = uVar14;
      }
      uVar12 = (ulong)uVar7;
      if (uVar7 == 0) {
LAB_010f4318:
        pcVar2 = &DAT_002cdcd4;
        if ((int)local_70 <= (int)uVar14) {
          pcVar2 = "\x01";
        }
        pcVar3 = "";
        if (uVar14 != local_70) {
          pcVar3 = pcVar2;
        }
        if (*pcVar3 == '\0') goto LAB_010f43b4;
      }
      else {
        pbVar19 = pbVar18;
        do {
          uVar12 = uVar12 - 1;
          bVar4 = *pbVar17;
          bVar5 = *pbVar19;
          uVar7 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar7 = (uint)bVar4;
          }
          uVar8 = bVar5 | 0x20;
          if (0x19 < bVar5 - 0x41) {
            uVar8 = (uint)bVar5;
          }
          pcVar2 = &DAT_002cdcd4;
          if (uVar8 <= uVar7) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar7 != uVar8) {
            pcVar3 = pcVar2;
          }
        } while ((*pcVar3 == '\0') && (pbVar19 = pbVar19 + 1, pbVar17 = pbVar17 + 1, uVar12 != 0));
        if (*pcVar3 == '\0') goto LAB_010f4318;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != uVar22);
  }
                    /* try { // try from 010f43bc to 010f43c3 has its CatchHandler @ 010f46ac */
  pvVar6 = operator_new(0x20);
                    /* try { // try from 010f43c8 to 010f43d7 has its CatchHandler @ 010f469c */
  FUN_0121c350(pvVar6,&local_78,0,0x7fffffff);
  *(undefined8 *)((long)pvVar6 + 0x10) = 0;
  *(undefined8 *)((long)pvVar6 + 0x18) = 0;
  iVar23 = *(int *)(lVar11 + 0x18);
  if (iVar23 == *(int *)(lVar11 + 0x1c)) {
                    /* try { // try from 010f43f4 to 010f4407 has its CatchHandler @ 010f4658 */
    FUN_010f62b0((long *)(lVar11 + 0x10),(long)iVar23,0,pvVar6,1);
    iVar24 = *(int *)(lVar11 + 0x18);
  }
  else {
    iVar24 = iVar23 + 1;
    *(void **)(*(long *)(lVar11 + 0x10) + (long)iVar23 * 8) = pvVar6;
    *(int *)(lVar11 + 0x18) = iVar24;
  }
  lVar11 = *(long *)(*(long *)(lVar11 + 0x10) + (long)(iVar24 + -1) * 8);
                    /* try { // try from 010f4434 to 010f443b has its CatchHandler @ 010f4698 */
  pvVar6 = operator_new(0x20);
                    /* try { // try from 010f4440 to 010f444f has its CatchHandler @ 010f4688 */
  FUN_0121c350(pvVar6,&local_a8,0,0x7fffffff);
                    /* try { // try from 010f4454 to 010f4463 has its CatchHandler @ 010f4678 */
  FUN_0121c350((long)pvVar6 + 0x10,&local_98,0,0x7fffffff);
  iVar23 = *(int *)(lVar11 + 0x18);
  if (iVar23 == *(int *)(lVar11 + 0x1c)) {
                    /* try { // try from 010f447c to 010f448b has its CatchHandler @ 010f4648 */
    FUN_010f5b8c(lVar11 + 0x10,(long)iVar23,0,pvVar6,1);
  }
  else {
    *(void **)(*(long *)(lVar11 + 0x10) + (long)iVar23 * 8) = pvVar6;
    *(int *)(lVar11 + 0x18) = iVar23 + 1;
  }
LAB_010f3fd0:
  FUN_0121c4d4(&local_68);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  return;
}

