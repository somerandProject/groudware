// rea decompile_all
// name: FUN_0110a480
// address: 0x110a480
// body: available
// range: 0x110a480-0x110ac47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0110a480(undefined8 param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  short *psVar9;
  char *pcVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  
  lVar13 = *(long *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x28) == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = 0;
    while( true ) {
      pvVar6 = (void *)**(undefined8 **)(lVar13 + lVar14 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 6;
      iVar4 = iVar2;
      if (5 < iVar2) {
        iVar4 = 6;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,"scheme",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 6;
        }
      }
      if (bVar3) break;
      lVar14 = lVar14 + 1;
    }
  }
  lVar13 = *(long *)(lVar13 + (long)(int)lVar14 * 8);
  puVar8 = *(undefined4 **)(lVar13 + 8);
  local_a0 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_a0 = puVar8;
  }
  local_98 = puVar8[-1];
  uVar7 = FUN_0121d03c(param_1,&local_a0);
  FUN_0121d138(uVar7,0x3a,1);
  psVar9 = *(short **)(lVar13 + 8);
  if ((*(int *)(psVar9 + -2) == 3) && (*psVar9 == 0x6574 && (char)psVar9[1] == 'l')) {
    uVar5 = *(uint *)(param_2 + 0x28);
    lVar13 = *(long *)(param_2 + 0x20);
    if (uVar5 == 0) {
      uVar16 = 0;
LAB_0110a998:
      if (((uint)uVar16 != uVar5) &&
         (lVar13 = *(long *)(lVar13 + (long)(int)(uint)uVar16 * 8), lVar13 != 0)) {
        puVar8 = *(undefined4 **)(lVar13 + 8);
        local_b0 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_b0 = puVar8;
        }
        local_a8 = puVar8[-1];
        FUN_0110ac48(param_1,&local_b0,param_3);
      }
    }
    else {
      uVar16 = 0;
      do {
        pvVar6 = (void *)**(undefined8 **)(lVar13 + uVar16 * 8);
        iVar2 = *(int *)((long)pvVar6 + -4);
        bVar3 = iVar2 == 4;
        iVar4 = iVar2;
        if (3 < iVar2) {
          iVar4 = 4;
        }
        if (iVar4 != 0) {
          iVar4 = memcmp(pvVar6,&DAT_002ab026,(long)iVar4);
          bVar3 = false;
          if (iVar4 == 0) {
            bVar3 = iVar2 == 4;
          }
        }
        if (bVar3) goto LAB_0110a998;
        uVar16 = uVar16 + 1;
      } while (uVar5 != uVar16);
    }
    goto LAB_0110a9d0;
  }
  uVar5 = *(uint *)(param_2 + 0x28);
  lVar13 = *(long *)(param_2 + 0x20);
  if (uVar5 == 0) {
    uVar16 = 0;
LAB_0110a5d0:
    if ((uint)uVar16 == uVar5) goto LAB_0110a5d8;
    lVar14 = *(long *)(lVar13 + (long)(int)(uint)uVar16 * 8);
    if (uVar5 != 0) goto LAB_0110a5e0;
LAB_0110a638:
    uVar16 = 0;
LAB_0110a63c:
    if ((uint)uVar16 == uVar5) goto LAB_0110a644;
    lVar12 = *(long *)(lVar13 + (long)(int)(uint)uVar16 * 8);
    if (lVar14 == 0 && lVar12 == 0) goto LAB_0110a8ec;
LAB_0110a650:
    if (lVar14 != 0) {
      puVar8 = *(undefined4 **)(lVar14 + 8);
      local_c0 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_c0 = puVar8;
      }
      local_b8 = puVar8[-1];
      FUN_0110ac48(param_1,&local_c0,param_3);
    }
    local_68 = 10;
    local_70 = "UserParams";
    local_c8 = param_3;
    uVar5 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
    if (((-1 < (int)uVar5) &&
        (lVar13 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar5 * 8), lVar13 != 0)) &&
       (*(int *)(lVar13 + 0x28) != 0)) {
      uVar16 = 0;
      do {
        puVar15 = *(undefined8 **)(*(long *)(lVar13 + 0x20) + uVar16 * 8);
        FUN_0121d138(param_1,0x3b,1);
        pcVar10 = (char *)*puVar15;
        local_70 = "";
        if (pcVar10 != (char *)0x0) {
          local_70 = pcVar10;
        }
        local_68 = *(undefined4 *)(pcVar10 + -4);
        FUN_01117ee4(param_1,&local_70,&local_c8);
        pcVar10 = (char *)puVar15[1];
        iVar4 = *(int *)(pcVar10 + -4);
        if (iVar4 != 0) {
          if (((iVar4 < 2) || (*pcVar10 != '\"')) || (pcVar10[iVar4 - 1] != '\"')) {
            uVar7 = FUN_0121d138(param_1,0x3d,1);
            puVar8 = (undefined4 *)puVar15[1];
            local_90 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              local_90 = puVar8;
            }
            local_88 = puVar8[-1];
            FUN_01117ee4(uVar7,&local_90,&local_c8);
          }
          else {
            uVar7 = FUN_0121d138(param_1,0x3d,1);
            puVar8 = (undefined4 *)puVar15[1];
            local_80 = &DAT_002bc31a;
            if (puVar8 != (undefined4 *)0x0) {
              local_80 = puVar8;
            }
            local_78 = puVar8[-1];
            FUN_0121d03c(uVar7,&local_80);
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != *(uint *)(lVar13 + 0x28));
    }
    if (lVar12 != 0) {
      uVar7 = FUN_0121d138(param_1,0x3a,1);
      puVar8 = *(undefined4 **)(lVar12 + 8);
      local_d8 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_d8 = puVar8;
      }
      local_d0 = puVar8[-1];
      FUN_0110adb4(uVar7,&local_d8);
    }
    FUN_0121d138(param_1,0x40,1);
    lVar13 = *(long *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0x28) != 0) goto LAB_0110a8f0;
