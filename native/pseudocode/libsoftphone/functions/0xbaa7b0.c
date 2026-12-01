// rea decompile_all
// name: FUN_00baa7b0
// address: 0xbaa7b0
// body: available
// range: 0xbaa7b0-0xbab167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00baa7b0(long param_1,long param_2,byte param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  void *pvVar11;
  long *plVar12;
  long lVar13;
  undefined4 *puVar14;
  long *plVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  long lVar19;
  int *piVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined4 *local_150;
  int local_148;
  undefined4 *local_140;
  int local_138;
  undefined8 *local_130;
  undefined8 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  long *local_100;
  int local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  int local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  long *local_c0;
  undefined4 local_b8;
  long *local_b0;
  int local_a8;
  undefined4 *local_a0;
  int local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [8];
  long *local_78;
  int local_70;
  
  uVar2 = *(uint *)(param_2 + 0x18);
  if (uVar2 != 0) {
    uVar24 = 0;
    do {
      uVar17 = *(uint *)(param_1 + 0x958);
      puVar21 = *(undefined8 **)(*(long *)(param_2 + 0x10) + uVar24 * 8);
      puVar18 = (undefined4 *)*puVar21;
      puVar14 = &DAT_002bc31a;
      if (puVar18 != (undefined4 *)0x0) {
        puVar14 = puVar18;
      }
      if (uVar17 == 0) {
        uVar22 = 0;
LAB_00baa8b0:
        if ((((uint)uVar22 != uVar17 ^ param_3) & 1) == 0) {
          iVar7 = puVar18[-1];
          goto LAB_00baa8dc;
        }
      }
      else {
        uVar22 = 0;
        iVar7 = puVar18[-1];
        piVar20 = (int *)(*(long *)(param_1 + 0x950) + 8);
        do {
          puVar1 = &DAT_002bc31a;
          if (*(undefined4 **)(piVar20 + -2) != (undefined4 *)0x0) {
            puVar1 = *(undefined4 **)(piVar20 + -2);
          }
          if ((*piVar20 == iVar7) &&
             ((iVar7 == 0 || (iVar6 = memcmp(puVar1,puVar14,(long)iVar7), iVar6 == 0))))
          goto LAB_00baa8b0;
          uVar22 = uVar22 + 1;
          piVar20 = piVar20 + 4;
        } while (uVar17 != uVar22);
        if ((param_3 & 1) == 0) {
LAB_00baa8dc:
          plVar10 = (long *)(*(long *)(param_1 + 0x128) + 0x60);
          local_a0 = puVar14;
          local_98 = iVar7;
          plVar10 = (long *)(**(code **)(*plVar10 + 0x10))(plVar10,&local_a0);
          if (plVar10 != (long *)0x0) {
            (**(code **)(*plVar10 + 0x18))(&local_c0);
            local_78 = local_c0;
            local_c0 = (long *)0x0;
            local_70 = local_b8;
            local_b8 = 0;
            FUN_0121c414(&local_b0,&local_78);
                    /* try { // try from 00baa934 to 00baa947 has its CatchHandler @ 00bab1bc */
            FUN_0121c350(&local_d0,&local_b0,0,0x7fffffff);
            plVar12 = (long *)puVar21[1];
            local_78 = (long *)&DAT_002bc31a;
            if (plVar12 != (long *)0x0) {
              local_78 = plVar12;
            }
            local_70 = *(int *)((long)plVar12 + -4);
                    /* try { // try from 00baa964 to 00baa96f has its CatchHandler @ 00bab1b4 */
            FUN_0121c414(&local_e0,&local_78);
            uVar17 = *(uint *)(puVar21 + 5);
            lVar19 = puVar21[4];
            if (uVar17 == 0) {
              uVar22 = 0;
LAB_00baa9c8:
              if (((uint)uVar22 != uVar17) &&
                 (lVar19 = *(long *)(lVar19 + (long)(int)(uint)uVar22 * 8), lVar19 != 0)) {
                plVar12 = *(long **)(lVar19 + 8);
                iVar7 = *(int *)((long)plVar12 + -4);
                if ((iVar7 < 8) || (*plVar12 != 0x3a736e6f6464612f)) {
                  plVar15 = (long *)(*(long *)(param_1 + 0x128) + 0x60);
                    /* try { // try from 00baaa1c to 00baaa4b has its CatchHandler @ 00bab1b0 */
                  local_100 = plVar12;
                  local_f8 = iVar7;
                  lVar19 = (**(code **)(*plVar15 + 0x10))(plVar15,&local_100);
                  if (lVar19 != 0) {
                    local_70 = *(int *)(lVar19 + 0x30);
                    local_78 = (long *)&DAT_002bc31a;
                    if (*(long **)(lVar19 + 0x28) != (long *)0x0) {
                      local_78 = *(long **)(lVar19 + 0x28);
                    }
                    FUN_0121cc9c(&local_d0,&local_78);
                  }
                }
                else {
                  local_78 = plVar12 + 1;
                    /* try { // try from 00baaa5c to 00baaa67 has its CatchHandler @ 00bab198 */
                  local_70 = iVar7 + -8;
                  FUN_0121c414(&local_90,&local_78);
                  local_f0 = &DAT_002bc31a;
                  if (local_90 != (undefined4 *)0x0) {
                    local_f0 = local_90;
                  }
                  local_e8 = local_88;
                    /* try { // try from 00baaa88 to 00baaabf has its CatchHandler @ 00bab19c */
                  uVar22 = FUN_009cf360(*(undefined8 *)(param_1 + 0x128),&local_f0);
                  local_78 = (long *)&DAT_002aa829;
                  if ((uVar22 & 1) == 0) {
                    local_78 = (long *)&DAT_002930b0;
                  }
                  local_70 = 1;
                  FUN_0121cc9c(&local_d0,&local_78);
                  FUN_0121c4d4(&local_90);
                }
              }
            }
            else {
              uVar22 = 0;
              do {
                pvVar11 = (void *)**(undefined8 **)(lVar19 + uVar22 * 8);
                iVar6 = *(int *)((long)pvVar11 + -4);
                bVar4 = iVar6 == 3;
                iVar7 = iVar6;
                if (2 < iVar6) {
                  iVar7 = 3;
                }
                if (iVar7 != 0) {
                  iVar7 = memcmp(pvVar11,&DAT_00296b11,(long)iVar7);
                  bVar4 = false;
                  if (iVar7 == 0) {
                    bVar4 = iVar6 == 3;
                  }
                }
                if (bVar4) goto LAB_00baa9c8;
                uVar22 = uVar22 + 1;
              } while (uVar17 != uVar22);
            }
            uVar17 = *(uint *)(puVar21 + 5);
            lVar19 = puVar21[4];
            if (uVar17 == 0) {
              uVar22 = 0;
LAB_00baab20:
              if (((uint)uVar22 == uVar17) ||
                 (lVar13 = *(long *)(lVar19 + (long)(int)(uint)uVar22 * 8), lVar13 == 0))
              goto LAB_00baabfc;
              puVar14 = *(undefined4 **)(lVar13 + 8);
              local_108 = puVar14[-1];
              local_110 = &DAT_002bc31a;
              if (puVar14 != (undefined4 *)0x0) {
                local_110 = puVar14;
              }
              local_120 = &DAT_002bc31a;
              if (local_d0 != (undefined4 *)0x0) {
                local_120 = local_d0;
              }
              local_118 = local_c8;
                    /* try { // try from 00baab60 to 00baab6b has its CatchHandler @ 00bab1ac */
              bVar5 = FUN_009d4040(&local_110,&local_120);
              uVar17 = *(uint *)(puVar21 + 5);
              lVar19 = puVar21[4];
              if (uVar17 == 0) {
                uVar22 = 0;
LAB_00baabcc:
                if (((uint)uVar22 != uVar17) &&
                   (lVar13 = *(long *)(lVar19 + (long)(int)(uint)uVar22 * 8), lVar13 != 0)) {
                  pcVar16 = *(char **)(lVar13 + 8);
                  iVar7 = *(int *)(pcVar16 + -4);
                  if ((iVar7 != 1) || (*pcVar16 != '0')) {
                    bVar5 = bVar5 ^ iVar7 != 0;
                  }
                }
              }
              else {
                uVar22 = 0;
                do {
                  pvVar11 = (void *)**(undefined8 **)(lVar19 + uVar22 * 8);
                  iVar6 = *(int *)((long)pvVar11 + -4);
                  bVar4 = iVar6 == 6;
                  iVar7 = iVar6;
                  if (5 < iVar6) {
                    iVar7 = 6;
                  }
                  if (iVar7 != 0) {
                    iVar7 = memcmp(pvVar11,"negate",(long)iVar7);
                    bVar4 = false;
                    if (iVar7 == 0) {
                      bVar4 = iVar6 == 6;
                    }
                  }
                  if (bVar4) goto LAB_00baabcc;
                  uVar22 = uVar22 + 1;
                } while (uVar17 != uVar22);
              }
              if ((bVar5 & 1) != 0) goto LAB_00baabfc;
            }
            else {
              uVar22 = 0;
              do {
                pvVar11 = (void *)**(undefined8 **)(lVar19 + uVar22 * 8);
                iVar6 = *(int *)((long)pvVar11 + -4);
                bVar4 = iVar6 == 9;
                iVar7 = iVar6;
                if (8 < iVar6) {
                  iVar7 = 9;
                }
                if (iVar7 != 0) {
                  iVar7 = memcmp(pvVar11,"condition",(long)iVar7);
                  bVar4 = false;
                  if (iVar7 == 0) {
                    bVar4 = iVar6 == 9;
                  }
                }
                if (bVar4) goto LAB_00baab20;
                uVar22 = uVar22 + 1;
              } while (uVar17 != uVar22);
LAB_00baabfc:
              if (uVar17 == 0) {
                uVar22 = 0;
LAB_00baac54:
                if (((uint)uVar22 == uVar17) ||
                   (lVar19 = *(long *)(lVar19 + (long)(int)(uint)uVar22 * 8), lVar19 == 0))
                goto LAB_00baacb8;
                plVar15 = *(long **)(lVar19 + 8);
                iVar7 = *(int *)((long)plVar15 + -4);
                plVar12 = (long *)&DAT_002bc31a;
                if (plVar15 != (long *)0x0) {
                  plVar12 = plVar15;
                }
                if (iVar7 == 3) {
                  if ((short)*plVar12 == 0x6461 && *(char *)((long)plVar12 + 2) == 'd') {
                    local_130 = (undefined8 *)0x0;
                    local_128 = 0;
                    local_78 = (long *)&DAT_002bc31a;
                    if (local_b0 != (long *)0x0) {
                      local_78 = local_b0;
                    }
                    local_90 = (undefined4 *)&DAT_0028a274;
                    local_70 = local_a8;
                    local_88 = 1;
                    /* try { // try from 00baadb8 to 00baadcf has its CatchHandler @ 00bab188 */
                    FUN_0121bea4(&local_130,&local_78,&local_90,0x7fffffff,1);
                    plVar15 = (long *)puVar21[1];
                    iVar7 = (int)local_128;
                    plVar12 = (long *)&DAT_002bc31a;
                    if (plVar15 != (long *)0x0) {
                      plVar12 = plVar15;
                    }
                    if ((int)local_128 == 0) {
LAB_00baaf60:
                      iVar9 = *(int *)((long)plVar15 + -4);
                    }
                    else {
                      iVar9 = *(int *)((long)plVar15 + -4);
                      iVar6 = 1 - (int)local_128;
                      piVar20 = (int *)(local_130 + (long)(int)local_128 * 2 + -1);
                      do {
                        puVar14 = &DAT_002bc31a;
                        if (*(undefined4 **)(piVar20 + -2) != (undefined4 *)0x0) {
                          puVar14 = *(undefined4 **)(piVar20 + -2);
                        }
                        if ((*piVar20 == iVar9) &&
                           ((iVar9 == 0 || (iVar8 = memcmp(puVar14,plVar12,(long)iVar9), iVar8 == 0)
                            ))) {
                          if (-iVar6 != iVar7) goto LAB_00bab0e0;
                          goto LAB_00baaf60;
                        }
                        iVar6 = iVar6 + 1;
                        piVar20 = piVar20 + -4;
                      } while (iVar6 != 1);
                    }
                    /* try { // try from 00baaf6c to 00baaf77 has its CatchHandler @ 00bab180 */
                    local_78 = plVar12;
                    local_70 = iVar9;
                    FUN_0121c414(&local_90,&local_78);
                    if ((int)local_128 == local_128._4_4_) {
                    /* try { // try from 00baaf88 to 00baaf97 has its CatchHandler @ 00bab168 */
                      FUN_006a80f4(&local_130,(long)(int)local_128,0,&local_90);
                    }
                    else {
                      puVar21 = local_130 + (long)(int)local_128 * 2;
                      *(undefined4 *)(puVar21 + 1) = 0;
                      *(undefined1 *)((long)puVar21 + 0xc) = 0;
                      *puVar21 = (undefined1 *)((long)puVar21 + 0xc);
                      FUN_0121c688(puVar21,&local_90);
                      local_128 = CONCAT44(local_128._4_4_,(int)local_128 + 1);
                    }
                    FUN_0121c4d4(&local_90);
                    local_78 = (long *)&DAT_0028a274;
                    local_70 = 1;
                    /* try { // try from 00bab0b0 to 00bab0bf has its CatchHandler @ 00bab178 */
                    FUN_008e2c88(&local_90,local_130,local_130 + (long)(int)local_128 * 2,&local_78,
                                 auStack_80);
                    FUN_0121cd54(&local_e0,&local_90,0,0x7fffffff);
                    FUN_0121c4d4(&local_90);
                    iVar7 = (int)local_128;
LAB_00bab0e0:
                    if (iVar7 != 0) {
                      uVar22 = (long)iVar7 - 1;
                      uVar17 = (uint)uVar22;
                      local_128 = CONCAT44(local_128._4_4_,uVar17);
                      FUN_0121c4d4(local_130 + uVar22 * 2);
                      while (uVar17 != 0) {
                        lVar19 = (long)(int)local_128;
                        local_128._4_4_ = (int)(local_128 >> 0x20);
                        local_128 = CONCAT44(local_128._4_4_,(int)(lVar19 + -1));
                        FUN_0121c4d4(local_130 + (lVar19 + -1) * 2);
                        uVar17 = (int)uVar22 - 1;
                        uVar22 = (ulong)uVar17;
                      }
                    }
LAB_00bab120:
                    if (local_128._4_4_ != 0) {
                      memset(local_130,0,(long)local_128._4_4_ << 4);
                    }
                    if (local_130 != (undefined8 *)0x0) {
                      operator_delete__(local_130);
                    }
                  }
                }
                else if (iVar7 == 6) {
                  if ((int)*plVar12 == 0x6f6d6572 && *(short *)((long)plVar12 + 4) == 0x6576) {
                    local_130 = (undefined8 *)0x0;
                    local_128 = 0;
                    local_78 = (long *)&DAT_002bc31a;
                    if (local_b0 != (long *)0x0) {
                      local_78 = local_b0;
                    }
                    local_90 = (undefined4 *)&DAT_0028a274;
                    local_70 = local_a8;
                    local_88 = 1;
                    /* try { // try from 00baaeac to 00baaec3 has its CatchHandler @ 00bab184 */
                    FUN_0121bea4(&local_130,&local_78,&local_90,0x7fffffff,1);
                    puVar3 = local_130;
                    iVar7 = (int)local_128;
                    uVar22 = local_128 & 0xffffffff;
                    if ((int)local_128 == 0) {
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = 0;
                      puVar23 = local_130;
                      do {
                        puVar18 = (undefined4 *)puVar21[1];
                        iVar9 = *(int *)(puVar23 + 1);
                        puVar14 = &DAT_002bc31a;
                        if ((undefined4 *)*puVar23 != (undefined4 *)0x0) {
                          puVar14 = (undefined4 *)*puVar23;
                        }
                        puVar1 = &DAT_002bc31a;
                        if (puVar18 != (undefined4 *)0x0) {
                          puVar1 = puVar18;
                        }
                        if ((iVar9 != puVar18[-1]) ||
                           ((iVar9 != 0 && (iVar9 = memcmp(puVar14,puVar1,(long)iVar9), iVar9 != 0))
                           )) {
                          lVar19 = (long)iVar6;
                          iVar6 = iVar6 + 1;
                          FUN_0121cd54(puVar3 + lVar19 * 2,puVar23,0,0x7fffffff);
                        }
                        uVar22 = uVar22 - 1;
                        puVar23 = puVar23 + 2;
                      } while (uVar22 != 0);
                    }
                    if (iVar7 != iVar6) {
                      iVar6 = iVar6 - iVar7;
                      do {
                        lVar19 = (long)(int)local_128;
                        local_128 = CONCAT44(local_128._4_4_,(int)(lVar19 + -1));
                        FUN_0121c4d4(local_130 + (lVar19 + -1) * 2);
                        bVar4 = iVar6 != -1;
                        iVar6 = iVar6 + 1;
                      } while (bVar4);
                      local_78 = (long *)&DAT_0028a274;
                      local_70 = 1;
                    /* try { // try from 00baafec to 00baaffb has its CatchHandler @ 00bab17c */
                      FUN_008e2c88(&local_90,local_130,local_130 + (long)(int)local_128 * 2,
                                   &local_78,auStack_80);
                      FUN_0121cd54(&local_e0,&local_90,0,0x7fffffff);
                      FUN_0121c4d4(&local_90);
                    }
                    if ((int)local_128 != 0) {
                      iVar7 = (int)local_128 + -1;
                      local_128 = CONCAT44(local_128._4_4_,iVar7);
                      FUN_0121c4d4(local_130 + (long)iVar7 * 2);
                      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                        lVar19 = (long)(int)local_128;
                        local_128._4_4_ = (int)(local_128 >> 0x20);
                        local_128 = CONCAT44(local_128._4_4_,(int)(lVar19 + -1));
                        FUN_0121c4d4(local_130 + (lVar19 + -1) * 2);
                      }
                    }
                    goto LAB_00bab120;
                  }
                }
                else if ((iVar7 == 9) && (*plVar12 == 0x746972777265766f && (char)plVar12[1] == 'e')
                        ) goto LAB_00baacb8;
              }
              else {
                uVar22 = 0;
                do {
                  pvVar11 = (void *)**(undefined8 **)(lVar19 + uVar22 * 8);
                  iVar6 = *(int *)((long)pvVar11 + -4);
                  bVar4 = iVar6 == 6;
                  iVar7 = iVar6;
                  if (5 < iVar6) {
                    iVar7 = 6;
                  }
                  if (iVar7 != 0) {
                    iVar7 = memcmp(pvVar11,"action",(long)iVar7);
                    bVar4 = false;
                    if (iVar7 == 0) {
                      bVar4 = iVar6 == 6;
                    }
                  }
                  if (bVar4) goto LAB_00baac54;
                  uVar22 = uVar22 + 1;
                } while (uVar17 != uVar22);
LAB_00baacb8:
                plVar12 = (long *)puVar21[1];
                local_78 = (long *)&DAT_002bc31a;
                if (plVar12 != (long *)0x0) {
                  local_78 = plVar12;
                }
                local_70 = *(int *)((long)plVar12 + -4);
                    /* try { // try from 00baacd0 to 00baad63 has its CatchHandler @ 00bab1c4 */
                FUN_0121cc9c(&local_e0,&local_78);
              }
              iVar7 = local_d8;
              plVar12 = (long *)&DAT_002bc31a;
              if (local_b0 != (long *)0x0) {
                plVar12 = local_b0;
              }
              puVar14 = &DAT_002bc31a;
              if (local_e0 != (undefined4 *)0x0) {
                puVar14 = local_e0;
              }
              if ((local_a8 != local_d8) ||
                 ((local_a8 != 0 && (iVar6 = memcmp(plVar12,puVar14,(long)local_a8), iVar6 != 0))))
              {
                local_138 = iVar7;
                local_140 = puVar14;
                (**(code **)(*plVar10 + 0x20))(plVar10,&local_140);
                if (*(char *)((long)plVar10 + 0x39) != '\0') {
                  local_150 = &DAT_002bc31a;
                  if (local_e0 != (undefined4 *)0x0) {
                    local_150 = local_e0;
                  }
                  local_148 = local_d8;
                  (**(code **)(*plVar10 + 0x28))(plVar10,&local_150);
                }
              }
            }
            FUN_0121c4d4(&local_e0);
            FUN_0121c4d4(&local_d0);
            FUN_0121c4d4(&local_b0);
          }
        }
      }
      uVar24 = uVar24 + 1;
    } while (uVar24 != uVar2);
  }
  return;
}

