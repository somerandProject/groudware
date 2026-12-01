// rea decompile_all
// name: FUN_00cdcb68
// address: 0xcdcb68
// body: available
// range: 0xcdcb68-0xcdd8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcdd8c0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cdcb68(long *param_1,long *param_2,undefined8 *param_3,long param_4,ulong param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  byte **ppbVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  long *plVar18;
  undefined4 *puVar19;
  ulong uVar20;
  long lVar21;
  long *plVar22;
  long *plVar23;
  undefined4 *puVar24;
  byte **ppbVar25;
  ulong uVar26;
  byte **ppbVar27;
  byte *pbVar28;
  ulong uVar29;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  uint uVar33;
  byte *pbVar34;
  char cVar35;
  uint uVar36;
  byte **ppbVar37;
  uint uVar38;
  undefined8 *puVar39;
  ulong uVar40;
  byte *pbVar41;
  undefined8 uVar42;
  byte **local_90;
  undefined8 local_88;
  byte *local_80 [3];
  undefined4 local_68;
  
  FUN_00ce54fc(local_80 + 2,param_3);
  lVar10 = FUN_008f6710(param_3 + 4,local_80 + 2);
  puVar17 = *(undefined4 **)(lVar10 + 8);
  local_80[2] = (byte *)&DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    local_80[2] = (byte *)puVar17;
  }
  local_68 = puVar17[-1];
  FUN_0121c414(local_80,local_80 + 2);
  iVar7 = (int)param_2[1];
  if (iVar7 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00cdcbf4 to 00cdcc03 has its CatchHandler @ 00cdd950 */
    FUN_006a80f4(param_2,(long)iVar7,0,local_80);
  }
  else {
    puVar39 = (undefined8 *)(*param_2 + (long)iVar7 * 0x10);
    *(undefined4 *)(puVar39 + 1) = 0;
    *(undefined1 *)((long)puVar39 + 0xc) = 0;
    *puVar39 = (undefined1 *)((long)puVar39 + 0xc);
    FUN_0121c688(puVar39,local_80);
    *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  }
  FUN_0121c4d4(local_80);
  if (*(int *)(param_3 + 3) == 0) {
LAB_00cdcc8c:
    FUN_00ce54fc(local_80 + 2,param_3);
    lVar10 = FUN_008f6710(param_3 + 4,local_80 + 2);
    plVar22 = (long *)(lVar10 + 8);
    if (*(int *)(param_4 + 0x18) == 0) goto LAB_00cdccf8;
LAB_00cdccb0:
    plVar18 = (long *)**(long **)(param_4 + 0x10);
    plVar23 = (long *)*plVar18;
    if ((*(int *)((long)plVar23 + -4) != 0xc) ||
       (*plVar23 != 0x2d79616c70736964 || (int)plVar23[1] != 0x656d616e)) goto LAB_00cdccf8;
  }
  else {
    plVar22 = (long *)**(long **)param_3[2];
    if ((*(int *)((long)plVar22 + -4) != 0xc) ||
       (*plVar22 != 0x2d79616c70736964 || (int)plVar22[1] != 0x656d616e)) goto LAB_00cdcc8c;
    plVar22 = *(long **)param_3[2] + 1;
    if (*(int *)(param_4 + 0x18) != 0) goto LAB_00cdccb0;
LAB_00cdccf8:
    FUN_00ce54fc(local_80 + 2,param_4);
    plVar18 = (long *)FUN_008f6710(param_4 + 0x20,local_80 + 2);
  }
  puVar24 = (undefined4 *)*plVar22;
  puVar19 = (undefined4 *)plVar18[1];
  iVar7 = puVar24[-1];
  puVar17 = &DAT_002bc31a;
  if (puVar24 != (undefined4 *)0x0) {
    puVar17 = puVar24;
  }
  puVar24 = &DAT_002bc31a;
  if (puVar19 != (undefined4 *)0x0) {
    puVar24 = puVar19;
  }
  if ((iVar7 == puVar19[-1]) &&
     ((iVar7 == 0 || (iVar7 = memcmp(puVar17,puVar24,(long)iVar7), iVar7 == 0)))) {
LAB_00cdce54:
    if ((param_5 & 1) != 0) goto LAB_00cdce58;
  }
  else {
    if ((param_5 & 1) == 0) {
      for (lVar10 = *param_1; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x220)) {
        puVar39 = *(undefined8 **)(lVar10 + 0x1a8);
        if (puVar39 != (undefined8 *)0x0) {
          (**(code **)*puVar39)(puVar39,param_2);
        }
      }
      if (*(int *)(param_4 + 0x18) == 0) {
LAB_00cdce24:
        FUN_00ce54fc(local_80 + 2,param_4);
        plVar22 = (long *)FUN_008f6710(param_4 + 0x20,local_80 + 2);
      }
      else {
        plVar22 = (long *)**(long **)(param_4 + 0x10);
        plVar18 = (long *)*plVar22;
        if ((*(int *)((long)plVar18 + -4) != 0xc) ||
           (*plVar18 != 0x2d79616c70736964 || (int)plVar18[1] != 0x656d616e)) goto LAB_00cdce24;
      }
      FUN_00ce5bec(param_3,plVar22 + 1);
      for (lVar10 = *param_1; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x220)) {
        puVar39 = *(undefined8 **)(lVar10 + 0x1d8);
        if (puVar39 != (undefined8 *)0x0) {
          (**(code **)*puVar39)(puVar39,param_2);
        }
      }
      goto LAB_00cdce54;
    }
    if (*(int *)(param_4 + 0x18) == 0) {
LAB_00cdcda0:
      FUN_00ce54fc(local_80 + 2,param_4);
      plVar22 = (long *)FUN_008f6710(param_4 + 0x20,local_80 + 2);
    }
    else {
      plVar22 = (long *)**(long **)(param_4 + 0x10);
      plVar18 = (long *)*plVar22;
      if ((*(int *)((long)plVar18 + -4) != 0xc) ||
         (*plVar18 != 0x2d79616c70736964 || (int)plVar18[1] != 0x656d616e)) goto LAB_00cdcda0;
    }
    FUN_00ce5bec(param_3,plVar22 + 1);
