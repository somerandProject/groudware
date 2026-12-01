// rea decompile_all
// name: FUN_00d3f0f0
// address: 0xd3f0f0
// body: available
// range: 0xd3f0f0-0xd3f827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d3f0f0(long param_1,long param_2,undefined4 *param_3,undefined8 *param_4,long *param_5,
            undefined8 param_6,long param_7,long param_8,long *param_9,long param_10)

{
  undefined4 *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  long *plVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  int *piVar21;
  int iVar22;
  int local_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined6 uStack_bc;
  ulong local_b0;
  int local_a8;
  undefined8 local_a0 [2];
  void *local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  uint uStack_68;
  
  local_80 = (void *)0x0;
  local_78 = 0;
  local_90 = (void *)0x0;
  local_88 = 0;
                    /* try { // try from 00d3f138 to 00d3f14b has its CatchHandler @ 00d3f838 */
  FUN_00d5e2f0(param_1,&local_80,&local_90,param_9);
                    /* try { // try from 00d3f154 to 00d3f15f has its CatchHandler @ 00d3f834 */
  if ((*(char *)(param_7 + 0x290) != '\0') && (FUN_00d7bf1c(&local_70), uStack_68 != 0)) {
    uVar18 = 0;
    do {
      puVar1 = local_70;
      piVar21 = local_70 + uVar18 * 10;
      if ((*(char *)(param_7 + 0x292) == '\0') || (*piVar21 == 8000)) {
                    /* try { // try from 00d3f1b8 to 00d3f287 has its CatchHandler @ 00d3f854 */
        iVar7 = FUN_00d5bcf4(&local_90,local_70 + uVar18 * 10 + 6);
        puVar13 = (undefined4 *)((long)local_90 + (long)iVar7 * 0x18 + 0x10);
        if (iVar7 != (int)local_88) {
          uVar15 = *(uint *)(param_5 + 1);
          local_d0 = *piVar21;
          if ((int)uVar15 < 1) {
            uVar11 = 0;
            if (uVar15 != 0) goto LAB_00d3f244;
LAB_00d3f26c:
            uStack_cc = *puVar13;
            FUN_00d5ecf4(param_5,uVar11,0,&local_d0);
          }
          else {
            uVar11 = 0;
            uVar16 = uVar15;
            do {
              uVar5 = uVar16 >> 1;
              uVar10 = (uint)uVar11;
              uVar2 = uVar5 + uVar10;
              iVar7 = *(int *)(*param_5 +
                              (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3));
              if (iVar7 < local_d0) {
                uVar10 = uVar2 + 1;
              }
              uVar11 = (ulong)uVar10;
              uVar16 = uVar16 + ~uVar5;
              if (local_d0 <= iVar7) {
                uVar16 = uVar5;
              }
            } while (0 < (int)uVar16);
            if (uVar10 == uVar15) goto LAB_00d3f26c;
LAB_00d3f244:
            if (*(int *)(*param_5 + (-(uVar11 >> 0x1f) & 0xfffffff800000000 | uVar11 << 3)) !=
                local_d0) goto LAB_00d3f26c;
            *(undefined4 *)(*param_5 + (long)(int)uVar11 * 8 + 4) = *puVar13;
          }
          uVar12 = *(undefined8 *)(puVar1 + uVar18 * 10 + 6);
          uStack_c8 = puVar1[uVar18 * 10 + 8];
          local_d0 = (int)uVar12;
          uStack_cc = (undefined4)((ulong)uVar12 >> 0x20);
                    /* try { // try from 00d3f29c to 00d3f2a7 has its CatchHandler @ 00d3f84c */
          FUN_0121c414(local_a0,&local_d0);
                    /* try { // try from 00d3f2a8 to 00d3f2b7 has its CatchHandler @ 00d3f83c */
          FUN_00d5f2e8(param_6,puVar13,local_a0);
          FUN_0121c4d4(local_a0);
        }
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != uStack_68);
  }
  if (*(char *)(param_8 + 0xa8) == '\0') {
    if ((int)param_9[1] != 0) {
      uVar18 = 0;
      bVar6 = false;
      do {
        uVar11 = (ulong)*(uint *)(param_1 + 0x10);
        lVar20 = *param_9 + uVar18 * 0x48;
        puVar13 = *(undefined4 **)(lVar20 + 0x30);
        puVar1 = &DAT_002bc31a;
        if (puVar13 != (undefined4 *)0x0) {
          puVar1 = puVar13;
        }
        if (*(uint *)(param_1 + 0x10) != 0) {
          iVar7 = *(int *)(lVar20 + 0x38);
          plVar17 = *(long **)(param_1 + 8);
          do {
            lVar20 = *plVar17;
            puVar13 = &DAT_002bc31a;
            if (*(undefined4 **)(lVar20 + 0x38) != (undefined4 *)0x0) {
              puVar13 = *(undefined4 **)(lVar20 + 0x38);
            }
            if ((*(int *)(lVar20 + 0x40) == iVar7) &&
               ((iVar7 == 0 || (iVar9 = memcmp(puVar13,puVar1,(long)iVar7), iVar9 == 0))))
            goto LAB_00d3f544;
            uVar11 = uVar11 - 1;
            plVar17 = plVar17 + 1;
          } while (uVar11 != 0);
        }
        lVar20 = 0;
LAB_00d3f544:
        lVar20 = lVar20 + 0x28;
                    /* try { // try from 00d3f548 to 00d3f5a7 has its CatchHandler @ 00d3f858 */
        iVar7 = FUN_00d5bae8(&local_90,lVar20);
        puVar1 = (undefined4 *)((long)local_90 + (long)iVar7 * 0x18 + 0x10);
        if (iVar7 != (int)local_88) {
          FUN_00d5f820(param_6,puVar1,lVar20);
          if (!bVar6) {
            *param_3 = *puVar1;
            FUN_0121cbc8(param_4,lVar20,0,0x7fffffff);
          }
          bVar6 = true;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != *(uint *)(param_9 + 1));
      if (bVar6) goto LAB_00d3f5b0;
    }
  }
  else if ((int)local_78 != 0) {
    uVar18 = 0;
    bVar6 = false;
LAB_00d3f2fc:
    puVar19 = (undefined8 *)((long)local_80 + uVar18 * 0x10);
    puVar13 = (undefined4 *)*puVar19;
    puVar1 = &DAT_002bc31a;
    if (puVar13 != (undefined4 *)0x0) {
      puVar1 = puVar13;
    }
    if (*(uint *)(param_1 + 0x10) != 0) {
      uVar11 = 0;
      iVar7 = *(int *)(puVar19 + 1);
      do {
        lVar20 = *(long *)(*(long *)(param_1 + 8) + uVar11 * 8);
        puVar13 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar20 + 0x28) != (undefined4 *)0x0) {
          puVar13 = *(undefined4 **)(lVar20 + 0x28);
        }
        if (iVar7 == *(int *)(lVar20 + 0x30)) {
          lVar14 = (long)iVar7;
          do {
            if (lVar14 == 0) {
              if (lVar20 == 0) goto LAB_00d3f2ec;
              iVar7 = (int)param_9[1];
              if (iVar7 == 0) goto LAB_00d3f2ec;
              iVar9 = *(int *)(lVar20 + 0x40);
              puVar1 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar20 + 0x38) != (undefined4 *)0x0) {
                puVar1 = *(undefined4 **)(lVar20 + 0x38);
              }
              iVar22 = 1 - iVar7;
              puVar19 = (undefined8 *)(*param_9 + (long)iVar7 * 0x48 + -0x18);
              goto LAB_00d3f3e4;
            }
            bVar3 = *(byte *)((long)puVar1 + lVar14 + -1);
            bVar4 = *(byte *)((long)puVar13 + lVar14 + -1);
            lVar14 = lVar14 + -1;
            uVar15 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar15 = (uint)bVar3;
            }
            uVar16 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar16 = (uint)bVar4;
            }
          } while (uVar15 == uVar16);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != *(uint *)(param_1 + 0x10));
    }
    goto LAB_00d3f2ec;
  }
