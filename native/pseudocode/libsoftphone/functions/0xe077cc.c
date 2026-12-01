// rea decompile_all
// name: FUN_00e077cc
// address: 0xe077cc
// body: available
// range: 0xe077cc-0xe07dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e077cc(long param_1,long param_2,undefined8 *param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  undefined4 *__s2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  char **ppcVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  ulong uVar19;
  ulong uVar20;
  uint local_160;
  uint local_15c;
  uint local_150;
  uint local_148;
  char *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  char *local_78;
  undefined4 local_70;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar10 = (int)uVar3 % 0x80;
  iVar5 = 0x80 - iVar10;
  if (iVar1 <= 0x80 - iVar10) {
    iVar5 = iVar1;
  }
  uVar9 = uVar3;
  if ((iVar5 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar9 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar9) {
      uVar3 = uVar9;
    }
    iVar10 = uVar9 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar10 * 8 + 0x498) = "indexOfMostRecentMatchingContact";
  *(uint *)(param_1 + 0x494) = uVar9 + 1;
  uVar3 = *(uint *)(param_1 + 0xb8);
  uStack_88 = param_3[1];
  local_90 = *param_3;
  uVar8 = FUN_00e20334(&local_90);
  plVar2 = (long *)(param_4 + 0x10);
  local_70 = 6;
  local_78 = "Params";
  uVar9 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
  if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar12 == 0)) {
    lVar12 = FUN_0122c33c();
  }
  local_a0 = "+sip.instance";
  local_98 = 0xd;
  lVar12 = FUN_008f6710(lVar12 + 0x20,&local_a0);
  puVar16 = *(undefined4 **)(lVar12 + 8);
  iVar1 = puVar16[-1];
  __s2 = &DAT_002bc31a;
  if (puVar16 != (undefined4 *)0x0) {
    __s2 = puVar16;
  }
  if (iVar1 == 0) {
    local_78 = "Uri";
    local_70 = 3;
    uVar9 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
    if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar12 == 0)) {
      lVar12 = FUN_0122c33c();
    }
    local_78 = "Params";
    local_70 = 6;
    uVar9 = FUN_0122bc3c((long *)(lVar12 + 0x10),&local_78,0xffffffff);
    if (((int)uVar9 < 0) ||
       (lVar12 = *(long *)(*(long *)(lVar12 + 0x10) + (ulong)uVar9 * 8), lVar12 == 0)) {
      lVar12 = FUN_0122c33c();
    }
    ppcVar15 = &local_c0;
    local_b8 = 9;
    local_c0 = "rinstance";
  }
  else {
    local_78 = "Params";
    local_70 = 6;
    uVar9 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
    if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar12 == 0)) {
      lVar12 = FUN_0122c33c();
    }
    ppcVar15 = &local_b0;
    local_a8 = 6;
    local_b0 = "reg-id";
  }
  lVar12 = FUN_008f6710(lVar12 + 0x20,ppcVar15);
  puVar17 = *(undefined4 **)(lVar12 + 8);
  local_15c = *(uint *)(param_2 + 0x18);
  puVar16 = &DAT_002bc31a;
  if (puVar17 != (undefined4 *)0x0) {
    puVar16 = puVar17;
  }
  if (local_15c == 0) {
    uVar9 = 0;
    local_148 = 0;
  }
  else {
    uVar20 = 0;
    iVar5 = puVar17[-1];
    local_160 = 0;
    local_150 = 0;
    local_148 = local_15c;
    do {
      local_78 = "Params";
      local_70 = 6;
      plVar2 = (long *)(*(long *)(*(long *)(param_2 + 0x10) + uVar20 * 8) + 0x10);
      uVar9 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
      if (((int)uVar9 < 0) || (lVar12 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar12 == 0)) {
        lVar12 = FUN_0122c33c();
      }
      local_78 = "Uri";
      local_70 = 3;
      uVar9 = FUN_0122bc3c(plVar2,&local_78,0xffffffff);
      if (((int)uVar9 < 0) || (lVar13 = *(long *)(*plVar2 + (ulong)uVar9 * 8), lVar13 == 0)) {
        lVar13 = FUN_0122c33c();
      }
      local_78 = "Params";
      local_70 = 6;
      uVar9 = FUN_0122bc3c((long *)(lVar13 + 0x10),&local_78,0xffffffff);
      if (((int)uVar9 < 0) ||
         (lVar13 = *(long *)(*(long *)(lVar13 + 0x10) + (ulong)uVar9 * 8), lVar13 == 0)) {
        lVar13 = FUN_0122c33c();
        if (iVar1 == 0) goto LAB_00e07b1c;
LAB_00e07af4:
        ppcVar15 = &local_e0;
        local_d8 = 6;
        local_e0 = "reg-id";
        lVar13 = lVar12;
      }
      else {
        if (iVar1 != 0) goto LAB_00e07af4;
LAB_00e07b1c:
        local_c8 = 9;
        ppcVar15 = &local_d0;
        local_d0 = "rinstance";
      }
      lVar13 = FUN_008f6710(lVar13 + 0x20,ppcVar15);
      puVar18 = *(undefined4 **)(lVar13 + 8);
      puVar17 = &DAT_002bc31a;
      if (puVar18 != (undefined4 *)0x0) {
        puVar17 = puVar18;
      }
      if ((puVar18[-1] == iVar5) &&
         ((iVar5 == 0 || (iVar10 = memcmp(puVar17,puVar16,(long)iVar5), iVar10 == 0)))) {
        if (iVar1 != 0) {
          local_f0 = "+sip.instance";
          local_e8 = 0xd;
          lVar13 = FUN_008f6710(lVar12 + 0x20,&local_f0);
          puVar17 = *(undefined4 **)(lVar13 + 8);
          if (puVar17[-1] == iVar1) {
            puVar18 = &DAT_002bc31a;
            if (puVar17 != (undefined4 *)0x0) {
              puVar18 = puVar17;
            }
            iVar10 = memcmp(puVar18,__s2,(long)iVar1);
            if (iVar10 == 0) goto LAB_00e07d18;
          }
          goto LAB_00e07bb8;
        }
LAB_00e07d18:
        local_110 = "expires";
        local_108 = 7;
        lVar12 = FUN_008f6710(lVar12 + 0x20,&local_110);
        puVar17 = *(undefined4 **)(lVar12 + 8);
        local_100 = &DAT_002bc31a;
        if (puVar17 != (undefined4 *)0x0) {
          local_100 = puVar17;
        }
        local_f8 = puVar17[-1];
        uVar11 = FUN_00e20334(&local_100,uVar8);
        uVar9 = (uint)uVar20;
        if (uVar11 <= local_160 && local_15c != *(uint *)(param_2 + 0x18)) {
          uVar9 = local_15c;
          uVar11 = local_160;
        }
        local_160 = uVar11;
        local_15c = uVar9;
      }
      else {
LAB_00e07bb8:
        lVar13 = *(long *)(lVar12 + 0x20);
        uVar9 = *(uint *)(lVar12 + 0x28);
        uVar11 = local_150;
        uVar6 = local_148;
        if (uVar9 == 0) {
          uVar19 = 0;
LAB_00e07c18:
          if ((uint)uVar19 == uVar9) goto LAB_00e07c20;
        }
        else {
          uVar19 = 0;
          do {
            pvVar14 = (void *)**(undefined8 **)(lVar13 + uVar19 * 8);
            iVar4 = *(int *)((long)pvVar14 + -4);
            bVar7 = iVar4 == 9;
            iVar10 = iVar4;
            if (8 < iVar4) {
              iVar10 = 9;
            }
            if (iVar10 != 0) {
              iVar10 = memcmp(pvVar14,"rinstance",(long)iVar10);
              bVar7 = false;
              if (iVar10 == 0) {
                bVar7 = iVar4 == 9;
              }
            }
            if (bVar7) goto LAB_00e07c18;
            uVar19 = uVar19 + 1;
          } while (uVar9 != uVar19);
LAB_00e07c20:
          if (uVar9 == 0) {
            uVar19 = 0;
LAB_00e07c70:
            if ((uint)uVar19 != uVar9) goto LAB_00e07a38;
          }
          else {
            uVar19 = 0;
            do {
              pvVar14 = (void *)**(undefined8 **)(lVar13 + uVar19 * 8);
              iVar4 = *(int *)((long)pvVar14 + -4);
              bVar7 = iVar4 == 6;
              iVar10 = iVar4;
              if (5 < iVar4) {
                iVar10 = 6;
              }
              if (iVar10 != 0) {
                iVar10 = memcmp(pvVar14,"reg-id",(long)iVar10);
                bVar7 = false;
                if (iVar10 == 0) {
                  bVar7 = iVar4 == 6;
                }
              }
              if (bVar7) goto LAB_00e07c70;
              uVar19 = uVar19 + 1;
            } while (uVar9 != uVar19);
          }
          local_130 = "expires";
          local_128 = 7;
          lVar12 = FUN_008f6710((long *)(lVar12 + 0x20),&local_130);
          puVar17 = *(undefined4 **)(lVar12 + 8);
          local_120 = &DAT_002bc31a;
          if (puVar17 != (undefined4 *)0x0) {
            local_120 = puVar17;
          }
          local_118 = puVar17[-1];
          uVar9 = FUN_00e20334(&local_120,uVar8);
          if (uVar9 <= uVar3) {
            uVar11 = uVar9;
            uVar6 = (uint)uVar20;
            if (uVar9 <= local_150 && local_148 != *(uint *)(param_2 + 0x18)) {
              uVar11 = local_150;
              uVar6 = local_148;
            }
          }
        }
LAB_00e07a38:
        local_148 = uVar6;
        local_150 = uVar11;
      }
      uVar9 = *(uint *)(param_2 + 0x18);
      uVar20 = uVar20 + 1;
    } while (uVar20 != uVar9);
  }
  if (local_15c != uVar9) {
    local_148 = local_15c;
  }
  uVar3 = 0;
  if (local_148 != 1 || uVar9 != 1) {
    uVar3 = local_148;
  }
  return uVar3;
}

