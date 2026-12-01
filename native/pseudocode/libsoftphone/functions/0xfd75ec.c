// rea decompile_all
// name: FUN_00fd75ec
// address: 0xfd75ec
// body: available
// range: 0xfd75ec-0xfd7a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd75ec(long *param_1,long param_2,uint param_3,int param_4,int param_5,int param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined1 uVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  uint local_6c;
  long local_68;
  
  lVar14 = *param_1;
  uVar2 = *(undefined4 *)(param_2 + 0x70);
  lVar15 = *(long *)(param_2 + 0x68);
  if (*(char *)(lVar14 + 0x13) != '\0') {
    if (*(uint *)(*(long *)(lVar15 + 0x20) + 0xbc) < *(uint *)(*(long *)(lVar15 + 0x20) + 0xb8)) {
      iVar7 = FUN_00fd4de0();
    }
    else {
      iVar7 = FUN_00fd5378(lVar15);
    }
    if (iVar7 != 0) {
      return iVar7;
    }
  }
  uVar8 = (uint)*(ushort *)(lVar15 + 0x2c);
  if (((*(ushort *)(lVar15 + 0x2c) >> 1 & 1) != 0) && (iVar7 = FUN_00fccae0(lVar15), iVar7 != 0)) {
    iVar7 = FUN_00fccbe4(lVar15);
    if (iVar7 != 0) {
      return iVar7;
    }
    uVar8 = (uint)*(ushort *)(lVar15 + 0x2c);
  }
  uVar16 = 0;
  if ((param_6 == 0) && ((uVar8 >> 2 & 1) != 0)) {
    uVar16 = *(uint *)(lVar15 + 0x28);
  }
  *(ushort *)(lVar15 + 0x2c) = (ushort)uVar8 & 0xfffb;
  lVar9 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(lVar14 + 0x110) + 0x40),param_5,0);
  if (lVar9 == 0) {
    plVar17 = (long *)0x0;
  }
  else {
    plVar17 = *(long **)(lVar9 + 8);
    lVar10 = *(long *)(lVar14 + 0x110);
    if (*plVar17 == 0) {
      plVar17 = (long *)FUN_00fd36f0(lVar10,param_5,lVar9);
      if (plVar17 == (long *)0x0) goto LAB_00fd77e8;
    }
    else {
      sVar4 = *(short *)((long)plVar17 + 0x2e);
      if (sVar4 == 0) {
        *(int *)(lVar10 + 0x18) = *(int *)(lVar10 + 0x18) + 1;
      }
      *(short *)((long)plVar17 + 0x2e) = sVar4 + 1;
      if (param_5 == 1) {
        *(long **)(lVar10 + 0x48) = plVar17;
      }
    }
    *(ushort *)(lVar15 + 0x2c) = *(ushort *)(lVar15 + 0x2c) | *(ushort *)((long)plVar17 + 0x2c) & 4;
    if (*(char *)(lVar14 + 0x13) == '\0') {
      plVar13 = (long *)plVar17[6];
      if ((*(ushort *)((long)plVar17 + 0x2c) >> 1 & 1) != 0) {
        if ((long *)plVar13[2] == plVar17) {
          plVar12 = plVar17;
          do {
            plVar12 = (long *)plVar12[8];
            if (plVar12 == (long *)0x0) break;
          } while ((*(ushort *)((long)plVar12 + 0x2c) >> 2 & 1) != 0);
          plVar13[2] = (long)plVar12;
        }
        lVar9 = plVar17[7];
        lVar10 = plVar17[8];
        if (lVar9 == 0) {
          plVar13[1] = lVar10;
          if (lVar10 != 0) goto LAB_00fd77ac;
          *plVar13 = 0;
          if ((char)plVar13[5] != '\0') {
            *(undefined1 *)((long)plVar13 + 0x29) = 2;
          }
        }
        else {
          *(long *)(lVar9 + 0x40) = lVar10;
          lVar10 = plVar17[8];
          if (lVar10 == 0) {
            *plVar13 = lVar9;
          }
          else {
LAB_00fd77ac:
            *(long *)(lVar10 + 0x38) = lVar9;
          }
        }
        plVar17[7] = 0;
        plVar17[8] = 0;
      }
      *(int *)(plVar13 + 3) = (int)plVar13[3] + -1;
      if ((int)plVar17[5] == 1) {
        plVar13[9] = 0;
      }
      (*DAT_0141bcc8)(plVar13[8],*plVar17,1);
    }
    else {
      FUN_00fd7f48(plVar17,*(int *)(lVar14 + 0x1c) + 1);
    }
  }