LAB_0110a804:
    lVar14 = 0;
  }
  else {
    uVar16 = 0;
    do {
      pvVar6 = (void *)**(undefined8 **)(lVar13 + uVar16 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,&DAT_002ab026,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_0110a5d0;
      uVar16 = uVar16 + 1;
    } while (uVar5 != uVar16);
LAB_0110a5d8:
    lVar14 = 0;
    if (uVar5 == 0) goto LAB_0110a638;
LAB_0110a5e0:
    uVar16 = 0;
    do {
      pvVar6 = (void *)**(undefined8 **)(lVar13 + uVar16 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 8;
      iVar4 = iVar2;
      if (7 < iVar2) {
        iVar4 = 8;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,"password",(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 8;
        }
      }
      if (bVar3) goto LAB_0110a63c;
      uVar16 = uVar16 + 1;
    } while (uVar5 != uVar16);
LAB_0110a644:
    lVar12 = 0;
    if (lVar14 != 0) goto LAB_0110a650;
LAB_0110a8ec:
    if (uVar5 == 0) goto LAB_0110a804;
LAB_0110a8f0:
    lVar14 = 0;
    while( true ) {
      pvVar6 = (void *)**(undefined8 **)(lVar13 + lVar14 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,&DAT_0029e439,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) break;
      lVar14 = lVar14 + 1;
    }
  }
  puVar8 = *(undefined4 **)(*(long *)(lVar13 + (long)(int)lVar14 * 8) + 8);
  local_e8 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_e8 = puVar8;
  }
  local_e0 = puVar8[-1];
  FUN_0121d03c(param_1,&local_e8);
  uVar5 = *(uint *)(param_2 + 0x28);
  lVar13 = *(long *)(param_2 + 0x20);
  if (uVar5 == 0) {
    uVar16 = 0;
LAB_0110a890:
    if ((((uint)uVar16 != uVar5) &&
        (lVar13 = *(long *)(lVar13 + (long)(int)(uint)uVar16 * 8), lVar13 != 0)) &&
       (*(int *)(*(long *)(lVar13 + 8) + -4) != 0)) {
      uVar7 = FUN_0121d138(param_1,0x3a,1);
      puVar8 = *(undefined4 **)(lVar13 + 8);
      local_f8 = &DAT_002bc31a;
      if (puVar8 != (undefined4 *)0x0) {
        local_f8 = puVar8;
      }
      local_f0 = puVar8[-1];
      FUN_0121d03c(uVar7,&local_f8);
    }
  }
  else {
    uVar16 = 0;
    do {
      pvVar6 = (void *)**(undefined8 **)(lVar13 + uVar16 * 8);
      iVar2 = *(int *)((long)pvVar6 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar6,&DAT_00277c5c,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_0110a890;
      uVar16 = uVar16 + 1;
    } while (uVar5 != uVar16);
  }
LAB_0110a9d0:
  plVar1 = (long *)(param_2 + 0x10);
  local_70 = "Params";
  local_68 = 6;
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((-1 < (int)uVar5) && (lVar13 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar13 != 0)) &&
     (*(int *)(lVar13 + 0x28) != 0)) {
    uVar16 = 0;
    do {
      puVar15 = *(undefined8 **)(*(long *)(lVar13 + 0x20) + uVar16 * 8);
      FUN_0121d138(param_1,0x3b,1);
      pcVar10 = (char *)*puVar15;
      local_70 = "";
      if (pcVar10 != (char *)0x0) {
        local_70 = pcVar10;
      }
      local_68 = *(undefined4 *)(pcVar10 + -4);
      FUN_01118060(param_1,&local_70);
      pcVar10 = (char *)puVar15[1];
      iVar4 = *(int *)(pcVar10 + -4);
      if (iVar4 != 0) {
        if (((iVar4 < 2) || (*pcVar10 != '\"')) || (pcVar10[iVar4 - 1] != '\"')) {
          uVar7 = FUN_0121d138(param_1,0x3d,1);
          puVar8 = (undefined4 *)puVar15[1];
          local_90 = &DAT_002bc31a;
          if (puVar8 != (undefined4 *)0x0) {
            local_90 = puVar8;
          }
          local_88 = puVar8[-1];
          FUN_01118060(uVar7,&local_90);
        }
        else {
          uVar7 = FUN_0121d138(param_1,0x3d,1);
          puVar8 = (undefined4 *)puVar15[1];
          local_80 = &DAT_002bc31a;
          if (puVar8 != (undefined4 *)0x0) {
            local_80 = puVar8;
          }
          local_78 = puVar8[-1];
          FUN_0121d03c(uVar7,&local_80);
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(lVar13 + 0x28));
  }
  local_68 = 7;
  local_70 = "Headers";
  uVar5 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
  if (((-1 < (int)uVar5) && (lVar13 = *(long *)(*plVar1 + (ulong)uVar5 * 8), lVar13 != 0)) &&
     (*(int *)(lVar13 + 0x28) != 0)) {
    uVar16 = 0;
    do {
      uVar11 = 0x3f;
      if (uVar16 != 0) {
        uVar11 = 0x26;
      }
      puVar15 = *(undefined8 **)(*(long *)(lVar13 + 0x20) + uVar16 * 8);
      FUN_0121d138(param_1,uVar11,1);
      pcVar10 = (char *)*puVar15;
      local_70 = "";
      if (pcVar10 != (char *)0x0) {
        local_70 = pcVar10;
      }
      local_68 = *(undefined4 *)(pcVar10 + -4);
      FUN_011181c8(param_1,&local_70);
      pcVar10 = (char *)puVar15[1];
      if (((*(int *)(pcVar10 + -4) < 2) || (*pcVar10 != '\"')) ||
         (pcVar10[*(int *)(pcVar10 + -4) - 1] != '\"')) {
        uVar7 = FUN_0121d138(param_1,0x3d,1);
        puVar8 = (undefined4 *)puVar15[1];
        local_90 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_90 = puVar8;
        }
        local_88 = puVar8[-1];
        FUN_011181c8(uVar7,&local_90);
      }
      else {
        uVar7 = FUN_0121d138(param_1,0x3d,1);
        puVar8 = (undefined4 *)puVar15[1];
        local_80 = &DAT_002bc31a;
        if (puVar8 != (undefined4 *)0x0) {
          local_80 = puVar8;
        }
        local_78 = puVar8[-1];
        FUN_0121d03c(uVar7,&local_80);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != *(uint *)(lVar13 + 0x28));
  }
  return param_1;
}

