// rea decompile_all
// name: FUN_00fa3f4c
// address: 0xfa3f4c
// body: available
// range: 0xfa3f4c-0xfa4157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fa3f4c(long param_1,double *param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  double dVar7;
  uint uVar8;
  double dVar9;
  double *pdVar10;
  undefined1 auVar11 [16];
  double dStack_70;
  uint uStack_68;
  long lStack_60;
  double *pdStack_50;
  double *pdStack_48;
  long lStack_40;
  code *pcStack_38;
  
  uVar8 = *(uint *)(param_2 + 1) & 0xf;
  if (uVar8 == 4) {
    if (((ulong)param_3[1] & 0xf) == 4) {
      iVar2 = FUN_00fa3ea0(*param_2,*param_3);
      return (ulong)(iVar2 < 1);
    }
  }
  else if ((uVar8 == 3) && (uVar8 = *(uint *)(param_3 + 1), (uVar8 & 0xf) == 3)) {
    if (*(uint *)(param_2 + 1) == 0x13) {
      dVar7 = *param_2;
      if (uVar8 == 0x13) {
        dVar9 = *param_3;
      }
      else {
        dVar9 = *param_3;
        if ((long)dVar7 + 0x20000000000000U < 0x40000000000001) {
          return (ulong)((double)(long)dVar7 <= dVar9);
        }
        if (9.223372036854776e+18 <= dVar9) {
          return 1;
        }
        if (dVar9 < -9.223372036854776e+18) {
          return 0;
        }
        dVar9 = (double)(long)dVar9;
      }
      return (ulong)((long)dVar7 <= (long)dVar9);
    }
    dVar7 = *param_2;
    if (uVar8 == 3) {
      return (ulong)(dVar7 <= *param_3);
    }
    if (NAN(dVar7)) {
      return 0;
    }
    dVar9 = *param_3;
    if ((long)dVar9 + 0x20000000000000U < 0x40000000000001) {
      return (ulong)((double)(long)dVar9 < dVar7 ^ 1);
    }
    if (9.223372036854776e+18 <= dVar7) {
      return 0;
    }
    if (dVar7 <= -9.223372036854776e+18) {
      return 1;
    }
    return (ulong)((long)dVar9 < (long)dVar7 ^ 1);
  }
  uVar3 = FUN_00fa2d8c(param_1,param_2,param_3,0x15);
  if (-1 < (int)uVar3) {
    return uVar3;
  }
  *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) =
       *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) | 0x80;
  iVar2 = FUN_00fa2d8c(param_1,param_3,param_2,0x14);
  *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) =
       *(ushort *)(*(long *)(param_1 + 0x20) + 0x42) ^ 0x80;
  if (-1 < iVar2) {
    return (ulong)(iVar2 == 0);
  }
  pdVar6 = param_3;
  auVar11 = FUN_00f8dd98(param_1,param_2);
  pdVar10 = auVar11._8_8_;
  lVar5 = auVar11._0_8_;
  lStack_60 = param_1;
  pdStack_50 = param_2;
  pdStack_48 = param_3;
  lStack_40 = (long)register0x00000008 + -0x10;
  pcStack_38 = FUN_00fa4158;
  uVar8 = *(uint *)(pdVar10 + 1);
  uVar1 = *(uint *)(pdVar6 + 1);
  if ((uVar8 & 0x3f) != (uVar1 & 0x3f)) {
    if ((uVar8 & 0xf) != 3) {
      return 0;
    }
    if ((uVar1 & 0xf) != 3) {
      return 0;
    }
    if (uVar8 == 0x13) {
      dVar7 = *pdVar10;
    }
    else {
      while (uVar8 != 0x13) {
        if (uVar8 == 3) {
          dVar7 = (double)(long)*pdVar10;
          if (*pdVar10 != dVar7) {
            return 0;
          }
          if (dVar7 < -9.223372036854776e+18) {
            return 0;
          }
          if (9.223372036854776e+18 <= dVar7) {
            return 0;
          }
          dVar7 = (double)(long)dVar7;
          goto LAB_00fa43a8;
        }
        if ((uVar8 & 0xf) != 4) {
          return 0;
        }
        lVar5 = FUN_00f93c8c((long)*pdVar10 + 0x18,&dStack_70);
        dVar7 = *pdVar10;
        if (*(char *)((long)dVar7 + 8) == '\x04') {
          uVar3 = (ulong)*(byte *)((long)dVar7 + 0xb);
        }
        else {
          uVar3 = *(ulong *)((long)dVar7 + 0x10);
        }
        if (lVar5 != uVar3 + 1) {
          return 0;
        }
        pdVar10 = &dStack_70;
        uVar8 = uStack_68;
      }
      dVar7 = *pdVar10;
LAB_00fa43a8:
      uVar1 = *(uint *)(pdVar6 + 1);
    }
    if (uVar1 != 0x13) {
      while (uVar1 != 0x13) {
        if (uVar1 == 3) {
          dVar9 = (double)(long)*pdVar6;
          if (*pdVar6 != dVar9) {
            return 0;
          }
          if (dVar9 < -9.223372036854776e+18) {
            return 0;
          }
          if (9.223372036854776e+18 <= dVar9) {
            return 0;
          }
          dVar9 = (double)(long)dVar9;
          goto LAB_00fa41fc;
        }
        if ((uVar1 & 0xf) != 4) {
          return 0;
        }
        lVar5 = FUN_00f93c8c((long)*pdVar6 + 0x18,&dStack_70);
        dVar9 = *pdVar6;
        if (*(char *)((long)dVar9 + 8) == '\x04') {
          uVar3 = (ulong)*(byte *)((long)dVar9 + 0xb);
        }
        else {
          uVar3 = *(ulong *)((long)dVar9 + 0x10);
        }
        pdVar6 = &dStack_70;
        uVar1 = uStack_68;
        if (lVar5 != uVar3 + 1) {
          return 0;
        }
      }
    }
    dVar9 = *pdVar6;
LAB_00fa41fc:
    return (ulong)(dVar7 == dVar9);
  }
  uVar3 = 1;
  switch(uVar8 & 0x3f) {
  case 0:
    break;
  case 1:
    uVar3 = (ulong)(*(int *)pdVar10 == *(int *)pdVar6);
    break;
  default:
    uVar3 = (ulong)(*pdVar10 == *pdVar6);
    break;
  case 3:
    uVar3 = (ulong)(*pdVar10 == *pdVar6);
    break;
  case 5:
    dVar7 = *pdVar6;
    if (*pdVar10 != dVar7) {
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = *(long *)((long)*pdVar10 + 0x28);
      if ((lVar4 == 0) || ((*(byte *)(lVar4 + 10) >> 5 & 1) != 0)) {
LAB_00fa42d0:
        lVar4 = *(long *)((long)dVar7 + 0x28);
        if (lVar4 == 0) {
          return 0;
        }
        goto LAB_00fa4324;
      }
      lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(lVar5 + 0x18) + 0x108));
      if (lVar4 == 0) {
        dVar7 = *pdVar6;
        goto LAB_00fa42d0;
      }
      goto LAB_00fa4344;
    }
    goto LAB_00fa439c;
  case 7:
    dVar7 = *pdVar6;
    if (*pdVar10 == dVar7) goto LAB_00fa439c;
    if (lVar5 == 0) {
      return 0;
    }
    lVar4 = *(long *)((long)*pdVar10 + 0x10);
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 10) >> 5 & 1) == 0)) {
      lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(lVar5 + 0x18) + 0x108));
      if (lVar4 != 0) goto LAB_00fa4344;
      dVar7 = *pdVar6;
    }
    lVar4 = *(long *)((long)dVar7 + 0x10);
    if (lVar4 == 0) {
      return 0;
    }
LAB_00fa4324:
    if ((*(byte *)(lVar4 + 10) >> 5 & 1) != 0) {
      return 0;
    }
    lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(lVar5 + 0x18) + 0x108));
    if (lVar4 == 0) {
      return 0;
    }
LAB_00fa4344:
    FUN_00fa2a34(lVar5,lVar4,pdVar10,pdVar6,*(undefined8 *)(lVar5 + 0x10),1);
    iVar2 = (*(int **)(lVar5 + 0x10))[2];
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == 1) {
      return (ulong)(**(int **)(lVar5 + 0x10) != 0);
    }
LAB_00fa439c:
    uVar3 = 1;
    break;
  case 0x14:
    uVar3 = FUN_00f9ce68(*pdVar10,*pdVar6);
    return uVar3;
  }
  return uVar3;
}

