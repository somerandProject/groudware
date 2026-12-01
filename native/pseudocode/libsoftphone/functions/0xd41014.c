// rea decompile_all
// name: FUN_00d41014
// address: 0xd41014
// body: available
// range: 0xd41014-0xd415e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00d41014(long param_1,undefined8 *param_2,long param_3,long param_4,undefined8 *param_5,
            long *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 auStack_c0 [8];
  int local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  int local_a0 [4];
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  int local_68;
  
  if ((int)param_6[1] != 0) {
    puVar18 = (undefined8 *)((ulong)local_a0 | 4);
    uVar19 = 0;
    plVar10 = param_2 + 8;
    do {
      uVar6 = *(undefined4 *)(*param_6 + uVar19 * 0x18);
      *puVar18 = 0;
      puVar18[1] = 0;
      *(undefined8 *)((long)puVar18 + 0xe) = 0;
      local_a0[0] = 1;
                    /* try { // try from 00d410c0 to 00d410c7 has its CatchHandler @ 00d41630 */
      FUN_0104f834(local_a0,uVar6);
      local_68 = local_a0[0] + -1;
                    /* try { // try from 00d410d8 to 00d410e3 has its CatchHandler @ 00d4162c */
      local_70 = puVar18;
      FUN_0121c414(&local_80,&local_70);
      lVar11 = *param_6;
      puVar13 = (undefined4 *)*param_5;
      iVar5 = *(int *)(param_5 + 1);
      lVar7 = lVar11 + uVar19 * 0x18;
      puVar1 = &DAT_002bc31a;
      if (puVar13 != (undefined4 *)0x0) {
        puVar1 = puVar13;
      }
      puVar16 = *(undefined4 **)(lVar7 + 8);
      puVar12 = &DAT_002bc31a;
      if (puVar16 != (undefined4 *)0x0) {
        puVar12 = puVar16;
      }
      if (iVar5 == *(int *)(lVar7 + 0x10)) {
        lVar7 = (long)iVar5;
        do {
          if (lVar7 == 0) {
            iVar14 = iVar5;
            goto LAB_00d41184;
          }
          bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
          bVar4 = *(byte *)((long)puVar12 + lVar7 + -1);
          lVar7 = lVar7 + -1;
          uVar15 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar15 = (uint)bVar3;
          }
          uVar17 = bVar4 | 0x20;
          if (0x19 < bVar4 - 0x41) {
            uVar17 = (uint)bVar4;
          }
        } while (uVar15 == uVar17);
      }
                    /* try { // try from 00d4115c to 00d41297 has its CatchHandler @ 00d41644 */
      uVar8 = FUN_00d06af0();
      if ((uVar8 & 1) != 0) {
        lVar11 = *param_6;
        puVar13 = (undefined4 *)*param_5;
        iVar5 = *(int *)(lVar11 + uVar19 * 0x18 + 0x10);
        iVar14 = *(int *)(param_5 + 1);
LAB_00d41184:
        puVar1 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar1 = puVar13;
        }
        puVar12 = *(undefined4 **)(lVar11 + uVar19 * 0x18 + 8);
        puVar13 = &DAT_002bc31a;
        if (puVar12 != (undefined4 *)0x0) {
          puVar13 = puVar12;
        }
        if (iVar14 == iVar5) {
          lVar7 = (long)iVar5;
          do {
            if (lVar7 == 0) {
              if (*(int *)(param_2 + 9) < *(int *)((long)param_2 + 0x4c)) {
                FUN_008b2864(plVar10,0,0,&local_80,1);
              }
              else {
                FUN_008b2610(plVar10,0,0,&local_80,1);
              }
              goto LAB_00d41278;
            }
            bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
            bVar4 = *(byte *)((long)puVar13 + lVar7 + -1);
            lVar7 = lVar7 + -1;
            uVar15 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar15 = (uint)bVar3;
            }
            uVar17 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar17 = (uint)bVar4;
            }
          } while (uVar15 == uVar17);
        }
        iVar5 = *(int *)(param_2 + 9);
        if (iVar5 == *(int *)((long)param_2 + 0x4c)) {
          FUN_008b2610(plVar10,(long)iVar5,0,&local_80,1);
        }
        else {
          FUN_0121c350(*plVar10 + (long)iVar5 * 0x10,&local_80,0,0x7fffffff);
          *(int *)(param_2 + 9) = *(int *)(param_2 + 9) + 1;
        }
