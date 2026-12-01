// rea decompile_all
// name: FUN_009987b0
// address: 0x9987b0
// body: available
// range: 0x9987b0-0x999017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009987b0(long param_1,undefined8 *param_2,long *param_3,uint param_4)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 *__s1;
  int iVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  undefined8 uVar13;
  long lVar14;
  undefined4 *puVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined4 *puVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  char *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  char *local_c8;
  int local_c0;
  char *local_b8;
  int local_b0;
  char *local_a8;
  int local_a0;
  char *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined4 *local_78;
  undefined4 local_70;
  
  puVar15 = (undefined4 *)*param_2;
  plVar17 = (long *)(param_1 + 0x10);
  local_78 = &DAT_002bc31a;
  if (puVar15 != (undefined4 *)0x0) {
    local_78 = puVar15;
  }
  local_70 = puVar15[-1];
  uVar8 = FUN_0122bc3c(plVar17,&local_78,0xffffffff);
  if (((int)uVar8 < 0) || (lVar23 = *(long *)(*plVar17 + (ulong)uVar8 * 8), lVar23 == 0)) {
    bVar6 = (**(code **)(*param_3 + 0x18))(param_3,param_2);
    if (((bVar6 & 1) != 0) && ((param_4 & 1) == 0)) {
      FUN_0122b374(plVar17,param_2);
      bVar6 = 1;
    }
    goto LAB_00998e24;
  }
  uVar11 = (**(code **)(*param_3 + 0x18))(param_3,param_2);
  if ((uVar11 & 1) == 0) {
    bVar6 = 0;
    goto LAB_00998e24;
  }
  uVar8 = *(uint *)(param_2 + 5);
  local_88 = (undefined4 *)local_7c;
  lVar22 = param_2[4];
  local_80 = 0;
  local_7c[0] = 0;
  if (uVar8 == 0) {
    uVar11 = 0;
LAB_009988ec:
    if (((uint)uVar11 == uVar8) ||
       (lVar16 = *(long *)(lVar22 + (long)(int)(uint)uVar11 * 8), lVar16 == 0)) goto LAB_00998a50;
    local_78 = (undefined4 *)0x0;
                    /* try { // try from 00998900 to 00998a33 has its CatchHandler @ 0099906c */
    bVar6 = FUN_0121ec14(lVar16,&local_78);
    uVar8 = *(uint *)(lVar23 + 0x28);
    lVar22 = *(long *)(lVar23 + 0x20);
    iVar9 = (int)local_78;
    if ((bVar6 & -0x80000001 < (long)local_78 & (long)local_78 < 0x80000000) == 0) {
      iVar9 = 0;
    }
    if (uVar8 == 0) {
      uVar11 = 0;
LAB_00998998:
      if (((uint)uVar11 == uVar8) ||
         (lVar22 = *(long *)(lVar22 + (long)(int)(uint)uVar11 * 8), lVar22 == 0)) goto LAB_00998a10;
      local_78 = (undefined4 *)0x0;
      bVar6 = FUN_0121ec14(lVar22,&local_78);
      iVar10 = (int)local_78;
      if ((bVar6 & -0x80000001 < (long)local_78 & (long)local_78 < 0x80000000) == 0) {
        iVar10 = 0;
      }
      if (iVar9 <= iVar10) {
        uVar8 = *(uint *)(param_2 + 5);
        lVar22 = param_2[4];
        goto LAB_00998a50;
      }
      puVar15 = *(undefined4 **)(lVar16 + 8);
      local_78 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        local_78 = puVar15;
      }
      local_70 = puVar15[-1];
      FUN_0121cc9c(&local_88,&local_78);
    }
    else {
      uVar11 = 0;
      do {
        pvVar12 = (void *)**(undefined8 **)(lVar22 + uVar11 * 8);
        iVar3 = *(int *)((long)pvVar12 + -4);
        bVar4 = iVar3 == 10;
        iVar10 = iVar3;
        if (9 < iVar3) {
          iVar10 = 10;
        }
        if (iVar10 != 0) {
          iVar10 = memcmp(pvVar12,"generation",(long)iVar10);
          bVar4 = false;
          if (iVar10 == 0) {
            bVar4 = iVar3 == 10;
          }
        }
        if (bVar4) goto LAB_00998998;
        uVar11 = uVar11 + 1;
      } while (uVar8 != uVar11);
LAB_00998a10:
      puVar15 = *(undefined4 **)(lVar16 + 8);
      local_78 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        local_78 = puVar15;
      }
      local_70 = puVar15[-1];
      FUN_0121cc9c(&local_88,&local_78);
    }
    bVar4 = true;
    bVar6 = true;
