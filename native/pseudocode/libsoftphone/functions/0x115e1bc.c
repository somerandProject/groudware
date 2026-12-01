// rea decompile_all
// name: FUN_0115e1bc
// address: 0x115e1bc
// body: available
// range: 0x115e1bc-0x115eb0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_0115e1bc(undefined8 param_1,undefined8 param_2,long *param_3)

{
  byte *pbVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  long *plVar9;
  byte **ppbVar10;
  int iVar11;
  ulong uVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  long lVar18;
  ulong *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long *local_118;
  long local_110;
  uint local_108;
  byte *local_100;
  undefined4 local_f8;
  byte local_f4 [4];
  undefined8 local_f0;
  byte *local_e8;
  undefined4 local_e0;
  byte local_dc [4];
  ulong local_d8;
  undefined8 uStack_d0;
  byte *local_c8;
  byte *local_c0;
  long *local_b8;
  void *local_b0;
  undefined8 local_a8;
  void *local_a0;
  ulong uStack_98;
  void *local_90;
  undefined8 local_88;
  byte *local_78;
  uint local_70;
  
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  local_88 = 0;
  local_90 = (void *)0x0;
                    /* try { // try from 0115e1f0 to 0115e20b has its CatchHandler @ 0115eb98 */
  FUN_00d79220(&local_a0,0,0,1,1);
  if ((int)param_3[1] == 0) {
    uVar12 = 0;
  }
  else {
    uVar20 = 0;
    do {
                    /* try { // try from 0115e220 to 0115e22b has its CatchHandler @ 0115ebe4 */
      FUN_0115be78(&local_a0,uVar20 & 0xffffffff,*(undefined1 *)(*param_3 + uVar20));
      if ((*(uint *)((long)local_a0 + (long)(int)uStack_98 * 4 + -4) & 0xfffffffe) == 0x3e)
      goto LAB_0115ea64;
      uVar12 = (ulong)*(uint *)(param_3 + 1);
      uVar20 = uVar20 + 1;
    } while (uVar20 != uVar12);
  }
                    /* try { // try from 0115e260 to 0115e26b has its CatchHandler @ 0115eb80 */
  FUN_0115be78(&local_a0,uVar12,0xfffffffe);
  local_b0 = (void *)0x0;
  local_a8 = 0;
                    /* try { // try from 0115e270 to 0115e27b has its CatchHandler @ 0115eb78 */
  FUN_0115bcb8(&local_a0,&local_b0);
  lVar18 = (long)(int)local_a8;
  if ((int)local_a8 != 0) {
                    /* try { // try from 0115e284 to 0115e28b has its CatchHandler @ 0115eb74 */
    plVar9 = operator_new(0x10);
    *plVar9 = 0;
    plVar9[1] = 0;
    lVar18 = *(long *)((long)local_b0 + lVar18 * 0x20 + -0x10);
    local_b8 = plVar9;
    if (*(int *)(lVar18 + 8) != 0xe) {
      do {
        plVar9 = local_b8;
        lVar18 = *(long *)(lVar18 + 0x10);
        piVar13 = *(int **)(lVar18 + 0x10);
        iVar11 = piVar13[2];
        ppbVar10 = &local_e8;
        if (iVar11 == 7) {
          piVar13 = *(int **)(piVar13 + 6);
          if (piVar13[2] == 0x14) goto LAB_0115e448;
LAB_0115e388:
          lVar21 = *(long *)(*(long *)(piVar13 + 4) + 0x18);
          piVar13 = *(int **)(*(long *)(lVar21 + 0x18) + 0x18);
          iVar5 = *piVar13;
          local_78 = (byte *)0x0;
          local_70 = 0;
                    /* try { // try from 0115e3b4 to 0115e3bb has its CatchHandler @ 0115ebcc */
          FUN_01237a18(&local_78,*param_3 + (long)iVar5,piVar13[1] - iVar5);
          piVar13 = *(int **)(lVar21 + 0x10);
          iVar5 = piVar13[2];
          if (iVar5 == 3) {
            local_c0 = (byte *)0x0;
            local_e0 = 0;
            uStack_d0 = CONCAT44(uStack_d0._4_4_,3);
            local_c8 = local_78;
            local_dc[0] = 0;
            local_d8 = (ulong)local_d8._1_7_ << 8;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(4,(undefined4)local_f0);
            if ((int)local_b8[1] == *(int *)((long)local_b8 + 0xc)) {
                    /* try { // try from 0115e670 to 0115e67f has its CatchHandler @ 0115eb50 */
              local_e8 = local_dc;
              FUN_011611f4(local_b8,lVar21,0,&local_f0);
            }
            else {
LAB_0115e81c:
              plVar9 = local_b8;
              local_dc[0] = 0;
              local_e0 = 0;
              puVar19 = (ulong *)(*local_b8 + lVar21 * 0x38);
              *puVar19 = local_f0;
              *(undefined1 *)((long)puVar19 + 0x14) = 0;
              puVar19[1] = (ulong)((long)puVar19 + 0x14);
              *(undefined4 *)(puVar19 + 2) = 0;
              local_e8 = local_dc;
              FUN_0121c688(puVar19 + 1,&local_e8);
              puVar19[4] = uStack_d0;
              puVar19[3] = local_d8;
              puVar19[6] = (ulong)local_c0;
              puVar19[5] = (ulong)local_c8;
              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
            }
          }
          else if (iVar5 == 5) {
            local_c0 = (byte *)0x0;
            local_e0 = 0;
            uStack_d0 = CONCAT44(uStack_d0._4_4_,1);
            local_c8 = local_78;
            local_dc[0] = 0;
            local_d8 = (ulong)local_d8._1_7_ << 8;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(4,(undefined4)local_f0);
            if ((int)local_b8[1] != *(int *)((long)local_b8 + 0xc)) goto LAB_0115e81c;
                    /* try { // try from 0115e6cc to 0115e6db has its CatchHandler @ 0115eb4c */
            local_e8 = local_dc;
            FUN_011611f4(local_b8,lVar21,0,&local_f0);
          }
          else if (iVar5 == 4) {
            local_c0 = (byte *)0x0;
            local_e0 = 0;
            uStack_d0 = CONCAT44(uStack_d0._4_4_,2);
            local_c8 = local_78;
            local_dc[0] = 0;
            local_d8 = local_d8 & 0xffffffffffffff00;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(4,(undefined4)local_f0);
            if ((int)local_b8[1] != *(int *)((long)local_b8 + 0xc)) goto LAB_0115e81c;
                    /* try { // try from 0115e428 to 0115e437 has its CatchHandler @ 0115eb54 */
            local_e8 = local_dc;
            FUN_011611f4(local_b8,lVar21,0,&local_f0);
          }
          else {
            local_100 = (byte *)0x0;
            local_f8 = 0;
                    /* try { // try from 0115e6fc to 0115e703 has its CatchHandler @ 0115eb84 */
            FUN_01237a18(&local_100,*param_3 + (long)*piVar13,piVar13[1] - *piVar13);
            plVar9 = local_b8;
            if ((double)local_78 < (double)local_100) {
              if (local_b8 != (long *)0x0) {
                FUN_00a019d0(local_b8);
                operator_delete(plVar9);
              }
              goto LAB_0115ea40;
            }
            local_c8 = local_100;
            local_c0 = local_78;
            local_e0 = 0;
            uStack_d0 = CONCAT44(uStack_d0._4_4_,4);
            local_dc[0] = 0;
            local_d8 = local_d8 & 0xffffffffffffff00;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(4,(undefined4)local_f0);
            if ((int)local_b8[1] != *(int *)((long)local_b8 + 0xc)) goto LAB_0115e81c;
                    /* try { // try from 0115e754 to 0115e763 has its CatchHandler @ 0115eb48 */
            local_e8 = local_dc;
            FUN_011611f4(local_b8,lVar21,0,&local_f0);
          }
        }
        else {
          if (iVar11 != 0x14) goto LAB_0115e388;
LAB_0115e448:
          uVar8 = piVar13[1] - *piVar13;
          pbVar1 = (byte *)(*param_3 + (long)*piVar13);
          uVar14 = uVar8;
          if (3 < (int)uVar8) {
            uVar14 = 4;
          }
          uVar12 = (ulong)uVar14;
          if (uVar14 == 0) {
LAB_0115e4c8:
            pcVar3 = &DAT_002cdcd4;
            if (3 < (int)uVar8) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar8 != 4) {
              pcVar4 = pcVar3;
            }
            if (*pcVar4 != '\0') goto LAB_0115e4dc;
            local_e0 = 0;
            local_dc[0] = 0;
            local_d8 = CONCAT71(local_d8._1_7_,1);
            uStack_d0 = (ulong)uStack_d0._4_4_ << 0x20;
            local_c8 = (byte *)0x0;
            local_c0 = (byte *)0x0;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(2,(undefined4)local_f0);
            if ((int)local_b8[1] == *(int *)((long)local_b8 + 0xc)) {
                    /* try { // try from 0115e7ac to 0115e7bb has its CatchHandler @ 0115eb44 */
              local_e8 = local_dc;
              FUN_011611f4(local_b8,lVar21,0,&local_f0);
              goto LAB_0115e86c;
            }
            goto LAB_0115e81c;
          }
          pbVar15 = pbVar1;
          pbVar16 = &DAT_00299a80;
          do {
            uVar12 = uVar12 - 1;
            bVar6 = *pbVar15;
            bVar7 = *pbVar16;
            uVar14 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar14 = (uint)bVar6;
            }
            uVar17 = bVar7 | 0x20;
            if (0x19 < bVar7 - 0x41) {
              uVar17 = (uint)bVar7;
            }
            pcVar3 = &DAT_002cdcd4;
            if (uVar17 <= uVar14) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar14 != uVar17) {
              pcVar4 = pcVar3;
            }
            if (*pcVar4 != '\0') break;
            pbVar15 = pbVar15 + 1;
            pbVar16 = pbVar16 + 1;
          } while (uVar12 != 0);
          if (*pcVar4 == '\0') goto LAB_0115e4c8;
LAB_0115e4dc:
          uVar14 = uVar8;
          if (4 < (int)uVar8) {
            uVar14 = 5;
          }
          uVar12 = (ulong)uVar14;
          if (uVar14 == 0) {
LAB_0115e548:
            pcVar3 = &DAT_002cdcd4;
            if (4 < (int)uVar8) {
              pcVar3 = "\x01";
            }
            pcVar4 = "";
            if (uVar8 != 5) {
              pcVar4 = pcVar3;
            }
            if (*pcVar4 != '\0') goto LAB_0115e55c;
            local_e0 = 0;
            local_dc[0] = 0;
            local_d8 = (ulong)local_d8._1_7_ << 8;
            uStack_d0 = (ulong)uStack_d0._4_4_ << 0x20;
            local_f0 = CONCAT71(local_f0._1_7_,1);
            local_c8 = (byte *)0x0;
            local_c0 = (byte *)0x0;
            lVar21 = (long)(int)local_b8[1];
            local_f0 = CONCAT44(2,(undefined4)local_f0);
            if ((int)local_b8[1] != *(int *)((long)local_b8 + 0xc)) goto LAB_0115e81c;
                    /* try { // try from 0115e804 to 0115e813 has its CatchHandler @ 0115eb40 */
            local_e8 = local_dc;
            FUN_011611f4(local_b8,lVar21,0,&local_f0);
          }
          else {
            pbVar15 = pbVar1;
            pbVar16 = (byte *)"false";
            do {
              uVar12 = uVar12 - 1;
              bVar6 = *pbVar15;
              bVar7 = *pbVar16;
              uVar14 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar14 = (uint)bVar6;
              }
              uVar17 = bVar7 | 0x20;
              if (0x19 < bVar7 - 0x41) {
                uVar17 = (uint)bVar7;
              }
              pcVar3 = &DAT_002cdcd4;
              if (uVar17 <= uVar14) {
                pcVar3 = "\x01";
              }
              pcVar4 = "";
              if (uVar14 != uVar17) {
                pcVar4 = pcVar3;
              }
              if (*pcVar4 != '\0') break;
              pbVar15 = pbVar15 + 1;
              pbVar16 = pbVar16 + 1;
            } while (uVar12 != 0);
            if (*pcVar4 == '\0') goto LAB_0115e548;
LAB_0115e55c:
                    /* try { // try from 0115e568 to 0115e573 has its CatchHandler @ 0115ebc4 */
            local_78 = pbVar1;
            local_70 = uVar8;
            FUN_0121c414(&local_100,&local_78);
            local_f0 = CONCAT71(local_f0._1_7_,1);
            local_f0 = CONCAT44(1,(undefined4)local_f0);
                    /* try { // try from 0115e580 to 0115e593 has its CatchHandler @ 0115ebb4 */
            FUN_0121c350(&local_e8,&local_100,0,0x7fffffff);
            local_d8 = local_d8 & 0xffffffffffffff00;
            uStack_d0 = uStack_d0 & 0xffffffff00000000;
            local_c8 = (byte *)0x0;
            local_c0 = (byte *)0x0;
            iVar5 = (int)plVar9[1];
            if (iVar5 == *(int *)((long)plVar9 + 0xc)) {
                    /* try { // try from 0115e5b4 to 0115e5c3 has its CatchHandler @ 0115eb88 */
              FUN_011611f4(plVar9,(long)iVar5,0,&local_f0);
            }
            else {
              puVar19 = (ulong *)(*plVar9 + (long)iVar5 * 0x38);
              *puVar19 = local_f0;
              *(undefined1 *)((long)puVar19 + 0x14) = 0;
              puVar19[1] = (ulong)((long)puVar19 + 0x14);
              *(undefined4 *)(puVar19 + 2) = 0;
              FUN_0121c688(puVar19 + 1,&local_e8);
              puVar19[4] = uStack_d0;
              puVar19[3] = local_d8;
              puVar19[6] = (ulong)local_c0;
              puVar19[5] = (ulong)local_c8;
              *(int *)(plVar9 + 1) = (int)plVar9[1] + 1;
            }
            FUN_0121c4d4(&local_e8);
            ppbVar10 = &local_100;
          }
        }
