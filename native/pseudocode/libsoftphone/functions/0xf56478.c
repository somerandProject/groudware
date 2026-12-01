// rea decompile_all
// name: FUN_00f56478
// address: 0xf56478
// body: available
// range: 0xf56478-0xf56dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf56dd4 to 0xf2271c FUN_00f2271c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long * FUN_00f56478(long *param_1,long param_2)

{
  void *pvVar1;
  void *pvVar2;
  byte *pbVar3;
  byte bVar4;
  bool bVar5;
  ulong uVar6;
  undefined *puVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  size_t sVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  ulong *puVar18;
  void *pvVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  ulong uVar26;
  size_t sVar27;
  long lVar28;
  long *plVar29;
  void *local_e8;
  ulong local_d8 [2];
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong *local_a8;
  ulong local_a0;
  void *local_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [16];
  
  FUN_00f7c49c(auStack_78,param_1 + 3);
                    /* try { // try from 00f564b0 to 00f564d7 has its CatchHandler @ 00f56ea0 */
  uVar9 = FUN_00f4ce90(param_1[0xe]);
  uVar10 = FUN_00f4ce90(param_2);
  if (((uVar9 ^ uVar10) & 1) == 0) {
    uVar26 = FUN_00f4ce90(param_2);
    if ((uVar26 & 1) == 0) {
      bVar8 = true;
    }
    else {
                    /* try { // try from 00f564e0 to 00f564e7 has its CatchHandler @ 00f56dfc */
      FUN_00f4cf3c(&local_90,param_1[0xe]);
                    /* try { // try from 00f564e8 to 00f564f3 has its CatchHandler @ 00f56de4 */
      FUN_00f4cf3c(&local_a8,param_2);
      puVar18 = local_a8;
      bVar4 = (byte)local_90;
      uVar26 = (ulong)local_a8 >> 1 & 0x7f;
      if (((ulong)local_a8 & 1) != 0) {
        uVar26 = local_a0;
      }
      uVar15 = (ulong)((byte)local_90 >> 1);
      if ((local_90 & 1) != 0) {
        uVar15 = local_88;
      }
      sVar14 = uVar26;
      if (uVar15 <= uVar26) {
        sVar14 = uVar15;
      }
      if (sVar14 == 0) {
LAB_00f5655c:
        uVar9 = (uint)(uVar26 < uVar15);
        if (uVar15 < uVar26) {
          uVar9 = 0xffffffff;
        }
      }
      else {
        pvVar1 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          pvVar1 = local_80;
        }
        pvVar2 = (void *)((ulong)&local_a8 | 1);
        if (((ulong)local_a8 & 1) != 0) {
          pvVar2 = local_98;
        }
        uVar9 = memcmp(pvVar1,pvVar2,sVar14);
        if (uVar9 == 0) goto LAB_00f5655c;
      }
      bVar8 = uVar9 == 0;
      if (((ulong)puVar18 & 1) != 0) {
        operator_delete(local_98);
        bVar4 = (byte)local_90;
      }
      if ((bVar4 & 1) != 0) {
        operator_delete(local_80);
      }
    }
  }
  else {
    bVar8 = false;
  }
                    /* try { // try from 00f565a8 to 00f565ab has its CatchHandler @ 00f56e64 */
  sVar14 = FUN_00f2ea9c(param_1[0x22]);
  if (sVar14 == 0) {
    local_e8 = (void *)0x0;
  }
  else {
    local_e8 = malloc(sVar14);
    memset(local_e8,0,sVar14);
  }
  bVar5 = true;
                    /* try { // try from 00f5660c to 00f5660f has its CatchHandler @ 00f56ee0 */
  for (uVar26 = 0; uVar15 = FUN_00f2ea9c(param_1[0x22]), uVar26 < uVar15; uVar26 = uVar26 + 1) {
                    /* try { // try from 00f5661c to 00f56627 has its CatchHandler @ 00f56edc */
    FUN_00f4db08(&local_90,param_1[0xe],uVar26 & 0xffffffff);
                    /* try { // try from 00f56628 to 00f56637 has its CatchHandler @ 00f56ebc */
    FUN_00f4db08(&local_a8,param_2,uVar26 & 0xffffffff);
    uVar6 = local_90;
    pvVar1 = local_98;
    puVar18 = local_a8;
    uVar15 = (ulong)local_a8 >> 1 & 0x7f;
    if (((ulong)local_a8 & 1) != 0) {
      uVar15 = local_a0;
    }
    uVar23 = local_90 >> 1 & 0x7f;
    if ((local_90 & 1) != 0) {
      uVar23 = local_88;
    }
    sVar27 = uVar15;
    if (uVar23 <= uVar15) {
      sVar27 = uVar23;
    }
    if (sVar27 == 0) {
LAB_00f566bc:
      uVar9 = (uint)(uVar15 < uVar23);
      if (uVar23 < uVar15) {
        uVar9 = 0xffffffff;
      }
    }
    else {
      pvVar2 = (void *)((ulong)&local_90 | 1);
      if ((local_90 & 1) != 0) {
        pvVar2 = local_80;
      }
      pvVar19 = (void *)((ulong)&local_a8 | 1);
      if (((ulong)local_a8 & 1) != 0) {
        pvVar19 = local_98;
      }
      uVar9 = memcmp(pvVar2,pvVar19,sVar27);
      if (uVar9 == 0) goto LAB_00f566bc;
    }
    if (((ulong)puVar18 & 1) != 0) {
      operator_delete(pvVar1);
      uVar6 = local_90;
    }
    if ((uVar6 & 1) != 0) {
      operator_delete(local_80);
    }
    if (uVar9 != 0) {
      bVar5 = false;
      *(undefined1 *)((long)local_e8 + uVar26) = 1;
    }
  }
  if ((bool)(bVar8 & bVar5)) {
    param_1[0xe] = param_2;
    goto joined_r0x00f56dc8;
  }
                    /* try { // try from 00f56740 to 00f56747 has its CatchHandler @ 00f56e90 */
  plVar16 = operator_new(0x128);
                    /* try { // try from 00f56750 to 00f56753 has its CatchHandler @ 00f56e14 */
  FUN_00f54fe8();
                    /* try { // try from 00f5675c to 00f56787 has its CatchHandler @ 00f56e90 */
  FUN_00f1c958(plVar16,param_1[9],0,0);
  FUN_00f53dcc(plVar16,param_2,(int)param_1[0xf],0,1);
  plVar21 = param_1 + 0x1a;
  lVar17 = *plVar21;
  plVar16[0x1b] = param_1[0x1b];
  plVar16[0x1a] = lVar17;
  lVar17 = param_1[0x21];
  plVar16[0x22] = param_1[0x22];
  plVar16[0x21] = lVar17;
  lVar17 = param_1[0x23];
  plVar16[0x24] = param_1[0x24];
  plVar16[0x23] = lVar17;
  local_88 = 0;
  local_80 = (void *)0x0;
  local_90 = 0;
  plVar16[0x1d] = param_1[0x1d];
                    /* try { // try from 00f567c8 to 00f56873 has its CatchHandler @ 00f56ea8 */
  lVar17 = (**(code **)(*param_1 + 0x60))(param_1);
  iVar11 = FUN_00f4dd64(param_2);
  if (iVar11 == -1) {
    plVar29 = plVar21;
    if (&local_90 != (ulong *)(param_1 + 0xb)) {
      uVar26 = param_1[0xc];
      lVar20 = param_1[0xd];
      if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
        lVar20 = (long)param_1 + 0x59;
        uVar26 = (ulong)(*(byte *)(param_1 + 0xb) >> 1);
      }
      FUN_00f21f2c(&local_90,lVar20,uVar26);
    }
  }
  else {
    puVar18 = (ulong *)FUN_00f4dde4(param_2);
    plVar29 = param_1 + 0x1b;
    if (&local_90 != puVar18) {
      uVar26 = puVar18[1];
      pbVar3 = (byte *)puVar18[2];
      if (((byte)*puVar18 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar18 + 1);
        uVar26 = (ulong)(byte)((byte)*puVar18 >> 1);
      }
      FUN_00f21f2c(&local_90,pbVar3,uVar26);
    }
  }
  if (*plVar29 != 0) {
    lVar17 = *plVar29;
  }
  if (param_1[0x1c] != 0) {
    pvVar19 = operator_new(0x50);
    pvVar2 = local_80;
    uVar26 = local_90;
    lVar28 = param_1[0x22];
    lVar20 = param_1[0xf];
                    /* try { // try from 00f56888 to 00f568bf has its CatchHandler @ 00f56e58 */
    uVar12 = FUN_00f4dd64(param_2);
    pvVar1 = (void *)((ulong)&local_90 | 1);
    if ((uVar26 & 1) != 0) {
      pvVar1 = pvVar2;
    }
    FUN_00f30df0(pvVar19,lVar17,pvVar1,lVar28,(int)lVar20,uVar12,*(undefined4 *)(param_2 + 0x20));
    plVar16[0x1c] = (long)pvVar19;
  }
  if (bVar8) {
    plVar16[0x20] = param_1[0x20];
    if (bVar5) goto LAB_00f56a18;
LAB_00f568e0:
    if (sVar14 != 0) {
      sVar27 = 0;
      plVar29 = param_1 + 0x13;
      do {
        if (*(char *)((long)local_e8 + sVar27) == '\0') {
                    /* try { // try from 00f56924 to 00f5692b has its CatchHandler @ 00f56e9c */
          lVar17 = FUN_00f2ea74(param_1[0x22],sVar27 & 0xffffffff);
          plVar25 = (long *)*plVar29;
          uVar26 = *(ulong *)(lVar17 + 8);
          if (plVar25 == (long *)0x0) {
LAB_00f5697c:
            lVar17 = 0;
          }
          else {
            plVar22 = plVar29;
            do {
                    /* try { // try from 00f56940 to 00f5694b has its CatchHandler @ 00f56f00 */
              uVar15 = FUN_00f7873c(param_1 + 0x15,plVar25[4],uVar26);
              lVar17 = 8;
              if ((uVar15 & 1) == 0) {
                lVar17 = 0;
                plVar22 = plVar25;
              }
              plVar25 = *(long **)((long)plVar25 + lVar17);
            } while (plVar25 != (long *)0x0);
                    /* try { // try from 00f5696c to 00f569ef has its CatchHandler @ 00f56eb4 */
            if ((plVar22 == plVar29) ||
               (uVar15 = FUN_00f7873c(param_1 + 0x15,uVar26,plVar22[4]), (uVar15 & 1) != 0))
            goto LAB_00f5697c;
            lVar17 = plVar22[5];
          }
          FUN_00f7c49c(&local_a8,lVar17 + 0x30);
          *(int *)(lVar17 + 0x28) = *(int *)(lVar17 + 0x28) + 1;
          FUN_00f7c4a8(&local_a8);
          *(long **)(lVar17 + 0x18) = plVar16;
          local_c0 = uVar26;
          if (((char)plVar16[0x17] != '\0') || (*(char *)((long)plVar16 + 0xb9) != '\0')) {
            FUN_00f577d4(plVar16 + 0x11,uVar26,0,0);
          }
          local_a8 = &local_c0;
          lVar20 = FUN_00f576c0(plVar16 + 0x12,&local_c0,&DAT_002e32f0,&local_a8,local_d8);
          *(long *)(lVar20 + 0x28) = lVar17;
        }
        sVar27 = sVar27 + 1;
      } while (sVar27 != sVar14);
    }
                    /* try { // try from 00f56b30 to 00f56b67 has its CatchHandler @ 00f56ea8 */
    uVar26 = FUN_00f4afe8(param_2);
    if ((uVar26 & 1) == 0) {
      lVar17 = (**(code **)(*param_1 + 0x60))(param_1);
    }
    else {
      lVar17 = *plVar21;
    }
    FUN_00f54a30(plVar16,lVar17,(int)param_1[0xf]);
  }
  else {
    plVar16[0x20] = 0;
                    /* try { // try from 00f56a08 to 00f56a0f has its CatchHandler @ 00f56ea8 */
    FUN_00f54740(plVar16);
    if (!bVar5) goto LAB_00f568e0;
LAB_00f56a18:
    plVar29 = (long *)param_1[0x12];
    if (param_1 + 0x13 != plVar29) {
      do {
        local_d8[0] = plVar29[4];
                    /* try { // try from 00f56a5c to 00f56ae3 has its CatchHandler @ 00f56eb8 */
        local_a8 = local_d8;
        lVar17 = FUN_00f576c0(param_1 + 0x12,local_d8,&DAT_002e32f0,&local_a8,&local_c0);
        lVar17 = *(long *)(lVar17 + 0x28);
        FUN_00f7c49c(&local_a8,lVar17 + 0x30);
        *(int *)(lVar17 + 0x28) = *(int *)(lVar17 + 0x28) + 1;
        FUN_00f7c4a8(&local_a8);
        *(long **)(lVar17 + 0x18) = plVar16;
        local_c0 = local_d8[0];
        if (((char)plVar16[0x17] != '\0') || (*(char *)((long)plVar16 + 0xb9) != '\0')) {
          FUN_00f577d4(plVar16 + 0x11,local_d8[0],0,0);
        }
        local_a8 = &local_c0;
        lVar20 = FUN_00f576c0(plVar16 + 0x12,&local_c0,&DAT_002e32f0,&local_a8,auStack_70);
        *(long *)(lVar20 + 0x28) = lVar17;
        plVar25 = (long *)plVar29[1];
        if ((long *)plVar29[1] == (long *)0x0) {
          plVar25 = plVar29 + 2;
          plVar22 = (long *)*plVar25;
          if ((long *)*plVar22 != plVar29) {
            do {
              lVar17 = *plVar25;
              plVar25 = (long *)(lVar17 + 0x10);
              plVar22 = (long *)*plVar25;
            } while (*plVar22 != lVar17);
          }
        }
        else {
          do {
            plVar22 = plVar25;
            plVar25 = (long *)*plVar22;
          } while ((long *)*plVar22 != (long *)0x0);
        }
        plVar29 = plVar22;
      } while (param_1 + 0x13 != plVar22);
    }
  }
  if (plVar16[0x19] == 0) {
                    /* try { // try from 00f56b98 to 00f56b9b has its CatchHandler @ 00f56eb0 */
    for (uVar26 = 0; uVar15 = FUN_00f2ea9c(param_1[0x22]), uVar26 < uVar15; uVar26 = uVar26 + 1) {
                    /* try { // try from 00f56ba8 to 00f56baf has its CatchHandler @ 00f56eac */
      lVar17 = FUN_00f2ea74(param_1[0x22],uVar26 & 0xffffffff);
      if ((*(char *)(lVar17 + 0x10) != '\0') && (*(char *)(lVar17 + 0x1b) == '\0')) {
                    /* try { // try from 00f56bc4 to 00f56beb has its CatchHandler @ 00f56e98 */
        uVar15 = FUN_00f4afe8(param_2);
        if ((uVar15 & 1) == 0) {
          lVar20 = (**(code **)(*param_1 + 0x60))(param_1);
        }
        else {
          lVar20 = *plVar21;
        }
                    /* try { // try from 00f56bf4 to 00f56bff has its CatchHandler @ 00f56e6c */
        FUN_00f4db08(&local_a8,param_2,*(undefined4 *)(lVar17 + 0x14));
                    /* try { // try from 00f56c04 to 00f56c0b has its CatchHandler @ 00f56e70 */
        uVar15 = FUN_00f4d278(param_2,*(undefined4 *)(lVar17 + 0x14));
        if ((uVar15 & 1) == 0) {
                    /* try { // try from 00f56c34 to 00f56c43 has its CatchHandler @ 00f56e48 */
          FUN_00f1c8c0(local_d8,&DAT_00271aca);
          puVar7 = PTR_DAT_0141b848;
          sVar14 = strlen(PTR_DAT_0141b848);
                    /* try { // try from 00f56c5c to 00f56c67 has its CatchHandler @ 00f56e28 */
          puVar18 = (ulong *)FUN_00f1cf34(local_d8,puVar7,sVar14);
          local_b0 = (void *)puVar18[2];
          uStack_b8 = puVar18[1];
          local_c0 = *puVar18;
          puVar18[1] = 0;
          puVar18[2] = 0;
          *puVar18 = 0;
          if ((local_d8[0] & 1) != 0) {
            operator_delete(local_c8);
          }
          pvVar1 = local_b0;
          uVar6 = local_c0;
          uVar15 = (ulong)local_a8 >> 1 & 0x7f;
          if (((ulong)local_a8 & 1) != 0) {
            uVar15 = local_a0;
          }
          if ((local_c0 & 1) == 0) {
            uVar23 = (ulong)((byte)local_c0 >> 1);
            uVar24 = uVar23;
          }
          else {
            uVar23 = (ulong)((byte)local_c0 >> 1);
            uVar24 = uStack_b8;
          }
          pvVar2 = (void *)((ulong)&local_c0 | 1);
          if ((local_c0 & 1) != 0) {
            pvVar2 = local_b0;
            uVar23 = uStack_b8;
          }
          if ((uVar23 == 0xffffffffffffffff) || (uVar15 < uVar24)) {
                    /* try { // try from 00f56dd0 to 00f56dd7 has its CatchHandler @ 00f56dd8 */
                    /* WARNING: Subroutine does not return */
            FUN_00f2271c(&local_a8);
          }
          sVar14 = uVar23;
          if (uVar24 <= uVar23) {
            sVar14 = uVar24;
          }
          pvVar19 = (void *)((ulong)&local_a8 | 1);
          if (sVar14 == 0) {
            if (uVar24 == uVar23) {
              if (((ulong)local_a8 & 1) != 0) {
                pvVar19 = local_98;
              }
              goto LAB_00f56d3c;
            }
            iVar11 = 0;
          }
          else {
            if (((ulong)local_a8 & 1) != 0) {
              pvVar19 = local_98;
            }
            iVar13 = memcmp((void *)((long)pvVar19 + (uVar15 - uVar24)),pvVar2,sVar14);
            iVar11 = 0;
            if ((uVar24 == uVar23) && (iVar13 == 0)) {
LAB_00f56d3c:
                    /* try { // try from 00f56d40 to 00f56d4b has its CatchHandler @ 00f56e04 */
              lVar17 = FUN_00f72830(lVar20,pvVar19,(int)param_1[0xf]);
              plVar16[0x19] = lVar17;
              iVar11 = 10;
            }
          }
          if ((uVar6 & 1) != 0) {
            operator_delete(pvVar1);
          }
        }
        else {
          iVar11 = 0xc;
        }
        if (((ulong)local_a8 & 1) != 0) {
          operator_delete(local_98);
        }
        if ((iVar11 != 0) && (iVar11 != 0xc)) break;
      }
    }
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  param_1[0x18] = 0;
  param_1[0x1d] = 0;
  *plVar21 = 0;
  param_1[0x1b] = 0;
  param_1[0x24] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  if ((long *)param_1[0x19] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x19] + 8))();
  }
  param_1[0x19] = 0;
  param_1 = plVar16;
joined_r0x00f56dc8:
  if (local_e8 != (void *)0x0) {
    free(local_e8);
  }
  FUN_00f7c4a8(auStack_78);
  return param_1;
}