LAB_00fd77e8:
  uVar3 = *(undefined4 *)(lVar15 + 0x28);
  FUN_00fd7f48(lVar15,param_5);
  uVar5 = *(ushort *)(lVar15 + 0x2c);
  *(ushort *)(lVar15 + 0x2c) = uVar5 & 0xffdf;
  if ((uVar5 >> 1 & 1) == 0) {
    plVar13 = *(long **)(lVar15 + 0x30);
    *(ushort *)(lVar15 + 0x2c) = uVar5 & 0xffdf | 2;
    lVar9 = *plVar13;
    *(long *)(lVar15 + 0x38) = lVar9;
    if (lVar9 == 0) {
      plVar13[1] = lVar15;
      if ((char)plVar13[5] != '\0') {
        *(undefined1 *)((long)plVar13 + 0x29) = 1;
      }
    }
    else {
      *(long *)(lVar9 + 0x40) = lVar15;
    }
    *plVar13 = lVar15;
    if ((plVar13[2] == 0) && ((uVar5 >> 2 & 1) == 0)) {
      plVar13[2] = lVar15;
    }
  }
  if (*(char *)(lVar14 + 0x13) != '\0') {
    FUN_00fd7f48(plVar17,uVar3);
    FUN_00fd35fc(plVar17);
  }
  if (uVar16 != 0) {
    iVar7 = FUN_00fb577c(lVar14,uVar16,&local_68,0);
    if (iVar7 != 0) {
      if (*(uint *)(lVar14 + 0x20) < uVar16) {
        return iVar7;
      }
      FUN_00fd8044(*(undefined8 *)(lVar14 + 0x40),uVar16,*(undefined8 *)(lVar14 + 0x108));
      return iVar7;
    }
    uVar6 = *(ushort *)(local_68 + 0x2c);
    uVar5 = uVar6 & 0xffdb;
    *(ushort *)(local_68 + 0x2c) = uVar5 | 4;
    if ((uVar6 >> 1 & 1) == 0) {
      plVar17 = *(long **)(local_68 + 0x30);
      *(ushort *)(local_68 + 0x2c) = uVar5 | 6;
      lVar14 = *plVar17;
      *(long *)(local_68 + 0x38) = lVar14;
      if (lVar14 == 0) {
        plVar17[1] = local_68;
        if ((char)plVar17[5] != '\0') {
          *(undefined1 *)((long)plVar17 + 0x29) = 1;
        }
      }
      else {
        *(long *)(lVar14 + 0x40) = local_68;
      }
      *plVar17 = local_68;
    }
    FUN_00fd35fc();
  }
  local_6c = 0;
  *(int *)(param_2 + 0x70) = param_5;
  if ((param_3 & 0xfb) == 1) {
    uVar8 = FUN_00fd7a74(param_2);
  }
  else {
    uVar8 = (**(uint **)(param_2 + 0x50) & 0xff00ff00) >> 8 |
            (**(uint **)(param_2 + 0x50) & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    if (uVar8 == 0) goto LAB_00fd796c;
    FUN_00fd7bac(param_1,uVar8,4,param_5,&local_6c);
    uVar8 = local_6c;
  }
  if (uVar8 != 0) {
    return uVar8;
  }
LAB_00fd796c:
  if ((param_3 & 0xff) == 1) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_00fb577c(*param_1,param_4,&local_68,0);
    if (uVar8 == 0) {
      uVar11 = 100;
      if (param_4 != 1) {
        uVar11 = 0;
      }
      uVar1 = *(undefined8 *)(local_68 + 8);
      lVar14 = *(long *)(local_68 + 0x10);
      *(long *)(lVar14 + 0x68) = local_68;
      *(long **)(lVar14 + 0x48) = param_1;
      *(undefined8 *)(lVar14 + 0x50) = uVar1;
      *(int *)(lVar14 + 0x70) = param_4;
      *(undefined1 *)(lVar14 + 6) = uVar11;
      if (*(uint *)(*(long *)(local_68 + 0x20) + 0xbc) <
          *(uint *)(*(long *)(local_68 + 0x20) + 0xb8)) {
        uVar8 = FUN_00fd4de0();
      }
      else {
        uVar8 = FUN_00fd5378();
      }
      if (uVar8 == 0) {
        uVar8 = FUN_00fd7d64(lVar14,uVar2,param_5,param_3);
        local_6c = uVar8;
        FUN_00fd35fc(*(undefined8 *)(lVar14 + 0x68));
        if (uVar8 == 0) {
          FUN_00fd7bac(param_1,param_5,param_3,param_4,&local_6c);
          uVar8 = local_6c;
        }
      }
      else {
        FUN_00fd35fc(*(undefined8 *)(lVar14 + 0x68));
      }
    }
    else {
    }
  }
  return uVar8;
}