LAB_0115e86c:
        FUN_0121c4d4(ppbVar10);
        plVar9 = local_b8;
        if (iVar11 == 7) {
          lVar21 = *local_b8;
          lVar22 = (long)(int)local_b8[1] + -1;
          puVar19 = (ulong *)(lVar21 + lVar22 * 0x38);
          local_f0 = *puVar19;
                    /* try { // try from 0115e898 to 0115e8a7 has its CatchHandler @ 0115ebc8 */
          FUN_0121c350(&local_e8,puVar19 + 1,0,0x7fffffff);
          lVar21 = lVar21 + lVar22 * 0x38;
          local_c0 = *(byte **)(lVar21 + 0x30);
          local_c8 = *(byte **)(lVar21 + 0x28);
          uStack_d0 = *(ulong *)(lVar21 + 0x20);
          local_d8 = *(ulong *)(lVar21 + 0x18);
          local_f0 = local_f0 ^ 1;
          lVar21 = *plVar9 + (long)(int)plVar9[1] * 0x38;
          *(ulong *)(lVar21 + -0x38) = local_f0;
          FUN_0121cd54(lVar21 + -0x30,&local_e8,0,0x7fffffff);
          *(ulong *)(lVar21 + -0x18) = uStack_d0;
          *(ulong *)(lVar21 + -0x20) = local_d8;
          *(byte **)(lVar21 + -8) = local_c0;
          *(byte **)(lVar21 + -0x10) = local_c8;
          FUN_0121c4d4(&local_e8);
        }
        lVar18 = *(long *)(lVar18 + 0x18);
        if (lVar18 == 0) goto LAB_0115ea04;
        lVar18 = *(long *)(lVar18 + 0x18);
      } while( true );
    }
    iVar11 = **(int **)(lVar18 + 0x10);
    local_78 = (byte *)(*param_3 + (long)iVar11);
    local_70 = (*(int **)(lVar18 + 0x10))[1] - iVar11;
                    /* try { // try from 0115e2d4 to 0115e2df has its CatchHandler @ 0115eb3c */
    FUN_0121c414(&local_110,&local_78);
    if (local_108 == 0) {
      iVar11 = 0;
    }
    else {
      uVar12 = 0;
      iVar11 = 0;
      bVar2 = false;
      do {
        bVar2 = (bool)(*(char *)(local_110 + uVar12) == '\\' & (bVar2 ^ 1U));
        if (!bVar2) {
          *(char *)(local_110 + iVar11) = *(char *)(local_110 + uVar12);
          iVar11 = iVar11 + 1;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != local_108);
    }
                    /* try { // try from 0115e918 to 0115e923 has its CatchHandler @ 0115eb2c */
    FUN_0121cf68(&local_110,iVar11,0);
    local_100 = local_f4;
    local_f8 = 0;
    local_f4[0] = 0;
    FUN_0121c688(&local_100,&local_110);
    local_f0 = CONCAT71(local_f0._1_7_,1);
    local_f0 = CONCAT44(3,(undefined4)local_f0);
                    /* try { // try from 0115e95c to 0115e96f has its CatchHandler @ 0115eb1c */
    FUN_0121c350(&local_e8,&local_100,0,0x7fffffff);
    iVar11 = (int)plVar9[1];
    local_d8 = local_d8 & 0xffffffffffffff00;
    uStack_d0 = (ulong)uStack_d0._4_4_ << 0x20;
    local_c8 = (byte *)0x0;
    local_c0 = (byte *)0x0;
    if (iVar11 == *(int *)((long)plVar9 + 0xc)) {
                    /* try { // try from 0115e98c to 0115e99b has its CatchHandler @ 0115eb0c */
      FUN_011611f4(plVar9,(long)iVar11,0,&local_f0);
    }
    else {
      puVar19 = (ulong *)(*plVar9 + (long)iVar11 * 0x38);
      *puVar19 = local_f0;
      *(undefined1 *)((long)puVar19 + 0x14) = 0;
      puVar19[1] = (ulong)((long)puVar19 + 0x14);
      *(undefined4 *)(puVar19 + 2) = 0;
      FUN_0121c688(puVar19 + 1,&local_e8);
      puVar19[4] = uStack_d0;
      puVar19[3] = local_d8;
      lVar18 = plVar9[1];
      puVar19[6] = (ulong)local_c0;
      puVar19[5] = (ulong)local_c8;
      *(int *)(plVar9 + 1) = (int)lVar18 + 1;
    }
    FUN_0121c4d4(&local_e8);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(&local_110);
LAB_0115ea04:
    local_118 = local_b8;
    local_b8 = (long *)0x0;
                    /* try { // try from 0115ea10 to 0115ea1f has its CatchHandler @ 0115eb64 */
    FUN_0115ebf8(param_1,param_2,&local_118);
    plVar9 = local_118;
    if (local_118 != (long *)0x0) {
      FUN_00a019d0(local_118);
      operator_delete(plVar9);
    }
    local_118 = (long *)0xffffffffffffffff;
  }
LAB_0115ea40:
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_ << 5);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
LAB_0115ea64:
  uVar14 = local_88._4_4_;
  lVar18 = (long)(int)local_88._4_4_;
  local_88 = (ulong)local_88._4_4_ << 0x20;
  if (uVar14 != 0) {
    memset(local_90,0,lVar18 << 5);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  iVar11 = (int)(uStack_98 >> 0x20);
  uStack_98 = uStack_98 & 0xffffffff00000000;
  local_90 = (void *)0xffffffffffffffff;
  local_88 = 0x3fffffff7fffffff;
  if (iVar11 != 0) {
    memset(local_a0,0,(long)iVar11 << 2);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  return param_1;
}

