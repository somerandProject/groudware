// rea decompile_all
// name: FUN_00fce7ec
// address: 0xfce7ec
// body: available
// range: 0xfce7ec-0xfceceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fce7ec(long *param_1,undefined8 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  undefined8 uVar10;
  int *piVar11;
  uint uVar12;
  
  if (5 < (int)param_4) {
    if (100 < param_4) {
      return 0xf;
    }
    iVar7 = param_4 - 9;
    iVar6 = iVar7 * iVar7 * 0x27;
    if (param_4 < 9 || iVar7 == 0) {
      iVar6 = 1;
    }
    (**(code **)(*param_1 + 0x70))(*param_1,iVar6);
  }
  if (param_3 == 0) {
    iVar6 = FUN_00fcecec(param_1,param_2);
    if (iVar6 == 5) {
      if (*(long *)param_1[6] == 0) {
        return -1;
      }
      if (*(char *)((long)param_1 + 0x3f) != '\0') {
        return -1;
      }
      iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],2,1,6);
      if (iVar6 == 5) {
        return 0x105;
      }
      if (iVar6 == 0) {
        if (*(char *)((long)param_1 + 0x3f) != '\0') {
          return -1;
        }
        plVar8 = (long *)param_1[1];
        iVar6 = 2;
        goto LAB_00fcec94;
      }
    }
    if (iVar6 != 0) {
      return iVar6;
    }
    piVar11 = (int *)(*(long *)param_1[6] + 0x60);
    if (*piVar11 == (int)param_1[0xb]) {
      cVar5 = *(char *)((long)param_1 + 0x3f);
      if (cVar5 == '\0') {
        iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],3,1,6);
        cVar5 = *(char *)((long)param_1 + 0x3f);
      }
      else {
        iVar6 = 0;
      }
      if (cVar5 != '\x02') {
        (**(code **)(*(long *)param_1[1] + 0x78))();
      }
      if (iVar6 != 5) {
        if (iVar6 != 0) {
          return iVar6;
        }
        plVar8 = *(long **)param_1[6];
        if (((*plVar8 == param_1[9] && plVar8[1] == param_1[10]) &&
            (plVar8[2] == param_1[0xb] && plVar8[3] == param_1[0xc])) &&
            (plVar8[4] == param_1[0xd] && plVar8[5] == param_1[0xe])) {
          *(undefined2 *)((long)param_1 + 0x3c) = 0;
          return 0;
        }
        if (*(char *)((long)param_1 + 0x3f) != '\0') {
          return -1;
        }
        plVar8 = (long *)param_1[1];
        iVar6 = 3;
        goto LAB_00fcec94;
      }
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 0;
    piVar11 = (int *)(*(long *)param_1[6] + 0x60);
  }
  uVar9 = piVar11[2];
  uVar1 = *(uint *)(param_1 + 0xb);
  uVar2 = piVar11[3];
  uVar3 = piVar11[4];
  uVar4 = 0;
  if (uVar9 <= uVar1) {
    uVar4 = uVar9;
  }
  uVar12 = uVar4;
  if (uVar4 <= uVar2 && uVar2 <= uVar1) {
    uVar12 = uVar2;
  }
  uVar9 = (uint)(uVar9 <= uVar1);
  if (uVar4 <= uVar2 && uVar2 <= uVar1) {
    uVar9 = 2;
  }
  uVar4 = piVar11[5];
  if (uVar12 <= uVar3 && uVar3 <= uVar1) {
    uVar9 = 3;
    uVar12 = uVar3;
  }
  if (uVar12 <= uVar4 && uVar4 <= uVar1) {
    uVar9 = 4;
    uVar12 = uVar4;
  }
  if ((*(byte *)((long)param_1 + 0x42) >> 1 & 1) == 0) {
    if (uVar12 < uVar1 || uVar9 == 0) {
      if (*(char *)((long)param_1 + 0x3f) == '\0') {
        iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],4,1,10);
        if (iVar6 != 5) {
          if (iVar6 != 0) {
            return iVar6;
          }
          goto LAB_00fce90c;
        }
        if (*(char *)((long)param_1 + 0x3f) == '\0') {
          uVar10 = 5;
          iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],5,1,10);
          if (iVar6 == 0) {
            uVar9 = 2;
          }
          else {
            if (iVar6 != 5) {
              return iVar6;
            }
            if (*(char *)((long)param_1 + 0x3f) == '\0') {
              uVar10 = 6;
              iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],6,1,10);
              if (iVar6 == 0) {
                uVar9 = 3;
              }
              else {
                if (iVar6 != 5) {
                  return iVar6;
                }
                if (*(char *)((long)param_1 + 0x3f) == '\0') {
                  uVar10 = 7;
                  iVar6 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],7,1,10);
                  if (iVar6 != 0) {
                    if (iVar6 != 5) {
                      return iVar6;
                    }
                    goto LAB_00fcebb8;
                  }
                  uVar9 = 4;
                }
                else {
                  uVar10 = 7;
                  uVar9 = 4;
                }
              }
            }
            else {
              uVar10 = 6;
              uVar9 = 3;
            }
          }
        }
        else {
          uVar10 = 5;
          uVar9 = 2;
        }
      }
      else {
LAB_00fce90c:
        uVar10 = 4;
        uVar9 = 1;
      }
      uVar12 = *(uint *)(param_1 + 0xb);
      piVar11[(ulong)uVar9 + 1] = uVar12;
      if (*(char *)((long)param_1 + 0x3f) == '\0') {
        (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],uVar10,1,9);
      }
    }
  }
  else {
LAB_00fcebb8:
    if (uVar9 == 0) {
      iVar7 = 0x208;
      if (iVar6 == 5) {
        iVar7 = -1;
      }
      return iVar7;
    }
  }
  cVar5 = *(char *)((long)param_1 + 0x3f);
  iVar6 = uVar9 + 3;
  if (cVar5 == '\0') {
    iVar7 = (**(code **)(*(long *)param_1[1] + 0x70))((long *)param_1[1],iVar6,1,6);
    if (iVar7 != 0) {
      if (iVar7 == 5) {
        iVar7 = -1;
      }
      return iVar7;
    }
    cVar5 = *(char *)((long)param_1 + 0x3f);
  }
  if (cVar5 != '\x02') {
    (**(code **)(*(long *)param_1[1] + 0x78))();
  }
  if ((piVar11[(ulong)uVar9 + 1] == uVar12) &&
     (plVar8 = *(long **)param_1[6],
     ((*plVar8 == param_1[9] && plVar8[1] == param_1[10]) &&
     (plVar8[2] == param_1[0xb] && plVar8[3] == param_1[0xc])) &&
     (plVar8[4] == param_1[0xd] && plVar8[5] == param_1[0xe]))) {
    *(short *)((long)param_1 + 0x3c) = (short)uVar9;
    return 0;
  }
  if (*(char *)((long)param_1 + 0x3f) != '\0') {
    return -1;
  }
  plVar8 = (long *)param_1[1];
LAB_00fcec94:
  (**(code **)(*plVar8 + 0x70))(plVar8,iVar6,1,5);
  return -1;
}

