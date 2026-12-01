// rea decompile_all
// name: FUN_0100ea00
// address: 0x100ea00
// body: available
// range: 0x100ea00-0x100f49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100ea00(long param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  char cVar10;
  byte bVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  byte *pbVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  int *piVar19;
  long local_78;
  int local_6c;
  byte local_68 [4];
  int local_64;
  
  piVar19 = (int *)0x0;
  if (param_3 != param_4) {
    piVar19 = &local_64;
  }
  plVar14 = *(long **)(param_1 + 0x10);
  local_64 = 0;
  iVar1 = FUN_01011fd8(param_1,param_2,3,piVar19);
  local_68[0] = FUN_01012658(param_2);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  if (*(char *)(param_1 + 0x1f) == '\0') {
    iVar13 = *(int *)(param_1 + 0x54) + 1;
    *(int *)(param_1 + 0x54) = iVar13;
  }
  else {
    bVar11 = *(char *)(param_1 + 0x1f) - 1;
    *(byte *)(param_1 + 0x1f) = bVar11;
    iVar13 = *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24);
  }
  pbVar15 = (byte *)(param_2 + 0x10);
  pcVar8 = *(char **)pbVar15;
  if ((pcVar8 == (char *)0x0) || (*pcVar8 != -0x61)) {
    iVar3 = FUN_0100b65c(param_1,pcVar8,iVar13);
    if ((iVar3 != iVar13) && (lVar6 = *(long *)(param_1 + 0x10), lVar6 != 0)) {
      uVar9 = 0x22;
      goto LAB_0100eadc;
    }
  }
  else {
    lVar6 = *(long *)(param_1 + 0x10);
    iVar3 = *(int *)(pcVar8 + 0x2c);
    uVar9 = 0x21;
LAB_0100eadc:
    FUN_00ff4408(lVar6,uVar9,iVar3,iVar13,0);
  }
  if (iVar1 == 5) {
    piVar19 = *(int **)(param_2 + 0x20);
    lVar6 = FUN_0100d808(param_1,*(undefined8 *)(param_2 + 0x10));
    puVar16 = (undefined8 *)plVar14[6];
    uVar5 = *(uint *)(puVar16 + 0xf);
    *(uint *)(puVar16 + 0xf) = uVar5 + 1;
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar18 = puVar16[0x10];
      uVar9 = *puVar16;
      lVar7 = FUN_00fc76fc(uVar9,uVar18,
                           -(ulong)((uVar5 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                           (ulong)(uVar5 << 1 | 1) << 2);
      if (lVar7 == 0) {
        FUN_00faf0e0(uVar9,uVar18);
      }
      puVar16[0x10] = lVar7;
    }
    else {
      lVar7 = puVar16[0x10];
    }
    if (lVar7 != 0) {
      *(undefined4 *)(lVar7 + (long)(int)uVar5 * 4) = 0xffffffff;
    }
    if (param_3 == param_4) {
      iVar1 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x1f) == '\0') {
        iVar1 = *(int *)(param_1 + 0x54) + 1;
        *(int *)(param_1 + 0x54) = iVar1;
      }
      else {
        bVar11 = *(char *)(param_1 + 0x1f) - 1;
        *(byte *)(param_1 + 0x1f) = bVar11;
        iVar1 = *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24);
      }
      FUN_00ff4408(plVar14,0x55,iVar13,iVar13,iVar1);
    }
    if (0 < *piVar19) {
      lVar7 = 0;
      do {
        uVar2 = FUN_0100d258(param_1,*(undefined8 *)(*(long *)(piVar19 + 2) + lVar7 * 0x20),
                             &local_6c);
        if (iVar1 != 0) {
          pbVar15 = (byte *)(*(long *)(piVar19 + 2) + lVar7 * 0x20);
          while( true ) {
            pbVar15 = *(byte **)pbVar15;
            bVar11 = *pbVar15;
            if (1 < bVar11 - 0x9d) break;
            pbVar15 = pbVar15 + 0x10;
          }
          if (bVar11 == 0x9f) {
            bVar11 = pbVar15[0x36];
          }
          uVar4 = (uint)bVar11;
          if (((2 < uVar4 - 0x84) && (uVar4 != 0x61)) &&
             (((uVar4 != 0x9a || ((pbVar15[6] >> 4 & 1) != 0)) ||
              ((-1 < (short)*(ushort *)(pbVar15 + 0x30) &&
               (*(char *)(*(long *)(*(long *)(pbVar15 + 0x40) + 8) +
                          (ulong)*(ushort *)(pbVar15 + 0x30) * 0x30 + 0x28) == '\0')))))) {
            FUN_00ff4408(plVar14,0x55,iVar1,uVar2,iVar1);
          }
        }
        if ((param_3 == param_4) && ((long)*piVar19 + -1 <= lVar7)) {
          iVar3 = FUN_00ff4408(plVar14,0x4e,iVar13,param_3,uVar2);
          lVar12 = plVar14[1];
          if (lVar12 != 0) {
            if (*(char *)(*plVar14 + 0x51) == '\0') {
              if (iVar3 < 0) {
                iVar3 = *(int *)((long)plVar14 + 0x3c) + -1;
              }
              lVar12 = lVar12 + (long)iVar3 * 0x18;
              pcVar8 = (char *)(lVar12 + 1);
              plVar17 = (long *)(lVar12 + 0x10);
              FUN_00fd85b8(*plVar14,(long)*pcVar8,*plVar17);
              *plVar17 = 0;
              if (lVar6 == 0) {
                cVar10 = '\0';
              }
              else {
                cVar10 = -4;
                *plVar17 = lVar6;
              }
              *pcVar8 = cVar10;
              lVar12 = plVar14[1];
              if (lVar12 == 0) goto LAB_0100eec4;
            }
            bVar11 = local_68[0] | 0x10;
LAB_0100eeb4:
            *(byte *)(lVar12 + (long)*(int *)((long)plVar14 + 0x3c) * 0x18 + -0x15) = bVar11;
          }
        }
        else {
          iVar3 = FUN_00ff4408(plVar14,0x4f,iVar13,~uVar5,uVar2);
          lVar12 = plVar14[1];
          if (lVar12 != 0) {
            if (*(char *)(*plVar14 + 0x51) == '\0') {
              if (iVar3 < 0) {
                iVar3 = *(int *)((long)plVar14 + 0x3c) + -1;
              }
              lVar12 = lVar12 + (long)iVar3 * 0x18;
              pcVar8 = (char *)(lVar12 + 1);
              plVar17 = (long *)(lVar12 + 0x10);
              FUN_00fd85b8(*plVar14,(long)*pcVar8,*plVar17);
              *plVar17 = 0;
              if (lVar6 == 0) {
                cVar10 = '\0';
              }
              else {
                cVar10 = -4;
                *plVar17 = lVar6;
              }
              lVar12 = plVar14[1];
              *pcVar8 = cVar10;
              if (lVar12 == 0) goto LAB_0100eec4;
            }
            bVar11 = local_68[0];
            goto LAB_0100eeb4;
          }
        }
LAB_0100eec4:
        if (local_6c != 0) {
          bVar11 = *(byte *)(param_1 + 0x1f);
          if (bVar11 < 8) {
            lVar12 = param_1 + 0x88;
            if ((((((*(int *)(param_1 + 0x94) == local_6c) ||
                   (lVar12 = param_1 + 0x9c, *(int *)(param_1 + 0xa8) == local_6c)) ||
                  (lVar12 = param_1 + 0xb0, *(int *)(param_1 + 0xbc) == local_6c)) ||
                 ((lVar12 = param_1 + 0xc4, *(int *)(param_1 + 0xd0) == local_6c ||
                  (lVar12 = param_1 + 0xd8, *(int *)(param_1 + 0xe4) == local_6c)))) ||
                ((lVar12 = param_1 + 0xec, *(int *)(param_1 + 0xf8) == local_6c ||
                 ((lVar12 = param_1 + 0x100, *(int *)(param_1 + 0x10c) == local_6c ||
                  (lVar12 = param_1 + 0x114, *(int *)(param_1 + 0x120) == local_6c)))))) ||
               ((lVar12 = param_1 + 0x128, *(int *)(param_1 + 0x134) == local_6c ||
                (lVar12 = param_1 + 0x13c, *(int *)(param_1 + 0x148) == local_6c)))) {
              *(undefined1 *)(lVar12 + 6) = 1;
            }
            else {
              *(byte *)(param_1 + 0x1f) = bVar11 + 1;
              *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24) = local_6c;
            }
          }
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < *piVar19);
    }
    if (iVar1 != 0) {
      FUN_00ff4408(plVar14,0x4c,iVar1,param_4,0);
      FUN_00ff4408(plVar14,0x10,0,param_3,0);
    }
    lVar6 = plVar14[6];
    if ((-1 < (int)uVar5) && (lVar7 = *(long *)(lVar6 + 0x80), lVar7 != 0)) {
      *(undefined4 *)(lVar7 + (ulong)uVar5 * 4) = *(undefined4 *)((long)plVar14 + 0x3c);
    }
    *(int *)(lVar6 + 100) = *(int *)((long)plVar14 + 0x3c) + -1;
    if (iVar1 != 0) {
      bVar11 = *(byte *)(param_1 + 0x1f);
      if (bVar11 < 8) {
        local_78 = param_1 + 0x88;
        if ((((((*(int *)(param_1 + 0x94) == iVar1) ||
               (local_78 = param_1 + 0x9c, *(int *)(param_1 + 0xa8) == iVar1)) ||
              (local_78 = param_1 + 0xb0, *(int *)(param_1 + 0xbc) == iVar1)) ||
             (((local_78 = param_1 + 0xc4, *(int *)(param_1 + 0xd0) == iVar1 ||
               (local_78 = param_1 + 0xd8, *(int *)(param_1 + 0xe4) == iVar1)) ||
              ((local_78 = param_1 + 0xec, *(int *)(param_1 + 0xf8) == iVar1 ||
               ((local_78 = param_1 + 0x100, *(int *)(param_1 + 0x10c) == iVar1 ||
                (local_78 = param_1 + 0x114, *(int *)(param_1 + 0x120) == iVar1)))))))) ||
            (local_78 = param_1 + 0x128, *(int *)(param_1 + 0x134) == iVar1)) ||
           (local_78 = param_1 + 0x13c, *(int *)(param_1 + 0x148) == iVar1)) {
          *(undefined1 *)(local_78 + 6) = 1;
        }
        else {
          *(byte *)(param_1 + 0x1f) = bVar11 + 1;
          *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24) = iVar1;
        }
      }
    }
  }
  else {
    while( true ) {
      pbVar15 = *(byte **)pbVar15;
      bVar11 = *pbVar15;
      if (1 < bVar11 - 0x9d) break;
      pbVar15 = pbVar15 + 0x10;
    }
    if (bVar11 == 0x9f) {
      bVar11 = pbVar15[0x36];
    }
    uVar5 = (uint)bVar11;
    if (((2 < uVar5 - 0x84) && (uVar5 != 0x61)) &&
       (((uVar5 != 0x9a || ((pbVar15[6] >> 4 & 1) != 0)) ||
        ((-1 < (short)*(ushort *)(pbVar15 + 0x30) &&
         (*(char *)(*(long *)(*(long *)(pbVar15 + 0x40) + 8) +
                    (ulong)*(ushort *)(pbVar15 + 0x30) * 0x30 + 0x28) == '\0')))))) {
      if (param_3 == param_4) {
        FUN_00ff4408(plVar14,0x4c,iVar13,param_3,0);
      }
      else {
        uVar4 = FUN_00ff4408(plVar14,0x4d,iVar13,0,0);
        FUN_00ff4408(plVar14,0x6c,*(undefined4 *)(param_2 + 0x2c),param_3,0);
        FUN_00ff4408(plVar14,0x10,0,param_4,0);
        uVar5 = *(uint *)((long)plVar14 + 0x3c);
        if (uVar4 < uVar5) {
          *(uint *)(plVar14[1] + (ulong)uVar4 * 0x18 + 8) = uVar5;
        }
        *(uint *)(plVar14[6] + 100) = uVar5 - 1;
      }
    }
    if (iVar1 == 1) {
      FUN_00ff4408(plVar14,0x26,iVar13,param_3,0);
      FUN_00ff4408(plVar14,0x46,*(undefined4 *)(param_2 + 0x2c),param_3,iVar13);
    }
    else {
      iVar1 = FUN_00ff4408(plVar14,0x30,iVar13,1,0);
      if ((plVar14[1] != 0) && (*(char *)(*plVar14 + 0x51) == '\0')) {
        if (iVar1 < 0) {
          iVar1 = *(int *)((long)plVar14 + 0x3c) + -1;
        }
        lVar6 = plVar14[1] + (long)iVar1 * 0x18;
        FUN_00fd85b8(*plVar14,(long)*(char *)(lVar6 + 1),*(undefined8 *)(lVar6 + 0x10));
        *(undefined8 *)(lVar6 + 0x10) = 0;
        uVar9 = FUN_00ff4524(*plVar14,local_68,1);
        *(undefined8 *)(lVar6 + 0x10) = uVar9;
        *(undefined1 *)(lVar6 + 1) = 0xff;
      }
      if (local_64 == 0) {
        iVar1 = FUN_00ff4408(plVar14,0x44,*(undefined4 *)(param_2 + 0x2c),param_3,iVar13);
        if ((plVar14[1] != 0) && (*(char *)(*plVar14 + 0x51) == '\0')) {
          if (iVar1 < 0) {
            iVar1 = *(int *)((long)plVar14 + 0x3c) + -1;
          }
          lVar6 = plVar14[1] + (long)iVar1 * 0x18;
          FUN_00fd85b8(*plVar14,(long)*(char *)(lVar6 + 1),*(undefined8 *)(lVar6 + 0x10));
          *(undefined8 *)(lVar6 + 0x10) = 0;
          *(undefined4 *)(lVar6 + 0x10) = 1;
          *(undefined1 *)(lVar6 + 1) = 0xf2;
        }
      }
      else {
        uVar5 = FUN_00ff4408(plVar14,0x45,*(undefined4 *)(param_2 + 0x2c),0,iVar13);
        if ((plVar14[1] != 0) && (*(char *)(*plVar14 + 0x51) == '\0')) {
          uVar4 = uVar5;
          if ((int)uVar5 < 0) {
            uVar4 = *(int *)((long)plVar14 + 0x3c) - 1;
          }
          lVar6 = plVar14[1] + (long)(int)uVar4 * 0x18;
          FUN_00fd85b8(*plVar14,(long)*(char *)(lVar6 + 1),*(undefined8 *)(lVar6 + 0x10));
          *(undefined8 *)(lVar6 + 0x10) = 0;
          *(undefined4 *)(lVar6 + 0x10) = 1;
          *(undefined1 *)(lVar6 + 1) = 0xf2;
        }
        FUN_00ff4408(plVar14,0x4c,local_64,param_4,0);
        FUN_00ff4408(plVar14,0x10,0,param_3,0);
        uVar4 = *(uint *)((long)plVar14 + 0x3c);
        if (uVar5 < uVar4) {
          *(uint *)(plVar14[1] + (ulong)uVar5 * 0x18 + 8) = uVar4;
        }
        *(uint *)(plVar14[6] + 100) = uVar4 - 1;
      }
    }
  }
  if (iVar13 != 0) {
    bVar11 = *(byte *)(param_1 + 0x1f);
    if (bVar11 < 8) {
      if (*(int *)(param_1 + 0x94) == iVar13) {
        lVar6 = param_1 + 0x88;
      }
      else if (*(int *)(param_1 + 0xa8) == iVar13) {
        lVar6 = param_1 + 0x9c;
      }
      else if (*(int *)(param_1 + 0xbc) == iVar13) {
        lVar6 = param_1 + 0xb0;
      }
      else if (*(int *)(param_1 + 0xd0) == iVar13) {
        lVar6 = param_1 + 0xc4;
      }
      else if (*(int *)(param_1 + 0xe4) == iVar13) {
        lVar6 = param_1 + 0xd8;
      }
      else if (*(int *)(param_1 + 0xf8) == iVar13) {
        lVar6 = param_1 + 0xec;
      }
      else if (*(int *)(param_1 + 0x10c) == iVar13) {
        lVar6 = param_1 + 0x100;
      }
      else if (*(int *)(param_1 + 0x120) == iVar13) {
        lVar6 = param_1 + 0x114;
      }
      else if (*(int *)(param_1 + 0x134) == iVar13) {
        lVar6 = param_1 + 0x128;
      }
      else {
        if (*(int *)(param_1 + 0x148) != iVar13) {
          *(byte *)(param_1 + 0x1f) = bVar11 + 1;
          *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24) = iVar13;
          goto LAB_0100f3e8;
        }
        lVar6 = param_1 + 0x13c;
      }
      *(undefined1 *)(lVar6 + 6) = 1;
    }
  }
LAB_0100f3e8:
  lVar6 = 0;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
  do {
    lVar7 = param_1 + lVar6;
    iVar1 = *(int *)(lVar7 + 0x94);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x70) < *(int *)(lVar7 + 0x90))) {
      if (*(char *)(param_1 + lVar6 + 0x8e) != '\0') {
        bVar11 = *(byte *)(param_1 + 0x1f);
        if (bVar11 < 8) {
          *(byte *)(param_1 + 0x1f) = bVar11 + 1;
          *(int *)(param_1 + (ulong)bVar11 * 4 + 0x24) = iVar1;
        }
        *(undefined1 *)(param_1 + lVar6 + 0x8e) = 0;
      }
      *(undefined4 *)(lVar7 + 0x94) = 0;
    }
    lVar6 = lVar6 + 0x14;
  } while ((int)lVar6 != 200);
  return;
}

