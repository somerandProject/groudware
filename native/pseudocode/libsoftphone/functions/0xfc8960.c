// rea decompile_all
// name: FUN_00fc8960
// address: 0xfc8960
// body: available
// range: 0xfc8960-0xfc8dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfc8b20 to 0xfca568 FUN_00fca568 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fc8960(long param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  ushort uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_b0;
  int local_a8;
  
  switch(param_2) {
  case 1:
    uVar10 = (uint)*(byte *)(param_1 + 0x1c);
    break;
  default:
    return 0xc;
  case 4:
    uVar10 = *(uint *)(param_1 + 0x20);
    break;
  case 5:
    lVar4 = *(long *)param_3;
    if (0 < *(int *)(param_1 + 0x48)) {
      iVar2 = (*(code *)PTR_fstat_0141c0b0)(*(undefined4 *)(param_1 + 0x18),auStack_e0);
      if (iVar2 != 0) {
        return 0x70a;
      }
      lVar12 = (long)*(int *)(param_1 + 0x48);
      lVar13 = 0;
      if (lVar12 != 0) {
        lVar13 = (lVar4 + lVar12 + -1) / lVar12;
      }
      lVar13 = lVar13 * lVar12;
      if (local_b0 < lVar13) {
        lVar14 = (long)local_a8;
        lVar12 = local_b0 + lVar14 * 2 + -1;
        lVar6 = 0;
        if (lVar14 != 0) {
          lVar6 = lVar12 / lVar14;
        }
        lVar12 = lVar12 + ~(lVar12 - lVar6 * lVar14);
        if (lVar12 < lVar13) {
          do {
            iVar2 = *(int *)(param_1 + 0x18);
            do {
              lVar6 = lseek64(iVar2,lVar12,0);
              if (lVar6 != lVar12) goto LAB_00fc8d2c;
              iVar1 = (*(code *)PTR_write_0141c140)(iVar2,&DAT_002bc31a,1);
              if (-1 < iVar1) goto LAB_00fc8c00;
              piVar7 = (int *)__errno();
            } while (*piVar7 == 4);
            *(int *)(param_1 + 0x20) = *piVar7;
LAB_00fc8c00:
            if (iVar1 != 1) {
              return 0x30a;
            }
            lVar12 = lVar12 + lVar14;
          } while (lVar12 < lVar13);
          lVar12 = 0;
          if (lVar14 != 0) {
            lVar12 = lVar13 / lVar14;
          }
          if (lVar13 == lVar12 * lVar14) goto LAB_00fc8c88;
        }
        iVar2 = *(int *)(param_1 + 0x18);
        do {
          lVar6 = lseek64(iVar2,lVar13 + -1,0);
          if (lVar6 != lVar13 + -1) {
LAB_00fc8d2c:
            if (lVar6 == -1) {
              puVar8 = (undefined4 *)__errno();
              uVar11 = *puVar8;
            }
            else {
              uVar11 = 0;
            }
            *(undefined4 *)(param_1 + 0x20) = uVar11;
            return 0x30a;
          }
          iVar1 = (*(code *)PTR_write_0141c140)(iVar2,&DAT_002bc31a,1);
          if (-1 < iVar1) goto LAB_00fc8c80;
          piVar7 = (int *)__errno();
        } while (*piVar7 == 4);
        *(int *)(param_1 + 0x20) = *piVar7;
LAB_00fc8c80:
        if (iVar1 != 1) {
          return 0x30a;
        }
      }
    }
LAB_00fc8c88:
    if (*(long *)(param_1 + 0x60) < 1) {
      return 0;
    }
    if (lVar4 <= *(long *)(param_1 + 0x50)) {
      return 0;
    }
    if ((0 < *(int *)(param_1 + 0x48)) || (0x7fffffff < lVar4)) {
LAB_00fc8cb8:
      uVar5 = FUN_00fca568(param_1,lVar4);
      return uVar5 & 0xffffffff;
    }
    uVar11 = *(undefined4 *)(param_1 + 0x18);
    do {
      iVar2 = (*(code *)PTR_ftruncate_0141c0c8)(uVar11,lVar4);
      if (-1 < iVar2) {
        if (iVar2 == 0) goto LAB_00fc8cb8;
        piVar7 = (int *)__errno();
        iVar2 = *piVar7;
        break;
      }
      piVar7 = (int *)__errno();
      iVar2 = *piVar7;
    } while (iVar2 == 4);
    *(int *)(param_1 + 0x20) = iVar2;
    puVar8 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x38) != (undefined4 *)0x0) {
      puVar8 = *(undefined4 **)(param_1 + 0x38);
    }
    FUN_00fb2bac(0x60a,"os_unix.c:%d: (%d) %s(%s) - %s",0x721c,*piVar7,"ftruncate",puVar8);
    return 0x60a;
  case 6:
    *(uint *)(param_1 + 0x48) = *param_3;
    return 0;
  case 10:
    if (-1 < (int)*param_3) {
      if (*param_3 == 0) {
        uVar9 = *(ushort *)(param_1 + 0x1e) & 0xfffb;
      }
      else {
        uVar9 = *(ushort *)(param_1 + 0x1e) | 4;
      }
LAB_00fc8ce0:
      *(ushort *)(param_1 + 0x1e) = uVar9;
      return 0;
    }
    uVar10 = *(ushort *)(param_1 + 0x1e) >> 2 & 1;
    break;
  case 0xc:
    uVar3 = FUN_00fb29d8(&DAT_0027c3ec,*(undefined8 *)(*(long *)(param_1 + 8) + 0x18));
    *(undefined8 *)param_3 = uVar3;
    return 0;
  case 0xd:
    if (-1 < (int)*param_3) {
      if (*param_3 == 0) {
        uVar9 = *(ushort *)(param_1 + 0x1e) & 0xffef;
      }
      else {
        uVar9 = *(ushort *)(param_1 + 0x1e) | 0x10;
      }
      goto LAB_00fc8ce0;
    }
    uVar10 = *(ushort *)(param_1 + 0x1e) >> 4 & 1;
    break;
  case 0x10:
    iVar2 = *(int *)(*(long *)(param_1 + 8) + 8);
    iVar1 = FUN_00faf2a8();
    if (iVar1 != 0) {
      return 0;
    }
    lVar4 = FUN_00fafe64((long)iVar2);
    if (lVar4 == 0) {
      return 0;
    }
    FUN_00fca250(*(undefined4 *)(*(long *)(param_1 + 8) + 8),lVar4);
    *(long *)param_3 = lVar4;
    return 0;
  case 0x12:
    lVar4 = DAT_0141bd10;
    if (*(long *)param_3 <= DAT_0141bd10) {
      lVar4 = *(long *)param_3;
    }
    *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x60);
    if (((-1 < lVar4) && (lVar4 != *(long *)(param_1 + 0x60))) && (*(int *)(param_1 + 0x4c) == 0)) {
      *(long *)(param_1 + 0x60) = lVar4;
      if (0 < *(long *)(param_1 + 0x50)) {
        if (*(long *)(param_1 + 0x68) != 0) {
          (*(code *)PTR_munmap_0141c248)(*(long *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x68) = 0;
          *(long *)(param_1 + 0x50) = 0;
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        uVar5 = FUN_00fca568(param_1,0xffffffffffffffff);
        return uVar5;
      }
    }
    return 0;
  case 0x14:
    uVar10 = 0;
    if (*(long *)(param_1 + 0x10) != 0) {
      iVar2 = (*(code *)PTR_stat_0141c098)(*(undefined8 *)(param_1 + 0x38),auStack_e0);
      if (iVar2 == 0) {
        uVar10 = (uint)(local_d8 != *(long *)(*(long *)(param_1 + 0x10) + 8));
      }
      else {
        uVar10 = 1;
      }
    }
    break;
  case 0x18:
    goto switchD_00fc89ac_caseD_18;
  }
  *param_3 = uVar10;
switchD_00fc89ac_caseD_18:
  return 0;
}

