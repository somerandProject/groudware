// rea decompile_all
// name: FUN_0114d600
// address: 0x114d600
// body: available
// range: 0x114d600-0x114e57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0114d810) */
/* WARNING: Removing unreachable block (ram,0x0114d824) */
/* WARNING: Removing unreachable block (ram,0x0114e3f8) */
/* WARNING: Removing unreachable block (ram,0x0114e410) */
/* WARNING: Removing unreachable block (ram,0x0114e2a0) */
/* WARNING: Removing unreachable block (ram,0x0114e2bc) */
/* WARNING: Removing unreachable block (ram,0x0114e2c8) */
/* WARNING: Removing unreachable block (ram,0x0114e26c) */
/* WARNING: Removing unreachable block (ram,0x0114e284) */
/* WARNING: Removing unreachable block (ram,0x0114e2d0) */
/* WARNING: Removing unreachable block (ram,0x0114e2e8) */
/* WARNING: Removing unreachable block (ram,0x0114e554) */
/* WARNING: Removing unreachable block (ram,0x0114e56c) */
/* WARNING: Removing unreachable block (ram,0x0114dc4c) */
/* WARNING: Removing unreachable block (ram,0x0114dc64) */
/* WARNING: Removing unreachable block (ram,0x0114df00) */
/* WARNING: Removing unreachable block (ram,0x0114df14) */