joined_r0x00998a40:
    if ((param_4 & 1) == 0) {
      lVar22 = param_2[1];
      if (*(int *)(lVar22 + -4) != 0) {
        FUN_013a0a00(1,lVar22 + -8);
      }
      lVar16 = *(long *)(lVar23 + 8);
      *(long *)(lVar23 + 8) = lVar22;
      if (*(int *)(lVar16 + -4) != 0) {
        pvVar12 = (void *)(lVar16 + -8);
        iVar9 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar9 == 1) {
          operator_delete__(pvVar12);
        }
      }
      puVar1 = param_2 + 4;
      local_98 = "operation";
      local_90 = 9;
                    /* try { // try from 00998c14 to 00998c1f has its CatchHandler @ 00999060 */
      lVar22 = FUN_008f6710(puVar1,&local_98);
      plVar17 = *(long **)(lVar22 + 8);
      if ((*(int *)((long)plVar17 + -4) == 0xd) &&
         (*plVar17 == 0x2d65646f6e627573 && *(long *)((long)plVar17 + 5) == 0x6e6f696e752d6564)) {
        local_70 = 1;
        local_78 = (undefined4 *)&DAT_00295d7e;
                    /* try { // try from 00998e5c to 00998e67 has its CatchHandler @ 0099901c */
        FUN_0121c414(&local_a8,&local_78);
        uVar8 = *(uint *)(param_2 + 5);
        lVar22 = param_2[4];
        if (uVar8 == 0) {
          uVar11 = 0;
LAB_00998ecc:
          if (((uint)uVar11 != uVar8) &&
             (lVar22 = *(long *)(lVar22 + (long)(int)(uint)uVar11 * 8), lVar22 != 0)) {
            puVar15 = *(undefined4 **)(lVar22 + 8);
            local_78 = &DAT_002bc31a;
            if (puVar15 != (undefined4 *)0x0) {
              local_78 = puVar15;
            }
            local_70 = puVar15[-1];
                    /* try { // try from 00998ef4 to 00998eff has its CatchHandler @ 00999018 */
            FUN_0121cc9c(&local_a8,&local_78);
          }
        }
        else {
          uVar11 = 0;
          do {
            pvVar12 = (void *)**(undefined8 **)(lVar22 + uVar11 * 8);
            iVar10 = *(int *)((long)pvVar12 + -4);
            bVar5 = iVar10 == 3;
            iVar9 = iVar10;
            if (2 < iVar10) {
              iVar9 = 3;
            }
            if (iVar9 != 0) {
              iVar9 = memcmp(pvVar12,&DAT_0027e2b6,(long)iVar9);
              bVar5 = false;
              if (iVar9 == 0) {
                bVar5 = iVar10 == 3;
              }
            }
            if (bVar5) goto LAB_00998ecc;
            uVar11 = uVar11 + 1;
          } while (uVar8 != uVar11);
        }
        uVar8 = *(uint *)(param_2 + 3);
        if (uVar8 != 0) {
          uVar11 = 0;
          lVar22 = param_2[2];
          do {
            lVar16 = *(long *)(lVar22 + uVar11 * 8);
            uVar20 = (ulong)*(uint *)(lVar23 + 0x18);
            if (*(uint *)(lVar23 + 0x18) != 0) {
              plVar17 = *(long **)(lVar23 + 0x10);
              do {
                pcVar2 = "";
                if (local_a8 != (char *)0x0) {
                  pcVar2 = local_a8;
                }
                if ((local_a0 == 1) && (*pcVar2 == '@')) {
                  puVar15 = *(undefined4 **)(*plVar17 + 8);
                  puVar19 = *(undefined4 **)(lVar16 + 8);
                }
                else {
                  local_b0 = local_a0;
                    /* try { // try from 00998f9c to 00998fcb has its CatchHandler @ 00999078 */
                  local_b8 = pcVar2;
                  lVar18 = FUN_008f6710(*plVar17 + 0x20,&local_b8);
                  local_c8 = "";
                  if (local_a8 != (char *)0x0) {
                    local_c8 = local_a8;
                  }
                  local_c0 = local_a0;
                  lVar14 = FUN_008f6710(lVar16 + 0x20,&local_c8);
                  puVar15 = *(undefined4 **)(lVar18 + 8);
                  puVar19 = *(undefined4 **)(lVar14 + 8);
                }
                iVar9 = puVar15[-1];
                __s1 = &DAT_002bc31a;
                if (puVar15 != (undefined4 *)0x0) {
                  __s1 = puVar15;
                }
                puVar15 = &DAT_002bc31a;
                if (puVar19 != (undefined4 *)0x0) {
                  puVar15 = puVar19;
                }
                if ((iVar9 == puVar19[-1]) &&
                   ((iVar9 == 0 || (iVar9 = memcmp(__s1,puVar15,(long)iVar9), iVar9 == 0))))
                goto LAB_00998f2c;
                plVar17 = plVar17 + 1;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
            }
                    /* try { // try from 00998f20 to 00998f2b has its CatchHandler @ 00999074 */
            FUN_0122b374(lVar23 + 0x10,lVar16);
LAB_00998f2c:
            uVar11 = uVar11 + 1;
          } while (uVar11 != uVar8);
        }
        FUN_0121c4d4(&local_a8);
      }
      else {
                    /* try { // try from 00998c6c to 00998c73 has its CatchHandler @ 0099906c */
        FUN_0122ab10(&local_d8,param_2 + 2);
        uVar21 = *(undefined8 *)(lVar23 + 0x10);
        uVar13 = *(undefined8 *)(lVar23 + 0x18);
        *(undefined8 *)(lVar23 + 0x10) = local_d8;
        *(undefined8 *)(lVar23 + 0x18) = local_d0;
        local_d8 = uVar21;
        local_d0 = uVar13;
        thunk_FUN_0122acec(&local_d8);
      }
      local_e0 = 8;
      local_e8 = "priority";
                    /* try { // try from 00998cb0 to 00998cbb has its CatchHandler @ 0099905c */
      lVar22 = FUN_008f6710(puVar1,&local_e8);
      lVar22 = *(long *)(lVar22 + 8);
      if (*(int *)(lVar22 + -4) != 0) {
        FUN_013a0a00(1,lVar22 + -8);
      }
      lVar23 = lVar23 + 0x20;
      local_f8 = "priority";
      local_f0 = 8;
                    /* try { // try from 00998ce4 to 00998cef has its CatchHandler @ 0099902c */
      lVar16 = FUN_008ad5b4(lVar23,&local_f8);
      lVar18 = *(long *)(lVar16 + 8);
      *(long *)(lVar16 + 8) = lVar22;
      if (*(int *)(lVar18 + -4) != 0) {
        pvVar12 = (void *)(lVar18 + -8);
        iVar9 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar9 == 1) {
          operator_delete__(pvVar12);
        }
      }
      local_100 = 6;
      local_108 = "source";
                    /* try { // try from 00998d34 to 00998d3f has its CatchHandler @ 00999028 */
      lVar22 = FUN_008f6710(puVar1,&local_108);
      lVar22 = *(long *)(lVar22 + 8);
      if (*(int *)(lVar22 + -4) != 0) {
        FUN_013a0a00(1,lVar22 + -8);
      }
      local_118 = "source";
      local_110 = 6;
                    /* try { // try from 00998d64 to 00998d6f has its CatchHandler @ 00999024 */
      lVar16 = FUN_008ad5b4(lVar23,&local_118);
      lVar18 = *(long *)(lVar16 + 8);
      *(long *)(lVar16 + 8) = lVar22;
      if (*(int *)(lVar18 + -4) != 0) {
        pvVar12 = (void *)(lVar18 + -8);
        iVar9 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar9 == 1) {
          operator_delete__(pvVar12);
        }
      }
      if (bVar4) {
        local_120 = 10;
        local_128 = "generation";
                    /* try { // try from 00998db8 to 00998de7 has its CatchHandler @ 00999020 */
        lVar23 = FUN_008ad5b4(lVar23,&local_128);
        local_78 = &DAT_002bc31a;
        if (local_88 != (undefined4 *)0x0) {
          local_78 = local_88;
        }
        local_70 = local_80;
        uVar21 = FUN_0121b4a8(&local_78);
        lVar22 = *(long *)(lVar23 + 8);
        *(undefined8 *)(lVar23 + 8) = uVar21;
        if (*(int *)(lVar22 + -4) != 0) {
          pvVar12 = (void *)(lVar22 + -8);
          iVar9 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar9 == 1) {
            operator_delete__(pvVar12);
          }
        }
      }
      bVar6 = true;
    }
  }
  else {
    uVar11 = 0;
    do {
      pvVar12 = (void *)**(undefined8 **)(lVar22 + uVar11 * 8);
      iVar10 = *(int *)((long)pvVar12 + -4);
      bVar4 = iVar10 == 10;
      iVar9 = iVar10;
      if (9 < iVar10) {
        iVar9 = 10;
      }
      if (iVar9 != 0) {
        iVar9 = memcmp(pvVar12,"generation",(long)iVar9);
        bVar4 = false;
        if (iVar9 == 0) {
          bVar4 = iVar10 == 10;
        }
      }
      if (bVar4) goto LAB_009988ec;
      uVar11 = uVar11 + 1;
    } while (uVar8 != uVar11);
LAB_00998a50:
    if (uVar8 == 0) {
      uVar11 = 0;
LAB_00998aac:
      if ((uint)uVar11 == uVar8) goto LAB_00998ab4;
      uVar21 = *(undefined8 *)(lVar22 + (long)(int)(uint)uVar11 * 8);
    }
    else {
      uVar11 = 0;
      do {
        pvVar12 = (void *)**(undefined8 **)(lVar22 + uVar11 * 8);
        iVar10 = *(int *)((long)pvVar12 + -4);
        bVar4 = iVar10 == 8;
        iVar9 = iVar10;
        if (7 < iVar10) {
          iVar9 = 8;
        }
        if (iVar9 != 0) {
          iVar9 = memcmp(pvVar12,"priority",(long)iVar9);
          bVar4 = false;
          if (iVar9 == 0) {
            bVar4 = iVar10 == 8;
          }
        }
        if (bVar4) goto LAB_00998aac;
        uVar11 = uVar11 + 1;
      } while (uVar8 != uVar11);
LAB_00998ab4:
      uVar21 = 0;
    }
    uVar8 = *(uint *)(lVar23 + 0x28);
    lVar22 = *(long *)(lVar23 + 0x20);
    if (uVar8 == 0) {
      uVar11 = 0;
LAB_00998b20:
      if ((uint)uVar11 == uVar8) goto LAB_00998b28;
      uVar13 = *(undefined8 *)(lVar22 + (long)(int)(uint)uVar11 * 8);
    }
    else {
      uVar11 = 0;
      do {
        pvVar12 = (void *)**(undefined8 **)(lVar22 + uVar11 * 8);
        iVar10 = *(int *)((long)pvVar12 + -4);
        bVar4 = iVar10 == 8;
        iVar9 = iVar10;
        if (7 < iVar10) {
          iVar9 = 8;
        }
        if (iVar9 != 0) {
          iVar9 = memcmp(pvVar12,"priority",(long)iVar9);
          bVar4 = false;
          if (iVar9 == 0) {
            bVar4 = iVar10 == 8;
          }
        }
        if (bVar4) goto LAB_00998b20;
        uVar11 = uVar11 + 1;
      } while (uVar8 != uVar11);
LAB_00998b28:
      uVar13 = 0;
    }
    local_78 = (undefined4 *)0x0;
                    /* try { // try from 00998b38 to 00998b3f has its CatchHandler @ 00999068 */
    bVar6 = FUN_0121ec14(uVar13,&local_78);
    puVar15 = local_78;
    local_78 = (undefined4 *)0x0;
                    /* try { // try from 00998b4c to 00998b57 has its CatchHandler @ 00999064 */
    bVar7 = FUN_0121ec14(uVar21,&local_78);
    iVar9 = (int)puVar15;
    if ((bVar6 & -0x80000001 < (long)puVar15 & (long)puVar15 < 0x80000000) == 0) {
      iVar9 = 0;
    }
    iVar10 = (int)local_78;
    if ((bVar7 & -0x80000001 < (long)local_78 & (long)local_78 < 0x80000000) == 0) {
      iVar10 = 0;
    }
    bVar6 = iVar9 <= iVar10;
    if (iVar9 <= iVar10) {
      bVar4 = false;
      goto joined_r0x00998a40;
    }
  }
  FUN_0121c4d4(&local_88);
LAB_00998e24:
  return bVar6 & 1;
}