LAB_00cdce58:
    for (lVar10 = *param_1; lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x220)) {
      puVar39 = *(undefined8 **)(lVar10 + 0x178);
      if (puVar39 != (undefined8 *)0x0) {
        (**(code **)*puVar39)(puVar39,param_2);
      }
    }
  }
  plVar22 = (long *)*param_3;
  iVar7 = *(int *)((long)plVar22 + -4);
  if (iVar7 == 4) {
    if ((int)*plVar22 != 0x7473696c) goto LAB_00cdd850;
  }
  else {
    if (iVar7 != 0xe) {
      if (((iVar7 == 5) && ((int)*plVar22 == 0x72746e65 && *(char *)((long)plVar22 + 4) == 'y')) &&
         ((param_5 & 1) != 0)) {
        FUN_00cd9764(param_1,param_2);
      }
      goto LAB_00cdd850;
    }
    if (*plVar22 != 0x656372756f736572 || *(long *)((long)plVar22 + 6) != 0x737473696c2d6563)
    goto LAB_00cdd850;
  }
  FUN_00ce5440(local_80 + 2,param_4);
  lVar10 = FUN_008f6710(param_4 + 0x20,local_80 + 2);
  FUN_00ce56b8(param_3,lVar10 + 8);
  lVar10 = (long)*(int *)(param_4 + 0x18);
  local_90 = (byte **)0x0;
  local_88 = 0;
  if (*(int *)(param_4 + 0x18) == 0) {
    uVar38 = 0;
  }
  else {
    ppbVar37 = (byte **)0x0;
    do {
      lVar10 = lVar10 + -1;
      puVar39 = *(undefined8 **)(*(long *)(param_4 + 0x10) + lVar10 * 8);
      plVar22 = (long *)*puVar39;
      iVar7 = *(int *)((long)plVar22 + -4);
      if (iVar7 == 4) {
        if ((int)*plVar22 == 0x7473696c) goto LAB_00cdd090;
      }
      else if (iVar7 == 5) {
        if ((int)*plVar22 == 0x72746e65 && *(char *)((long)plVar22 + 4) == 'y') goto LAB_00cdd090;
      }
      else if ((iVar7 == 0xe) &&
              (*plVar22 == 0x656372756f736572 && *(long *)((long)plVar22 + 6) == 0x737473696c2d6563)
              ) {
LAB_00cdd090:
                    /* try { // try from 00cdd090 to 00cdd0a7 has its CatchHandler @ 00cdd9a0 */
        FUN_00ce54fc(local_80 + 2,puVar39);
        lVar11 = FUN_008f6710(puVar39 + 4,local_80 + 2);
        pbVar41 = *(byte **)(lVar11 + 8);
        uVar38 = *(uint *)(pbVar41 + -4);
        if (uVar38 != 0) {
          if ((int)(uint)local_88 < 1) {
            uVar40 = 0;
          }
          else {
            uVar40 = 0;
            uVar16 = (uint)local_88;
            do {
              uVar33 = uVar16 >> 1;
              uVar31 = (uint)uVar40;
              uVar30 = uVar33 + uVar31;
              pbVar32 = *(byte **)((long)ppbVar37 +
                                  (-(ulong)(uVar30 >> 0x1f) & 0xfffffff000000000 |
                                  (ulong)uVar30 << 4));
              uVar15 = *(uint *)(pbVar32 + -4);
              pbVar28 = (byte *)&DAT_002bc31a;
              if (pbVar32 != (byte *)0x0) {
                pbVar28 = pbVar32;
              }
              uVar36 = uVar38;
              if ((int)uVar15 <= (int)uVar38) {
                uVar36 = uVar15;
              }
              uVar40 = (ulong)uVar36;
              if (uVar36 == 0) {
LAB_00cdd0cc:
                pcVar2 = &DAT_002cdcd4;
                if ((int)uVar38 <= (int)uVar15) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar15 != uVar38) {
                  pcVar3 = pcVar2;
                }
                cVar35 = *pcVar3;
              }
              else {
                pbVar32 = pbVar41;
                do {
                  uVar40 = uVar40 - 1;
                  bVar5 = *pbVar28;
                  bVar6 = *pbVar32;
                  uVar36 = bVar5 | 0x20;
                  if (0x19 < bVar5 - 0x41) {
                    uVar36 = (uint)bVar5;
                  }
                  uVar8 = bVar6 | 0x20;
                  if (0x19 < bVar6 - 0x41) {
                    uVar8 = (uint)bVar6;
                  }
                  pcVar2 = &DAT_002cdcd4;
                  if (uVar8 <= uVar36) {
                    pcVar2 = "\x01";
                  }
                  pcVar3 = "";
                  if (uVar36 != uVar8) {
                    pcVar3 = pcVar2;
                  }
                  cVar35 = *pcVar3;
                  if (cVar35 != '\0') break;
                  pbVar28 = pbVar28 + 1;
                  pbVar32 = pbVar32 + 1;
                } while (uVar40 != 0);
                if (cVar35 == '\0') goto LAB_00cdd0cc;
              }
              uVar15 = uVar16 + ~uVar33;
              if (cVar35 < '\0') {
                uVar31 = uVar30 + 1;
              }
              uVar40 = (ulong)uVar31;
              uVar16 = uVar33;
              if (cVar35 < '\0') {
                uVar16 = uVar15;
              }
            } while (0 < (int)uVar16);
          }
          if ((uint)uVar40 == (uint)local_88) {
LAB_00cdd210:
            FUN_013a0a00(1,pbVar41 + -8);
            uVar20 = local_88;
            iVar7 = (uint)local_88;
            uVar29 = local_88 & 0xffffffff;
            iVar9 = local_88._4_4_;
            lVar11 = (long)local_88._4_4_;
            local_80[1] = (byte *)0xffffffffffffffff;
            local_80[0] = pbVar41;
            if ((int)(uint)local_88 < local_88._4_4_) {
                    /* try { // try from 00cdd238 to 00cdd28b has its CatchHandler @ 00cdd964 */
              FUN_00ce36f0(&local_90,uVar40,local_80);
            }
            else {
              if (0x7fffffe < (int)(uint)local_88) {
                local_68 = 0x1c;
                local_80[2] = (byte *)0x2acbf7;
                    /* try { // try from 00cdd8ac to 00cdd8c3 has its CatchHandler @ 00cdd94c */
                    /* WARNING: Subroutine does not return */
                FUN_0107f68c(local_80 + 2,"/builds/master/acrobits/ali/src/ali_array.h",
                             0x89e0000002b);
              }
              iVar1 = (uint)local_88;
              if ((int)(uint)local_88 < 0) {
                iVar1 = (uint)local_88 + 1;
              }
              iVar4 = iVar1 >> 1;
              if ((int)(0x7ffffff - (uint)local_88) <= iVar1 >> 1) {
                iVar4 = 0x7ffffff - (uint)local_88;
              }
              if (iVar4 < 2) {
                iVar4 = 1;
              }
              uVar38 = iVar4 + (uint)local_88;
              if ((int)uVar38 < 5) {
                uVar38 = 4;
              }
              ppbVar12 = operator_new__((ulong)uVar38 << 4);
              ppbVar37 = local_90;
              if (iVar7 != 0) {
                if ((iVar7 == 1) ||
                   ((ppbVar12 < local_90 + uVar29 * 2 && (local_90 < ppbVar12 + uVar29 * 2)))) {
                  uVar20 = 0;
                }
                else {
                  uVar20 = uVar20 & 0xfffffffe;
                  uVar26 = uVar20;
                  ppbVar25 = ppbVar12;
                  ppbVar27 = local_90;
                  do {
                    pbVar41 = *ppbVar27;
                    pbVar32 = ppbVar27[1];
                    pbVar28 = ppbVar27[2];
                    pbVar34 = ppbVar27[3];
                    uVar26 = uVar26 - 2;
                    *ppbVar27 = &DAT_003217e4;
                    ppbVar27[2] = &DAT_003217e4;
                    *ppbVar25 = pbVar41;
                    ppbVar25[1] = pbVar32;
                    ppbVar25[2] = pbVar28;
                    ppbVar25[3] = pbVar34;
                    ppbVar25 = ppbVar25 + 4;
                    ppbVar27 = ppbVar27 + 4;
                  } while (uVar26 != 0);
                  if (uVar20 == uVar29) goto LAB_00cdd2f8;
                }
                lVar21 = uVar29 - uVar20;
                ppbVar25 = local_90 + uVar20 * 2;
                ppbVar27 = ppbVar12 + uVar20 * 2 + 1;
                do {
                  lVar21 = lVar21 + -1;
                  ppbVar27[-1] = *ppbVar25;
                  *ppbVar25 = &DAT_003217e4;
                  *ppbVar27 = ppbVar25[1];
                  ppbVar25 = ppbVar25 + 2;
                  ppbVar27 = ppbVar27 + 2;
                } while (lVar21 != 0);
              }
LAB_00cdd2f8:
              local_88 = CONCAT44(uVar38,(uint)local_88);
              uVar38 = (uint)((ulong)((long)local_80 - (long)local_90) >> 4);
              if ((local_90 + (long)iVar7 * 2 <= local_80 || local_80 < local_90) ||
                  local_90 == (byte **)0x0) {
                uVar38 = 0xffffffff;
              }
              local_90 = ppbVar12;
              if ((int)uVar38 < 0) {
                    /* try { // try from 00cdd344 to 00cdd353 has its CatchHandler @ 00cdd8c4 */
                FUN_00ce36f0(&local_90,uVar40,local_80);
              }
              else {
                    /* try { // try from 00cdd334 to 00cdd33f has its CatchHandler @ 00cdd8c8 */
                FUN_00ce36f0(&local_90,uVar40,ppbVar12 + (ulong)uVar38 * 2);
              }
              if (iVar7 != 0) {
                ppbVar12 = ppbVar37 + (long)iVar7 * 2;
                do {
                  ppbVar12 = ppbVar12 + -2;
                  if (*(int *)(*ppbVar12 + -4) != 0) {
                    pbVar41 = *ppbVar12 + -8;
                    iVar7 = FUN_013a0a00(0xffffffff,pbVar41);
                    if (iVar7 == 1) {
                      operator_delete__(pbVar41);
                    }
                  }
                  uVar38 = (int)uVar29 - 1;
                  uVar29 = (ulong)uVar38;
                } while (uVar38 != 0);
              }
              if (iVar9 != 0) {
                memset(ppbVar37,0,lVar11 << 4);
              }
              if (ppbVar37 != (byte **)0x0) {
                operator_delete__(ppbVar37);
              }
            }
            if (*(int *)(local_80[0] + -4) != 0) {
              pbVar41 = local_80[0] + -8;
              iVar7 = FUN_013a0a00(0xffffffff,pbVar41);
              if (iVar7 == 1) {
                operator_delete__(pbVar41);
              }
            }
            ppbVar37 = local_90;
          }
          else {
            pbVar32 = *(byte **)((long)ppbVar37 +
                                (-(uVar40 >> 0x1f) & 0xfffffff000000000 | uVar40 << 4));
            uVar16 = *(uint *)(pbVar32 + -4);
            pbVar28 = (byte *)&DAT_002bc31a;
            if (pbVar32 != (byte *)0x0) {
              pbVar28 = pbVar32;
            }
            uVar30 = uVar38;
            if ((int)uVar16 <= (int)uVar38) {
              uVar30 = uVar16;
            }
            uVar29 = (ulong)uVar30;
            if (uVar30 != 0) {
              pbVar32 = pbVar41;
              do {
                uVar29 = uVar29 - 1;
                bVar5 = *pbVar28;
                bVar6 = *pbVar32;
                uVar30 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar30 = (uint)bVar5;
                }
                uVar31 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar31 = (uint)bVar6;
                }
                pcVar2 = &DAT_002cdcd4;
                if (uVar31 <= uVar30) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar30 != uVar31) {
                  pcVar3 = pcVar2;
                }
                if (*pcVar3 != '\0') break;
                pbVar28 = pbVar28 + 1;
                pbVar32 = pbVar32 + 1;
              } while (uVar29 != 0);
              if (*pcVar3 != '\0') goto LAB_00cdd210;
            }
            pcVar2 = &DAT_002cdcd4;
            if ((int)uVar38 <= (int)uVar16) {
              pcVar2 = "\x01";
            }
            pcVar3 = "";
            if (uVar16 != uVar38) {
              pcVar3 = pcVar2;
            }
            if (*pcVar3 != '\0') goto LAB_00cdd210;
          }
          *(int *)((long)ppbVar37 + (long)(int)(uint)uVar40 * 0x10 + 0xc) = (int)lVar10;
        }
      }
    } while ((int)lVar10 != 0);
    uVar38 = (uint)local_88;
  }
  ppbVar37 = local_90;
  plVar22 = param_3 + 2;
  if (*(int *)(param_3 + 3) != 0) {
    iVar7 = 0;
    do {
      puVar39 = *(undefined8 **)(*plVar22 + (long)iVar7 * 8);
      plVar18 = (long *)*puVar39;
      iVar9 = *(int *)((long)plVar18 + -4);
      if (iVar9 == 4) {
        if ((int)*plVar18 == 0x7473696c) goto LAB_00cdd548;
      }
      else if (iVar9 == 5) {
        if ((int)*plVar18 == 0x72746e65 && *(char *)((long)plVar18 + 4) == 'y') goto LAB_00cdd548;
      }
      else if ((iVar9 == 0xe) &&
              (*plVar18 == 0x656372756f736572 && *(long *)((long)plVar18 + 6) == 0x737473696c2d6563)
              ) {
LAB_00cdd548:
                    /* try { // try from 00cdd548 to 00cdd55f has its CatchHandler @ 00cdd99c */
        FUN_00ce54fc(local_80 + 2,puVar39);
        lVar10 = FUN_008f6710(puVar39 + 4,local_80 + 2);
        pbVar28 = *(byte **)(lVar10 + 8);
        pbVar41 = (byte *)&DAT_002bc31a;
        if (pbVar28 != (byte *)0x0) {
          pbVar41 = pbVar28;
        }
        if ((int)uVar38 < 1) {
          uVar40 = 0;
        }
        else {
          uVar40 = 0;
          uVar30 = *(uint *)(pbVar28 + -4);
          uVar16 = uVar38;
          do {
            uVar36 = uVar16 >> 1;
            uVar15 = (uint)uVar40;
            uVar31 = uVar36 + uVar15;
            pbVar34 = *(byte **)((long)ppbVar37 +
                                (-(ulong)(uVar31 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar31 << 4)
                                );
            uVar33 = *(uint *)(pbVar34 + -4);
            pbVar32 = (byte *)&DAT_002bc31a;
            if (pbVar34 != (byte *)0x0) {
              pbVar32 = pbVar34;
            }
            uVar8 = uVar30;
            if ((int)uVar33 <= (int)uVar30) {
              uVar8 = uVar33;
            }
            uVar40 = (ulong)uVar8;
            if (uVar8 == 0) {
LAB_00cdd584:
              pcVar2 = &DAT_002cdcd4;
              if ((int)uVar30 <= (int)uVar33) {
                pcVar2 = "\x01";
              }
              pcVar3 = "";
              if (uVar33 != uVar30) {
                pcVar3 = pcVar2;
              }
              cVar35 = *pcVar3;
            }
            else {
              pbVar34 = pbVar41;
              do {
                uVar40 = uVar40 - 1;
                bVar5 = *pbVar32;
                bVar6 = *pbVar34;
                uVar8 = bVar5 | 0x20;
                if (0x19 < bVar5 - 0x41) {
                  uVar8 = (uint)bVar5;
                }
                uVar14 = bVar6 | 0x20;
                if (0x19 < bVar6 - 0x41) {
                  uVar14 = (uint)bVar6;
                }
                pcVar2 = &DAT_002cdcd4;
                if (uVar14 <= uVar8) {
                  pcVar2 = "\x01";
                }
                pcVar3 = "";
                if (uVar8 != uVar14) {
                  pcVar3 = pcVar2;
                }
                cVar35 = *pcVar3;
                if (cVar35 != '\0') break;
                pbVar34 = pbVar34 + 1;
                pbVar32 = pbVar32 + 1;
              } while (uVar40 != 0);
              if (cVar35 == '\0') goto LAB_00cdd584;
            }
            uVar33 = uVar16 + ~uVar36;
            if (cVar35 < '\0') {
              uVar15 = uVar31 + 1;
            }
            uVar40 = (ulong)uVar15;
            uVar16 = uVar36;
            if (cVar35 < '\0') {
              uVar16 = uVar33;
            }
          } while (0 < (int)uVar16);
        }
        uVar16 = (uint)uVar40;
        if (uVar16 != uVar38) {
          uVar30 = *(uint *)(pbVar28 + -4);
          pbVar32 = *(byte **)((long)ppbVar37 +
                              (-(uVar40 >> 0x1f) & 0xfffffff000000000 | uVar40 << 4));
          uVar31 = *(uint *)(pbVar32 + -4);
          pbVar28 = (byte *)&DAT_002bc31a;
          if (pbVar32 != (byte *)0x0) {
            pbVar28 = pbVar32;
          }
          uVar15 = uVar30;
          if ((int)uVar31 <= (int)uVar30) {
            uVar15 = uVar31;
          }
          uVar40 = (ulong)uVar15;
          if (uVar15 != 0) {
            do {
              uVar40 = uVar40 - 1;
              bVar5 = *pbVar28;
              bVar6 = *pbVar41;
              uVar15 = bVar5 | 0x20;
              if (0x19 < bVar5 - 0x41) {
                uVar15 = (uint)bVar5;
              }
              uVar33 = bVar6 | 0x20;
              if (0x19 < bVar6 - 0x41) {
                uVar33 = (uint)bVar6;
              }
              pcVar2 = &DAT_002cdcd4;
              if (uVar33 <= uVar15) {
                pcVar2 = "\x01";
              }
              pcVar3 = "";
              if (uVar15 != uVar33) {
                pcVar3 = pcVar2;
              }
              if (*pcVar3 != '\0') break;
              pbVar41 = pbVar41 + 1;
              pbVar28 = pbVar28 + 1;
            } while (uVar40 != 0);
            if (*pcVar3 != '\0') goto LAB_00cdd720;
          }
          pcVar2 = &DAT_002cdcd4;
          if ((int)uVar30 <= (int)uVar31) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar31 != uVar30) {
            pcVar3 = pcVar2;
          }
          if (*pcVar3 == '\0') {
            puVar24 = (undefined4 *)**(undefined8 **)(*plVar22 + (long)iVar7 * 8);
            puVar19 = (undefined4 *)
                      **(undefined8 **)
                        (*(long *)(param_4 + 0x10) +
                        (long)*(int *)((long)ppbVar37 + (long)(int)uVar16 * 0x10 + 0xc) * 8);
            iVar9 = puVar24[-1];
            puVar17 = &DAT_002bc31a;
            if (puVar24 != (undefined4 *)0x0) {
              puVar17 = puVar24;
            }
            puVar24 = &DAT_002bc31a;
            if (puVar19 != (undefined4 *)0x0) {
              puVar24 = puVar19;
            }
            if ((iVar9 == puVar19[-1]) &&
               ((iVar9 == 0 || (iVar9 = memcmp(puVar17,puVar24,(long)iVar9), iVar9 == 0)))) {
              *(int *)(ppbVar37 + (long)(int)uVar16 * 2 + 1) = iVar7;
              goto LAB_00cdd4bc;
            }
          }
        }
LAB_00cdd720:
                    /* try { // try from 00cdd720 to 00cdd733 has its CatchHandler @ 00cdd998 */
        FUN_00cd997c(param_1,param_2,param_3,iVar7);
        iVar7 = iVar7 + -1;
      }
LAB_00cdd4bc:
      iVar7 = iVar7 + 1;
    } while (iVar7 != *(int *)(param_3 + 3));
  }
  if (uVar38 != 0) {
    uVar16 = uVar38;
    ppbVar12 = ppbVar37 + (long)(int)uVar38 * 2;
    do {
      uVar42 = *(undefined8 *)(*(long *)(param_4 + 0x10) + (long)*(int *)((long)ppbVar12 + -4) * 8);
      if ((int)*(uint *)(ppbVar12 + -1) < 0) {
                    /* try { // try from 00cdd79c to 00cdd7cb has its CatchHandler @ 00cdd9a8 */
        uVar13 = FUN_0122aefc(plVar22,uVar42);
        FUN_00ce57ec(uVar13,ppbVar12 + -2);
        FUN_00cdcb68(param_1,param_2,uVar13,uVar42,1);
      }
      else {
                    /* try { // try from 00cdd768 to 00cdd77b has its CatchHandler @ 00cdd9a4 */
        FUN_00cdcb68(param_1,param_2,*(undefined8 *)(*plVar22 + (ulong)*(uint *)(ppbVar12 + -1) * 8)
                     ,uVar42,0);
      }
      uVar16 = uVar16 - 1;
      ppbVar12 = ppbVar12 + -2;
    } while (uVar16 != 0);
    if (uVar38 != 0) {
      uVar16 = uVar38;
      while( true ) {
        uVar38 = uVar38 - 1;
        local_88 = CONCAT44(local_88._4_4_,(int)((long)(int)uVar16 + -1));
        if (*(int *)(ppbVar37[((long)(int)uVar16 + -1) * 2] + -4) != 0) {
          pbVar41 = ppbVar37[((long)(int)uVar16 + -1) * 2] + -8;
          iVar7 = FUN_013a0a00(0xffffffff,pbVar41);
          if (iVar7 == 1) {
            operator_delete__(pbVar41);
          }
        }
        ppbVar37 = local_90;
        if (uVar38 == 0) break;
        uVar16 = (uint)local_88;
      }
    }
  }
  if (local_88._4_4_ != 0) {
    memset(ppbVar37,0,(long)local_88._4_4_ << 4);
  }
  if (ppbVar37 != (byte **)0x0) {
    operator_delete__(ppbVar37);
  }
LAB_00cdd850:
  lVar10 = (long)(int)param_2[1] + -1;
  *(int *)(param_2 + 1) = (int)lVar10;
  FUN_0121c4d4(*param_2 + lVar10 * 0x10);
  return;
}