undefined8 FUN_0114d600(long param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  long *plVar1;
  char *pcVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  undefined2 uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  int *piVar15;
  long lVar16;
  int *piVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 *puVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  char *local_178;
  undefined4 local_170;
  undefined4 *local_168;
  undefined4 local_160;
  char *local_158;
  undefined4 local_150;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined *local_128;
  undefined4 local_120;
  undefined *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined1 auStack_e8 [16];
  undefined *local_d8;
  undefined4 local_d0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined1 auStack_88 [16];
  char *local_78;
  undefined4 local_70;
  
  local_98 = &DAT_002bc31a;
  local_90 = 0;
  FUN_010bba50(auStack_88,param_4,&local_98);
  local_a8 = "Headers";
  local_a0 = 7;
                    /* try { // try from 0114d664 to 0114d66b has its CatchHandler @ 0114e680 */
  lVar11 = FUN_0081a9b4(param_3 + 2,&local_a8);
  piVar15 = (int *)*param_3;
  if ((piVar15[-1] == 7) && (*piVar15 == 0x75716552 && *(int *)((long)piVar15 + 3) == 0x74736575)) {
    local_b8 = "Max-Forwards";
    local_b0 = 0xc;
                    /* try { // try from 0114e048 to 0114e073 has its CatchHandler @ 0114e670 */
    lVar24 = FUN_0081a9b4(lVar11 + 0x10,&local_b8);
    local_78 = "70";
    local_70 = 2;
    uVar14 = FUN_0121b4a8(&local_78);
    lVar28 = *(long *)(lVar24 + 8);
    *(undefined8 *)(lVar24 + 8) = uVar14;
    if (*(int *)(lVar28 + -4) != 0) {
      pvVar12 = (void *)(lVar28 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar10 == 1) {
        operator_delete__(pvVar12);
      }
    }
    local_c0 = 8;
    local_c8 = "Via-List";
                    /* try { // try from 0114e0b8 to 0114e0c3 has its CatchHandler @ 0114e65c */
    lVar24 = FUN_0081a9b4(lVar11 + 0x10,&local_c8);
    local_d8 = &DAT_00273bb5;
    local_d0 = 3;
                    /* try { // try from 0114e0dc to 0114e0e3 has its CatchHandler @ 0114e658 */
    lVar28 = FUN_0081a9b4(lVar24 + 0x10,&local_d8);
    local_70 = 3;
    local_78 = "SIP";
                    /* try { // try from 0114e0f8 to 0114e0ff has its CatchHandler @ 0114e654 */
    uVar14 = FUN_0121b4a8(&local_78);
    lVar24 = lVar28 + 0x20;
    local_70 = 8;
    local_78 = "protocol";
                    /* try { // try from 0114e11c to 0114e127 has its CatchHandler @ 0114e640 */
    lVar26 = FUN_008ad5b4(lVar24,&local_78);
    lVar16 = *(long *)(lVar26 + 8);
    *(undefined8 *)(lVar26 + 8) = uVar14;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar12 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar10 == 1) {
        operator_delete__(pvVar12);
      }
    }
    local_70 = 3;
    local_78 = "2.0";
                    /* try { // try from 0114e16c to 0114e173 has its CatchHandler @ 0114e62c */
    uVar14 = FUN_0121b4a8(&local_78);
    local_78 = "version";
    local_70 = 7;
                    /* try { // try from 0114e18c to 0114e197 has its CatchHandler @ 0114e5ec */
    lVar26 = FUN_008ad5b4(lVar24,&local_78);
    lVar16 = *(long *)(lVar26 + 8);
    *(undefined8 *)(lVar26 + 8) = uVar14;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar12 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar10 == 1) {
        operator_delete__(pvVar12);
      }
    }
    lVar26 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
    puVar20 = *(undefined4 **)(lVar26 + 0x10);
    local_f0 = *(undefined4 *)(lVar26 + 0x18);
    local_f8 = &DAT_002bc31a;
    if (puVar20 != (undefined4 *)0x0) {
      local_f8 = puVar20;
    }
                    /* try { // try from 0114e1f4 to 0114e1ff has its CatchHandler @ 0114e5d8 */
    FUN_0113b848(auStack_e8,&local_f8);
                    /* try { // try from 0114e200 to 0114e207 has its CatchHandler @ 0114e5c8 */
    uVar14 = FUN_0121b69c(auStack_e8);
    local_78 = "transport";
    local_70 = 9;
                    /* try { // try from 0114e220 to 0114e22b has its CatchHandler @ 0114e598 */
    lVar26 = FUN_008ad5b4(lVar24,&local_78);
    lVar16 = *(long *)(lVar26 + 8);
    *(undefined8 *)(lVar26 + 8) = uVar14;
    if (*(int *)(lVar16 + -4) != 0) {
      pvVar12 = (void *)(lVar16 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar10 == 1) {
        operator_delete__(pvVar12);
      }
    }
    FUN_0121c4d4(auStack_e8);
    uVar9 = *(uint *)(lVar28 + 0x28);
    lVar26 = *(long *)(lVar28 + 0x20);
    if (uVar9 == 0) {
      uVar27 = 0;
LAB_0114e354:
      if (((uint)uVar27 == uVar9) || (*(long *)(lVar26 + (long)(int)(uint)uVar27 * 8) == 0))
      goto LAB_0114e364;
    }
    else {
      uVar27 = 0;
      do {
        pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
        iVar3 = *(int *)((long)pvVar12 + -4);
        bVar8 = iVar3 == 4;
        iVar10 = iVar3;
        if (3 < iVar3) {
          iVar10 = 4;
        }
        if (iVar10 != 0) {
          iVar10 = memcmp(pvVar12,&DAT_0029e439,(long)iVar10);
          bVar8 = false;
          if (iVar10 == 0) {
            bVar8 = iVar3 == 4;
          }
        }
        if (bVar8) goto LAB_0114e354;
        uVar27 = uVar27 + 1;
      } while (uVar9 != uVar27);
LAB_0114e364:
                    /* try { // try from 0114e36c to 0114e39b has its CatchHandler @ 0114e668 */
      puVar13 = (undefined8 *)FUN_0113b9d8(*(undefined8 *)(param_1 + 0x28),auStack_88);
      local_78 = "";
      if ((char *)*puVar13 != (char *)0x0) {
        local_78 = (char *)*puVar13;
      }
      local_70 = *(undefined4 *)(puVar13 + 1);
      uVar14 = FUN_0121b4a8(&local_78);
      local_78 = "host";
      local_70 = 4;
                    /* try { // try from 0114e3b4 to 0114e3bf has its CatchHandler @ 0114e57c */
      lVar26 = FUN_008ad5b4(lVar24,&local_78);
      lVar16 = *(long *)(lVar26 + 8);
      *(undefined8 *)(lVar26 + 8) = uVar14;
      if (*(int *)(lVar16 + -4) != 0) {
        pvVar12 = (void *)(lVar16 + -8);
        iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar10 == 1) {
          operator_delete__(pvVar12);
        }
      }
    }
    uVar9 = *(uint *)(lVar28 + 0x28);
    lVar26 = *(long *)(lVar28 + 0x20);
    if (uVar9 == 0) {
      uVar27 = 0;
LAB_0114e47c:
      if (((uint)uVar27 == uVar9) || (*(long *)(lVar26 + (long)(int)(uint)uVar27 * 8) == 0))
      goto LAB_0114e48c;
    }
    else {
      uVar27 = 0;
      do {
        pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
        iVar3 = *(int *)((long)pvVar12 + -4);
        bVar8 = iVar3 == 4;
        iVar10 = iVar3;
        if (3 < iVar3) {
          iVar10 = 4;
        }
        if (iVar10 != 0) {
          iVar10 = memcmp(pvVar12,&DAT_00277c5c,(long)iVar10);
          bVar8 = false;
          if (iVar10 == 0) {
            bVar8 = iVar3 == 4;
          }
        }
        if (bVar8) goto LAB_0114e47c;
        uVar27 = uVar27 + 1;
      } while (uVar9 != uVar27);
LAB_0114e48c:
      uVar7 = *(undefined2 *)(param_4 + 0x24);
      local_78 = "port";
      local_70 = 4;
                    /* try { // try from 0114e4a8 to 0114e4bb has its CatchHandler @ 0114e664 */
      uVar14 = FUN_008ad5b4(lVar24,&local_78);
      FUN_0121e8a0(uVar14,uVar7);
    }
    local_108 = "Params";
    local_100 = 6;
                    /* try { // try from 0114e4d4 to 0114e4db has its CatchHandler @ 0114e594 */
    lVar24 = FUN_0081a9b4(lVar28 + 0x10,&local_108);
    local_70 = 0;
    local_78 = "";
                    /* try { // try from 0114e4f0 to 0114e4f7 has its CatchHandler @ 0114e590 */
    uVar14 = FUN_0121b4a8(&local_78);
    local_70 = 5;
    local_78 = "rport";
                    /* try { // try from 0114e514 to 0114e51b has its CatchHandler @ 0114e580 */
    lVar24 = FUN_008ad5b4(lVar24 + 0x20,&local_78);
    lVar28 = *(long *)(lVar24 + 8);
    *(undefined8 *)(lVar24 + 8) = uVar14;
    if (*(int *)(lVar28 + -4) != 0) {
      pvVar12 = (void *)(lVar28 + -8);
      iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
      if (iVar10 == 1) {
        operator_delete__(pvVar12);
      }
    }
  }
  plVar1 = (long *)(lVar11 + 0x10);
  local_78 = "Warning-List";
  local_70 = 0xc;
                    /* try { // try from 0114d6c4 to 0114d6d3 has its CatchHandler @ 0114e67c */
  uVar9 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if (((-1 < (int)uVar9) && (lVar11 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar11 != 0)) &&
     (*(int *)(lVar11 + 0x18) != 0)) {
    uVar27 = 0;
    do {
      lVar24 = *(long *)(*(long *)(lVar11 + 0x10) + uVar27 * 8);
      plVar25 = (long *)(lVar24 + 0x20);
      lVar28 = *plVar25;
      uVar9 = *(uint *)(lVar24 + 0x28);
      if (uVar9 == 0) {
        uVar29 = 0;
LAB_0114d780:
        if (((uint)uVar29 == uVar9) || (*(long *)(lVar28 + (long)(int)(uint)uVar29 * 8) == 0))
        goto LAB_0114d788;
      }
      else {
        uVar29 = 0;
        do {
          pvVar12 = (void *)**(undefined8 **)(lVar28 + uVar29 * 8);
          iVar3 = *(int *)((long)pvVar12 + -4);
          bVar8 = iVar3 == 4;
          iVar10 = iVar3;
          if (3 < iVar3) {
            iVar10 = 4;
          }
          if (iVar10 != 0) {
            iVar10 = memcmp(pvVar12,&DAT_0029e439,(long)iVar10);
            bVar8 = false;
            if (iVar10 == 0) {
              bVar8 = iVar3 == 4;
            }
          }
          if (bVar8) goto LAB_0114d780;
          uVar29 = uVar29 + 1;
        } while (uVar9 != uVar29);
LAB_0114d788:
                    /* try { // try from 0114d790 to 0114d7bf has its CatchHandler @ 0114e72c */
        puVar13 = (undefined8 *)FUN_0113b9d8(*(undefined8 *)(param_1 + 0x28),auStack_88);
        local_78 = "";
        if ((char *)*puVar13 != (char *)0x0) {
          local_78 = (char *)*puVar13;
        }
        local_70 = *(undefined4 *)(puVar13 + 1);
        uVar14 = FUN_0121b4a8(&local_78);
        local_78 = "host";
        local_70 = 4;
                    /* try { // try from 0114d7cc to 0114d7d7 has its CatchHandler @ 0114e6fc */
        lVar24 = FUN_008ad5b4(plVar25,&local_78);
        lVar28 = *(long *)(lVar24 + 8);
        *(undefined8 *)(lVar24 + 8) = uVar14;
        if (*(int *)(lVar28 + -4) != 0) {
          pvVar12 = (void *)(lVar28 + -8);
          iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
          if (iVar10 == 1) {
            operator_delete__(pvVar12);
          }
        }
      }
      uVar27 = uVar27 + 1;
    } while (uVar27 != *(uint *)(lVar11 + 0x18));
  }
  local_70 = 0xc;
  local_78 = "Contact-List";
                    /* try { // try from 0114d844 to 0114d853 has its CatchHandler @ 0114e678 */
  uVar9 = FUN_0122bc3c(plVar1,&local_78,0xffffffff);
  if ((-1 < (int)uVar9) && (lVar11 = *(long *)(*plVar1 + (ulong)uVar9 * 8), lVar11 != 0)) {
    piVar15 = (int *)*param_3;
    if ((piVar15[-1] != 7) || (*piVar15 != 0x75716552 || *(int *)((long)piVar15 + 3) != 0x74736575))
    {
      local_118 = &DAT_002984e6;
      local_110 = 4;
                    /* try { // try from 0114d8c0 to 0114d8c7 has its CatchHandler @ 0114e66c */
      lVar24 = FUN_008ad5b4(param_3 + 4,&local_118);
      if ((*(int *)(*(char **)(lVar24 + 8) + -4) != 0) && (**(char **)(lVar24 + 8) == '3'))
      goto LAB_0114df20;
    }
    if (0 < *(int *)(lVar11 + 0x18)) {
      lVar24 = 0;
      do {
        local_128 = &DAT_002b0821;
        local_120 = 3;
                    /* try { // try from 0114d94c to 0114d953 has its CatchHandler @ 0114e6f8 */
        lVar28 = FUN_0081a9b4(*(long *)(*(long *)(lVar11 + 0x10) + lVar24 * 8) + 0x10,&local_128);
        plVar25 = (long *)(lVar28 + 0x20);
        lVar26 = *plVar25;
        uVar9 = *(uint *)(lVar28 + 0x28);
        if (uVar9 == 0) {
          uVar27 = 0;
LAB_0114d9b8:
          if (((uint)uVar27 == uVar9) ||
             (lVar26 = *(long *)(lVar26 + (long)(int)(uint)uVar27 * 8), lVar26 == 0))
          goto LAB_0114d9c8;
        }
        else {
          uVar27 = 0;
          do {
            pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
            iVar3 = *(int *)((long)pvVar12 + -4);
            bVar8 = iVar3 == 6;
            iVar10 = iVar3;
            if (5 < iVar3) {
              iVar10 = 6;
            }
            if (iVar10 != 0) {
              iVar10 = memcmp(pvVar12,"scheme",(long)iVar10);
              bVar8 = false;
              if (iVar10 == 0) {
                bVar8 = iVar3 == 6;
              }
            }
            if (bVar8) goto LAB_0114d9b8;
            uVar27 = uVar27 + 1;
          } while (uVar9 != uVar27);
LAB_0114d9c8:
          local_138 = "scheme";
          local_130 = 6;
                    /* try { // try from 0114d9dc to 0114d9e7 has its CatchHandler @ 0114e6f0 */
          lVar26 = FUN_008ad5b4(plVar25,&local_138);
          lVar16 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
          pbVar18 = *(byte **)(lVar16 + 0x10);
          uVar9 = *(uint *)(lVar16 + 0x18);
          pbVar19 = (byte *)&DAT_002bc31a;
          if (pbVar18 != (byte *)0x0) {
            pbVar19 = pbVar18;
          }
          uVar22 = uVar9;
          if (2 < (int)uVar9) {
            uVar22 = 3;
          }
          uVar27 = (ulong)uVar22;
          if (uVar22 == 0) {
LAB_0114da78:
            pcVar21 = &DAT_002cdcd4;
            if (2 < (int)uVar9) {
              pcVar21 = "\x01";
            }
            pcVar2 = "";
            if (uVar9 != 3) {
              pcVar2 = pcVar21;
            }
            cVar6 = *pcVar2;
          }
          else {
            pbVar18 = &DAT_002c3471;
            do {
              uVar27 = uVar27 - 1;
              bVar4 = *pbVar19;
              bVar5 = *pbVar18;
              uVar22 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar22 = (uint)bVar4;
              }
              uVar23 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar23 = (uint)bVar5;
              }
              pcVar21 = &DAT_002cdcd4;
              if (uVar23 <= uVar22) {
                pcVar21 = "\x01";
              }
              pcVar2 = "";
              if (uVar22 != uVar23) {
                pcVar2 = pcVar21;
              }
              cVar6 = *pcVar2;
            } while ((cVar6 == '\0') && (pbVar19 = pbVar19 + 1, pbVar18 = pbVar18 + 1, uVar27 != 0))
            ;
            if (cVar6 == '\0') goto LAB_0114da78;
          }
          local_78 = "sips";
          if (cVar6 != '\0') {
            local_78 = "sip";
          }
          local_70 = 3;
          if (cVar6 == '\0') {
            local_70 = 4;
          }
                    /* try { // try from 0114dab0 to 0114dab7 has its CatchHandler @ 0114e6ec */
          uVar14 = FUN_0121b4a8(&local_78);
          lVar16 = *(long *)(lVar26 + 8);
          *(undefined8 *)(lVar26 + 8) = uVar14;
          if (*(int *)(lVar16 + -4) != 0) {
            pvVar12 = (void *)(lVar16 + -8);
            iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
            if (iVar10 == 1) {
              operator_delete__(pvVar12);
            }
          }
        }
        piVar17 = *(int **)(lVar26 + 8);
        piVar15 = &DAT_002bc31a;
        if (piVar17 != (int *)0x0) {
          piVar15 = piVar17;
        }
        if (piVar17[-1] == 4) {
          if (*piVar15 == 0x73706973) goto LAB_0114db44;
        }
        else if ((piVar17[-1] == 3) &&
                ((short)*piVar15 == 0x6973 && *(char *)((long)piVar15 + 2) == 'p')) {
LAB_0114db44:
          uVar9 = *(uint *)(lVar28 + 0x28);
          lVar26 = *(long *)(lVar28 + 0x20);
          if (uVar9 == 0) {
            uVar27 = 0;
LAB_0114dba0:
            if (((uint)uVar27 == uVar9) || (*(long *)(lVar26 + (long)(int)(uint)uVar27 * 8) == 0))
            goto LAB_0114dbb0;
          }
          else {
            uVar27 = 0;
            do {
              pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
              iVar3 = *(int *)((long)pvVar12 + -4);
              bVar8 = iVar3 == 4;
              iVar10 = iVar3;
              if (3 < iVar3) {
                iVar10 = 4;
              }
              if (iVar10 != 0) {
                iVar10 = memcmp(pvVar12,&DAT_0029e439,(long)iVar10);
                bVar8 = false;
                if (iVar10 == 0) {
                  bVar8 = iVar3 == 4;
                }
              }
              if (bVar8) goto LAB_0114dba0;
              uVar27 = uVar27 + 1;
            } while (uVar9 != uVar27);
LAB_0114dbb0:
                    /* try { // try from 0114dbb8 to 0114dbe7 has its CatchHandler @ 0114e6a0 */
            puVar13 = (undefined8 *)FUN_0113b9d8(*(undefined8 *)(param_1 + 0x28),auStack_88);
            local_78 = "";
            if ((char *)*puVar13 != (char *)0x0) {
              local_78 = (char *)*puVar13;
            }
            local_70 = *(undefined4 *)(puVar13 + 1);
            uVar14 = FUN_0121b4a8(&local_78);
            local_78 = "host";
            local_70 = 4;
                    /* try { // try from 0114dc00 to 0114dc0b has its CatchHandler @ 0114e684 */
            lVar26 = FUN_008ad5b4(plVar25,&local_78);
            lVar16 = *(long *)(lVar26 + 8);
            *(undefined8 *)(lVar26 + 8) = uVar14;
            if (*(int *)(lVar16 + -4) != 0) {
              pvVar12 = (void *)(lVar16 + -8);
              iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
              if (iVar10 == 1) {
                operator_delete__(pvVar12);
              }
            }
          }
          uVar9 = *(uint *)(lVar28 + 0x28);
          lVar26 = *(long *)(lVar28 + 0x20);
          if (uVar9 == 0) {
            uVar27 = 0;
LAB_0114dccc:
            if (((uint)uVar27 != uVar9) && (*(long *)(lVar26 + (long)(int)(uint)uVar27 * 8) != 0))
            goto LAB_0114dd0c;
          }
          else {
            uVar27 = 0;
            do {
              pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
              iVar3 = *(int *)((long)pvVar12 + -4);
              bVar8 = iVar3 == 4;
              iVar10 = iVar3;
              if (3 < iVar3) {
                iVar10 = 4;
              }
              if (iVar10 != 0) {
                iVar10 = memcmp(pvVar12,&DAT_00277c5c,(long)iVar10);
                bVar8 = false;
                if (iVar10 == 0) {
                  bVar8 = iVar3 == 4;
                }
              }
              if (bVar8) goto LAB_0114dccc;
              uVar27 = uVar27 + 1;
            } while (uVar9 != uVar27);
          }
          uVar7 = *(undefined2 *)(param_4 + 0x24);
          local_78 = "port";
          local_70 = 4;
                    /* try { // try from 0114dcf8 to 0114dd0b has its CatchHandler @ 0114e69c */
          uVar14 = FUN_008ad5b4(plVar25,&local_78);
          FUN_0121e8a0(uVar14,uVar7);
        }
LAB_0114dd0c:
        local_148 = "Params";
        local_140 = 6;
                    /* try { // try from 0114dd24 to 0114dd2f has its CatchHandler @ 0114e6f4 */
        lVar26 = FUN_0081a9b4(lVar28 + 0x10,&local_148);
        uVar9 = *(uint *)(lVar26 + 0x28);
        lVar26 = *(long *)(lVar26 + 0x20);
        if (uVar9 == 0) {
          uVar27 = 0;
LAB_0114dd8c:
          if (((uint)uVar27 == uVar9) || (*(long *)(lVar26 + (long)(int)(uint)uVar27 * 8) == 0))
          goto LAB_0114dd9c;
        }
        else {
          uVar27 = 0;
          do {
            pvVar12 = (void *)**(undefined8 **)(lVar26 + uVar27 * 8);
            iVar3 = *(int *)((long)pvVar12 + -4);
            bVar8 = iVar3 == 9;
            iVar10 = iVar3;
            if (8 < iVar3) {
              iVar10 = 9;
            }
            if (iVar10 != 0) {
              iVar10 = memcmp(pvVar12,"transport",(long)iVar10);
              bVar8 = false;
              if (iVar10 == 0) {
                bVar8 = iVar3 == 9;
              }
            }
            if (bVar8) goto LAB_0114dd8c;
            uVar27 = uVar27 + 1;
          } while (uVar9 != uVar27);
LAB_0114dd9c:
          lVar26 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
          pbVar18 = *(byte **)(lVar26 + 0x10);
          uVar9 = *(uint *)(lVar26 + 0x18);
          pbVar19 = (byte *)&DAT_002bc31a;
          if (pbVar18 != (byte *)0x0) {
            pbVar19 = pbVar18;
          }
          uVar22 = uVar9;
          if (2 < (int)uVar9) {
            uVar22 = 3;
          }
          uVar27 = (ulong)uVar22;
          if (uVar22 == 0) {
LAB_0114de28:
            pcVar21 = &DAT_002cdcd4;
            if (2 < (int)uVar9) {
              pcVar21 = "\x01";
            }
            pcVar2 = "";
            if (uVar9 != 3) {
              pcVar2 = pcVar21;
            }
            if (*pcVar2 == '\0') goto LAB_0114d918;
          }
          else {
            pbVar18 = &DAT_002a81b2;
            do {
              uVar27 = uVar27 - 1;
              bVar4 = *pbVar19;
              bVar5 = *pbVar18;
              uVar22 = bVar4 | 0x20;
              if (0x19 < bVar4 - 0x41) {
                uVar22 = (uint)bVar4;
              }
              uVar23 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar23 = (uint)bVar5;
              }
              pcVar21 = &DAT_002cdcd4;
              if (uVar23 <= uVar22) {
                pcVar21 = "\x01";
              }
              pcVar2 = "";
              if (uVar22 != uVar23) {
                pcVar2 = pcVar21;
              }
            } while ((*pcVar2 == '\0') &&
                    (pbVar19 = pbVar19 + 1, pbVar18 = pbVar18 + 1, uVar27 != 0));
            if (*pcVar2 == '\0') goto LAB_0114de28;
          }
          local_158 = "Params";
          local_150 = 6;
                    /* try { // try from 0114de50 to 0114de5b has its CatchHandler @ 0114e6e8 */
          lVar28 = FUN_0081a9b4(lVar28 + 0x10,&local_158);
          lVar26 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
          puVar20 = *(undefined4 **)(lVar26 + 0x10);
          local_160 = *(undefined4 *)(lVar26 + 0x18);
          local_168 = &DAT_002bc31a;
          if (puVar20 != (undefined4 *)0x0) {
            local_168 = puVar20;
          }
                    /* try { // try from 0114de8c to 0114de97 has its CatchHandler @ 0114e6e4 */
          FUN_0113b720(auStack_e8,&local_168);
                    /* try { // try from 0114de98 to 0114de9f has its CatchHandler @ 0114e6d4 */
          uVar14 = FUN_0121b69c(auStack_e8);
          local_70 = 9;
          local_78 = "transport";
                    /* try { // try from 0114deb8 to 0114debf has its CatchHandler @ 0114e6a4 */
          lVar28 = FUN_008ad5b4(lVar28 + 0x20,&local_78);
          lVar26 = *(long *)(lVar28 + 8);
          *(undefined8 *)(lVar28 + 8) = uVar14;
          if (*(int *)(lVar26 + -4) != 0) {
            pvVar12 = (void *)(lVar26 + -8);
            iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
            if (iVar10 == 1) {
              operator_delete__(pvVar12);
            }
          }
          FUN_0121c4d4(auStack_e8);
        }