LAB_00d41278:
        lVar7 = *param_6;
        if (*(int *)(lVar7 + uVar19 * 0x18) == 0x22 || *(char *)(param_3 + 0x270) != '\0') {
code_r0x00d412a4:
                    /* try { // try from 00d412ac to 00d412bb has its CatchHandler @ 00d41628 */
          FUN_0121c350(auStack_c0,lVar7 + uVar19 * 0x18 + 8,0,0x7fffffff);
          iVar5 = FUN_0121de88(auStack_c0,0x2f,0);
          if (((iVar5 != 0x7fffffff) && (iVar5 + 1 < local_b8)) &&
             (iVar5 = FUN_0121de88(auStack_c0,0x2f), iVar5 != 0x7fffffff)) {
            FUN_0121d9a4(auStack_c0,iVar5,0x7fffffff);
          }
          local_a8 = 0;
          local_a4[0] = 0;
          local_b0 = local_a4;
          FUN_0121c688(&local_b0,auStack_c0);
                    /* try { // try from 00d4132c to 00d41337 has its CatchHandler @ 00d41610 */
          FUN_00d5ded4(local_a0,&local_b0);
                    /* try { // try from 00d41338 to 00d41347 has its CatchHandler @ 00d41600 */
          FUN_008e6168(param_2 + 0x52,&local_80,local_a0);
          FUN_0121c4d4(local_a0);
          FUN_0121c4d4(&local_b0);
          FUN_0121c4d4(auStack_c0);
                    /* try { // try from 00d41370 to 00d41373 has its CatchHandler @ 00d41644 */
          uVar8 = FUN_00d06af0(*param_6 + uVar19 * 0x18 + 8);
          if ((uVar8 & 1) != 0) {
            local_a0[0] = 0x282a4f;
            local_a0[1] = 0;
            local_a0[2] = 4;
                    /* try { // try from 00d4138c to 00d41397 has its CatchHandler @ 00d415fc */
            FUN_0121c414(&local_70,local_a0);
                    /* try { // try from 00d41398 to 00d413a7 has its CatchHandler @ 00d415ec */
            FUN_008e6168(param_2 + 0x12,&local_80,&local_70);
            FUN_0121c4d4(&local_70);
          }
        }
        else {
          uVar8 = FUN_012033b4();
          if ((uVar8 & 1) == 0) {
            lVar7 = *param_6;
            goto code_r0x00d412a4;
          }
        }
        lVar7 = *param_6 + uVar19 * 0x18;
        puVar13 = *(undefined4 **)(lVar7 + 8);
        puVar1 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar1 = puVar13;
        }
        if (*(uint *)(param_1 + 0x10) != 0) {
          uVar8 = 0;
          iVar5 = *(int *)(lVar7 + 0x10);
          do {
            plVar9 = *(long **)(*(long *)(param_1 + 8) + uVar8 * 8);
            puVar13 = &DAT_002bc31a;
            if ((undefined4 *)plVar9[5] != (undefined4 *)0x0) {
              puVar13 = (undefined4 *)plVar9[5];
            }
            if (iVar5 == (int)plVar9[6]) {
              lVar7 = (long)iVar5;
              do {
                if (lVar7 == 0) {
                  if (plVar9 != (long *)0x0) {
                    local_d0 = &DAT_002bc31a;
                    if (local_80 != (undefined4 *)0x0) {
                      local_d0 = local_80;
                    }
                    local_c8 = local_78;
                    /* try { // try from 00d41474 to 00d41483 has its CatchHandler @ 00d415e8 */
                    (**(code **)(*plVar9 + 0x10))(plVar9,param_2,&local_d0,param_4);
                  }
                  goto LAB_00d4108c;
                }
                bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
                bVar4 = *(byte *)((long)puVar13 + lVar7 + -1);
                lVar7 = lVar7 + -1;
                uVar15 = bVar3 | 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar15 = (uint)bVar3;
                }
                uVar17 = bVar4 | 0x20;
                if (0x19 < bVar4 - 0x41) {
                  uVar17 = (uint)bVar4;
                }
              } while (uVar15 == uVar17);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != *(uint *)(param_1 + 0x10));
        }
      }
LAB_00d4108c:
      FUN_0121c4d4(&local_80);
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_6 + 1));
  }
  if (*(int *)(param_2 + 1) == 5) {
    piVar2 = &DAT_002bc31a;
    if ((int *)*param_2 != (int *)0x0) {
      piVar2 = (int *)*param_2;
    }
    if (*piVar2 == 0x69647561 && (char)piVar2[1] == 'o') {
      puVar1 = &DAT_002bc31a;
      if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*param_5;
      }
      if (*(uint *)(param_1 + 0x10) != 0) {
        uVar19 = 0;
        do {
          plVar10 = *(long **)(*(long *)(param_1 + 8) + uVar19 * 8);
          puVar13 = &DAT_002bc31a;
          if ((undefined4 *)plVar10[5] != (undefined4 *)0x0) {
            puVar13 = (undefined4 *)plVar10[5];
          }
          if (*(int *)(param_5 + 1) == (int)plVar10[6]) {
            lVar7 = (long)*(int *)(param_5 + 1);
            do {
              if (lVar7 == 0) {
                if (plVar10 == (long *)0x0) goto LAB_00d41578;
                uVar6 = (**(code **)(*plVar10 + 0x28))(plVar10,*(undefined4 *)(param_4 + 4));
                goto LAB_00d41580;
              }
              bVar3 = *(byte *)((long)puVar1 + lVar7 + -1);
              bVar4 = *(byte *)((long)puVar13 + lVar7 + -1);
              lVar7 = lVar7 + -1;
              uVar15 = bVar3 | 0x20;
              if (0x19 < bVar3 - 0x41) {
                uVar15 = (uint)bVar3;
              }
              uVar17 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar17 = (uint)bVar4;
              }
            } while (uVar15 == uVar17);
          }
          uVar19 = uVar19 + 1;
        } while (uVar19 != *(uint *)(param_1 + 0x10));
      }
LAB_00d41578:
      uVar6 = *(undefined4 *)(param_4 + 4);
LAB_00d41580:
      stack0xffffffffffffff6c = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      uStack_8e = 0;
      uStack_8c = 0;
      local_a0[0] = 1;
                    /* try { // try from 00d4159c to 00d415a3 has its CatchHandler @ 00d415e4 */
      FUN_0104f834(local_a0,uVar6);
      local_68 = local_a0[0] + -1;
      local_70 = (undefined8 *)((ulong)local_a0 | 4);
      FUN_0121cc9c(param_2 + 0x4c,&local_70);
    }
  }
  return param_2;
}

