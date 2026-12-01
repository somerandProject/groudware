// rea decompile_all
// name: FUN_00b69bac
// address: 0xb69bac
// body: available
// range: 0xb69bac-0xb69fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00b69bac(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  ulong uVar10;
  void *pvVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined4 local_18c;
  undefined4 *local_170;
  undefined4 local_168;
  char *local_160;
  undefined8 uStack_158;
  undefined4 *local_150;
  undefined4 local_148;
  undefined4 *local_140;
  undefined4 local_138;
  char *local_130;
  undefined8 uStack_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  char *local_100;
  undefined8 uStack_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined *local_78;
  undefined4 local_70;
  
  if (*(int *)(*param_2 + -4) == 0) {
    iVar1 = (int)param_2[5];
    if ((*(int *)(param_2[1] + -4) == 0 && (int)param_2[3] == 0) && iVar1 == 0) {
      local_70 = 3;
      local_78 = &DAT_00275be3;
      local_b0 = FUN_0121b4a8(&local_78);
                    /* try { // try from 00b69cc0 to 00b69ccb has its CatchHandler @ 00b69fe4 */
      FUN_0122c578(&local_a8,&local_b0);
      lVar19 = param_2[1];
      lVar16 = *param_2;
      lVar14 = param_2[2];
      param_2[1] = lStack_a0;
      *param_2 = local_a8;
      lVar17 = param_2[3];
      param_2[2] = local_98;
      param_2[3] = local_90;
      lVar15 = param_2[4];
      lVar18 = param_2[5];
      param_2[4] = local_88;
      param_2[5] = local_80;
      local_a8 = lVar16;
      lStack_a0 = lVar19;
      local_98 = lVar14;
      local_90 = lVar17;
      local_88 = lVar15;
      local_80 = lVar18;
      FUN_0122c6f4(&local_a8);
      if (*(int *)(local_b0 + -4) != 0) {
        pvVar11 = (void *)(local_b0 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
        if (iVar1 == 1) {
          operator_delete__(pvVar11);
        }
      }
      goto LAB_00b69d50;
    }
  }
  else {
    iVar1 = (int)param_2[5];
  }
  if (iVar1 != 0) {
    iVar13 = iVar1;
    while( true ) {
      iVar13 = iVar13 + -1;
      lVar15 = param_2[4];
      lVar14 = (long)iVar1 + -1;
      *(int *)(param_2 + 5) = (int)lVar14;
      plVar9 = *(long **)(lVar15 + lVar14 * 8);
      if (plVar9 != (long *)0x0) {
        if (*(int *)(plVar9[1] + -4) != 0) {
          pvVar11 = (void *)(plVar9[1] + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar1 == 1) {
            operator_delete__(pvVar11);
          }
        }
        if (*(int *)(*plVar9 + -4) != 0) {
          pvVar11 = (void *)(*plVar9 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar11);
          if (iVar1 == 1) {
            operator_delete__(pvVar11);
          }
        }
        operator_delete(plVar9);
      }
      *(undefined8 *)(lVar15 + lVar14 * 8) = 0xffffffffffffffff;
      if (iVar13 == 0) break;
      iVar1 = (int)param_2[5];
    }
  }
LAB_00b69d50:
  uVar10 = (ulong)*(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) == 0) {
    local_18c = 0;
  }
  else {
    local_18c = 0;
    puVar12 = *(undefined8 **)(param_1 + 0x10);
    do {
      puVar8 = (undefined8 *)*puVar12;
      psVar4 = (short *)*puVar8;
      if ((*(int *)(psVar4 + -2) == 3) && (*psVar4 == 0x7275 && (char)psVar4[1] == 'i')) {
        puVar5 = (undefined4 *)puVar8[1];
        local_b8 = puVar5[-1];
        local_c0 = &DAT_002bc31a;
        if (puVar5 != (undefined4 *)0x0) {
          local_c0 = puVar5;
        }
        local_e0 = &DAT_002bc31a;
        uStack_c8 = 7;
        local_d0 = "extProv";
        local_d8 = 0;
        uVar3 = FUN_00b68d60(&local_c0,&local_d0,&local_e0,param_2);
        if ((uVar3 & 1) == 0) {
          puVar5 = (undefined4 *)puVar8[1];
          local_e8 = puVar5[-1];
          local_f0 = &DAT_002bc31a;
          if (puVar5 != (undefined4 *)0x0) {
            local_f0 = puVar5;
          }
          uStack_f8 = 7;
          local_100 = "extProv";
          local_110 = &DAT_002bc31a;
          local_108 = 0;
          FUN_00b68fe0(&local_f0,&local_100,&local_110,param_2);
          local_18c = 1;
        }
      }
      puVar12 = puVar12 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  iVar1 = (int)param_2[3];
  lVar14 = (long)iVar1;
  do {
    if (iVar1 == 0) {
      return local_18c;
    }
    lVar14 = lVar14 + -1;
    local_78 = &DAT_0028a69f;
    plVar9 = (long *)(*(long *)(param_2[2] + lVar14 * 8) + 0x10);
    local_70 = 3;
    uVar2 = FUN_0122bc3c(plVar9,&local_78,0xffffffff);
    if (((int)uVar2 < 0) || (lVar15 = *(long *)(*plVar9 + (ulong)uVar2 * 8), lVar15 == 0)) {
      lVar15 = FUN_0122c33c();
    }
    puVar5 = *(undefined4 **)(lVar15 + 8);
    local_118 = puVar5[-1];
    local_120 = &DAT_002bc31a;
    if (puVar5 != (undefined4 *)0x0) {
      local_120 = puVar5;
    }
    uStack_128 = 7;
    local_130 = "extProv";
    local_140 = &DAT_002bc31a;
    local_138 = 0;
    uVar10 = FUN_00b68d60(&local_120,&local_130,&local_140,param_2);
    if ((uVar10 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x18);
      if ((int)uVar2 < 1) {
        uVar10 = 0;
LAB_00b69fb0:
        if ((uint)uVar10 != uVar2) goto LAB_00b69eb8;
      }
      else {
        puVar6 = *(undefined4 **)(lVar15 + 8);
        uVar10 = 0;
        lVar16 = *(long *)(param_1 + 0x10);
        iVar1 = puVar6[-1];
        puVar5 = &DAT_002bc31a;
        if (puVar6 != (undefined4 *)0x0) {
          puVar5 = puVar6;
        }
        do {
          puVar7 = *(undefined4 **)(*(long *)(lVar16 + uVar10 * 8) + 8);
          puVar6 = &DAT_002bc31a;
          if (puVar7 != (undefined4 *)0x0) {
            puVar6 = puVar7;
          }
          if ((puVar7[-1] == iVar1) &&
             ((iVar1 == 0 || (iVar13 = memcmp(puVar6,puVar5,(long)iVar1), iVar13 == 0))))
          goto LAB_00b69fb0;
          uVar10 = uVar10 + 1;
        } while (uVar2 != uVar10);
      }
      puVar5 = *(undefined4 **)(lVar15 + 8);
      local_148 = puVar5[-1];
      local_150 = &DAT_002bc31a;
      if (puVar5 != (undefined4 *)0x0) {
        local_150 = puVar5;
      }
      uStack_158 = 7;
      local_160 = "extProv";
      local_170 = &DAT_002bc31a;
      local_168 = 0;
      FUN_00b69638(&local_150,&local_160,&local_170,param_2);
      local_18c = 1;
    }
LAB_00b69eb8:
    iVar1 = (int)lVar14;
  } while( true );
}

