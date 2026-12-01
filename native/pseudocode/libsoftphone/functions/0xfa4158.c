// rea decompile_all
// name: FUN_00fa4158
// address: 0xfa4158
// body: available
// range: 0xfa4158-0xfa44a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfa4398 to 0xf9ce68 FUN_00f9ce68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fa4158(long param_1,double *param_2,double *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  double dVar5;
  uint uVar6;
  double dVar7;
  double local_40;
  uint local_38;
  
  uVar6 = *(uint *)(param_2 + 1);
  uVar1 = *(uint *)(param_3 + 1);
  if ((uVar6 & 0x3f) != (uVar1 & 0x3f)) {
    if ((uVar6 & 0xf) != 3) {
      return 0;
    }
    if ((uVar1 & 0xf) != 3) {
      return 0;
    }
    if (uVar6 == 0x13) {
      dVar7 = *param_2;
    }
    else {
      while (uVar6 != 0x13) {
        if (uVar6 == 3) {
          dVar7 = (double)(long)*param_2;
          if (*param_2 != dVar7) {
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
        if ((uVar6 & 0xf) != 4) {
          return 0;
        }
        lVar4 = FUN_00f93c8c((long)*param_2 + 0x18,&local_40);
        dVar7 = *param_2;
        if (*(char *)((long)dVar7 + 8) == '\x04') {
          uVar3 = (ulong)*(byte *)((long)dVar7 + 0xb);
        }
        else {
          uVar3 = *(ulong *)((long)dVar7 + 0x10);
        }
        if (lVar4 != uVar3 + 1) {
          return 0;
        }
        param_2 = &local_40;
        uVar6 = local_38;
      }
      dVar7 = *param_2;
LAB_00fa43a8:
      uVar1 = *(uint *)(param_3 + 1);
    }
    if (uVar1 != 0x13) {
      while (uVar1 != 0x13) {
        if (uVar1 == 3) {
          dVar5 = (double)(long)*param_3;
          if (*param_3 != dVar5) {
            return 0;
          }
          if (dVar5 < -9.223372036854776e+18) {
            return 0;
          }
          if (9.223372036854776e+18 <= dVar5) {
            return 0;
          }
          dVar5 = (double)(long)dVar5;
          goto LAB_00fa41fc;
        }
        if ((uVar1 & 0xf) != 4) {
          return 0;
        }
        lVar4 = FUN_00f93c8c((long)*param_3 + 0x18,&local_40);
        dVar5 = *param_3;
        if (*(char *)((long)dVar5 + 8) == '\x04') {
          uVar3 = (ulong)*(byte *)((long)dVar5 + 0xb);
        }
        else {
          uVar3 = *(ulong *)((long)dVar5 + 0x10);
        }
        param_3 = &local_40;
        uVar1 = local_38;
        if (lVar4 != uVar3 + 1) {
          return 0;
        }
      }
    }
    dVar5 = *param_3;
LAB_00fa41fc:
    return (ulong)(dVar7 == dVar5);
  }
  uVar3 = 1;
  switch(uVar6 & 0x3f) {
  case 0:
    break;
  case 1:
    uVar3 = (ulong)(*(int *)param_2 == *(int *)param_3);
    break;
  default:
    uVar3 = (ulong)(*param_2 == *param_3);
    break;
  case 3:
    uVar3 = (ulong)(*param_2 == *param_3);
    break;
  case 5:
    dVar7 = *param_3;
    if (*param_2 != dVar7) {
      if (param_1 == 0) {
        return 0;
      }
      lVar4 = *(long *)((long)*param_2 + 0x28);
      if ((lVar4 == 0) || ((*(byte *)(lVar4 + 10) >> 5 & 1) != 0)) {
LAB_00fa42d0:
        lVar4 = *(long *)((long)dVar7 + 0x28);
        if (lVar4 == 0) {
          return 0;
        }
        goto LAB_00fa4324;
      }
      lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x108));
      if (lVar4 == 0) {
        dVar7 = *param_3;
        goto LAB_00fa42d0;
      }
      goto LAB_00fa4344;
    }
    goto LAB_00fa439c;
  case 7:
    dVar7 = *param_3;
    if (*param_2 == dVar7) goto LAB_00fa439c;
    if (param_1 == 0) {
      return 0;
    }
    lVar4 = *(long *)((long)*param_2 + 0x10);
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 10) >> 5 & 1) == 0)) {
      lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x108));
      if (lVar4 != 0) goto LAB_00fa4344;
      dVar7 = *param_3;
    }
    lVar4 = *(long *)((long)dVar7 + 0x10);
    if (lVar4 == 0) {
      return 0;
    }
LAB_00fa4324:
    if ((*(byte *)(lVar4 + 10) >> 5 & 1) != 0) {
      return 0;
    }
    lVar4 = FUN_00fa28d8(lVar4,5,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x108));
    if (lVar4 == 0) {
      return 0;
    }
LAB_00fa4344:
    FUN_00fa2a34(param_1,lVar4,param_2,param_3,*(undefined8 *)(param_1 + 0x10),1);
    iVar2 = (*(int **)(param_1 + 0x10))[2];
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == 1) {
      return (ulong)(**(int **)(param_1 + 0x10) != 0);
    }
LAB_00fa439c:
    uVar3 = 1;
    break;
  case 0x14:
    uVar3 = FUN_00f9ce68(*param_2,*param_3);
    return uVar3;
  }
  return uVar3;
}