LAB_0114d918:
        lVar24 = lVar24 + 1;
      } while (lVar24 < *(int *)(lVar11 + 0x18));
    }
  }
LAB_0114df20:
  if (*(int *)(*(long *)(param_1 + 0x28) + 0x118) != 0) {
    local_170 = 10;
    local_178 = "User-Agent";
                    /* try { // try from 0114df44 to 0114df4f has its CatchHandler @ 0114e674 */
    lVar11 = FUN_0081a9b4(plVar1,&local_178);
    if (*(int *)(*(long *)(lVar11 + 8) + -4) == 0) {
      pcVar21 = *(char **)(*(long *)(param_1 + 0x28) + 0x110);
      local_70 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x118);
      local_78 = "";
      if (pcVar21 != (char *)0x0) {
        local_78 = pcVar21;
      }
                    /* try { // try from 0114dff4 to 0114dffb has its CatchHandler @ 0114e660 */
      uVar14 = FUN_0121b4a8(&local_78);
      lVar24 = *(long *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = uVar14;
      if (*(int *)(lVar24 + -4) != 0) {
        pvVar12 = (void *)(lVar24 + -8);
        iVar10 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar10 == 1) {
          operator_delete__(pvVar12);
        }
      }
    }
  }
  lVar11 = *(long *)(param_1 + 0x28);
  puVar13 = *(undefined8 **)(lVar11 + 0xc0);
  if (puVar13 != (undefined8 *)0x0) {
                    /* try { // try from 0114df7c to 0114df9b has its CatchHandler @ 0114e698 */
    (**(code **)*puVar13)(puVar13,param_3);
    lVar11 = *(long *)(param_1 + 0x28);
  }
  uVar14 = FUN_011097f8(param_2,param_3,lVar11 + 0x108);
  FUN_0121c4d4(auStack_88);
  return uVar14;
}