LAB_00d3f654:
  uVar12 = 0;
joined_r0x00d3f734:
  if ((int)local_88 != 0) {
    iVar7 = (int)local_88 + -1;
    local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
    local_88 = CONCAT44(local_88._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar7 * 0x18));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar20 = (long)(int)local_88;
      local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
      local_88 = CONCAT44(local_88._4_4_,(int)(lVar20 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar20 + -1) * 0x18));
    }
  }
  if (local_88._4_4_ != 0) {
    memset(local_90,0,(long)local_88._4_4_ * 0x18);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  if ((int)local_78 != 0) {
    iVar7 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar7);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar7 * 0x10));
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      lVar20 = (long)(int)local_78;
      local_78._4_4_ = (int)(local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar20 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar20 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return uVar12;
  while( true ) {
    iVar22 = iVar22 + 1;
    puVar19 = puVar19 + -9;
    if (iVar22 == 1) break;
LAB_00d3f3e4:
    puVar13 = &DAT_002bc31a;
    if ((undefined4 *)*puVar19 != (undefined4 *)0x0) {
      puVar13 = (undefined4 *)*puVar19;
    }
    if ((*(int *)(puVar19 + 1) == iVar9) &&
       ((iVar9 == 0 || (iVar8 = memcmp(puVar13,puVar1,(long)iVar9), iVar8 == 0)))) {
      if (-iVar22 != iVar7) {
        lVar20 = lVar20 + 0x28;
                    /* try { // try from 00d3f430 to 00d3f48f has its CatchHandler @ 00d3f850 */
        iVar7 = FUN_00d5bae8(&local_90,lVar20);
        puVar1 = (undefined4 *)0x0;
        if (iVar7 != (int)local_88) {
          puVar1 = (undefined4 *)((long)local_90 + (long)iVar7 * 0x18 + 0x10);
        }
        FUN_00d5f820(param_6,puVar1,lVar20);
        if (!bVar6) {
          *param_3 = *puVar1;
          FUN_0121cbc8(param_4,lVar20,0,0x7fffffff);
          bVar6 = true;
        }
      }
      break;
    }
  }
LAB_00d3f2ec:
  uVar18 = uVar18 + 1;
  if (uVar18 == (local_78 & 0xffffffff)) goto LAB_00d3f494;
  goto LAB_00d3f2fc;
LAB_00d3f494:
  if (bVar6) {
LAB_00d3f5b0:
    if ((*(char *)(param_2 + 8) == '\0') &&
       (uStack_c8 = *(uint *)(param_10 + 0x268), uStack_c8 != 0)) {
      local_a0[0] = 0;
      local_70 = &DAT_002bc31a;
      if (*(undefined4 **)(param_10 + 0x260) != (undefined4 *)0x0) {
        local_70 = *(undefined4 **)(param_10 + 0x260);
      }
      local_d0 = (int)local_70;
      uStack_cc = (undefined4)((ulong)local_70 >> 0x20);
                    /* try { // try from 00d3f5f0 to 00d3f607 has its CatchHandler @ 00d3f828 */
      uStack_68 = uStack_c8;
      uVar18 = FUN_01051e1c(local_a0,0xffffffff80000000,0x7fffffff,&local_d0,&local_70);
      if ((((uVar18 & 1) != 0) && (uStack_68 == 0)) && (0 < (int)local_a0[0])) {
        *(int *)(param_2 + 4) = (int)local_a0[0];
      }
    }
    puVar1 = &DAT_002bc31a;
    if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_4;
    }
    if (*(uint *)(param_1 + 0x10) != 0) {
      uVar18 = 0;
      do {
        plVar17 = *(long **)(*(long *)(param_1 + 8) + uVar18 * 8);
        puVar13 = &DAT_002bc31a;
        if ((undefined4 *)plVar17[5] != (undefined4 *)0x0) {
          puVar13 = (undefined4 *)plVar17[5];
        }
        if (*(int *)(param_4 + 1) == (int)plVar17[6]) {
          lVar20 = (long)*(int *)(param_4 + 1);
          do {
            if (lVar20 == 0) goto LAB_00d3f6d4;
            bVar3 = *(byte *)((long)puVar1 + lVar20 + -1);
            bVar4 = *(byte *)((long)puVar13 + lVar20 + -1);
            lVar20 = lVar20 + -1;
            uVar15 = bVar3 | 0x20;
            if (0x19 < bVar3 - 0x41) {
              uVar15 = (uint)bVar3;
            }
            uVar16 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar16 = (uint)bVar4;
            }
          } while (uVar15 == uVar16);
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 != *(uint *)(param_1 + 0x10));
    }
    plVar17 = (long *)0x0;
LAB_00d3f6d4:
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_be = 0;
    uStack_bc = 0;
    local_d0 = 1;
                    /* try { // try from 00d3f6f4 to 00d3f6fb has its CatchHandler @ 00d3f830 */
    FUN_0104f834(&local_d0,*param_3);
    local_b0 = (ulong)&local_d0 | 4;
    local_a8 = local_d0 + -1;
                    /* try { // try from 00d3f718 to 00d3f72b has its CatchHandler @ 00d3f82c */
    (**(code **)(*plVar17 + 0x18))(plVar17,param_2,param_10,&local_b0);
    uVar12 = 1;
    goto joined_r0x00d3f734;
  }
  goto LAB_00d3f654;
}

