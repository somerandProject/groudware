// rea decompile_all
// name: FUN_00464f44
// address: 0x464f44
// body: available
// range: 0x464f44-0x46546f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4652d0 to 0x465470 FUN_00465470 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00464f44(int *param_1,int *param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  int *piVar14;
  
LAB_00464f6c:
  piVar10 = param_2 + -1;
  piVar12 = param_1;
LAB_00464f78:
  param_1 = piVar12;
  lVar11 = (long)param_2 - (long)param_1;
  uVar7 = lVar11 >> 2;
  switch(uVar7) {
  case 0:
  case 1:
    goto code_r0x00465454;
  case 2:
    iVar4 = *param_1;
    if (param_2[-1] < iVar4) {
      *param_1 = param_2[-1];
      param_2[-1] = iVar4;
      return;
    }
    return;
  case 3:
    iVar4 = *param_1;
    iVar6 = param_1[1];
    iVar2 = param_2[-1];
    if (iVar4 <= iVar6) {
      if (iVar6 <= iVar2) {
        return;
      }
      param_1[1] = iVar2;
      param_2[-1] = iVar6;
      iVar4 = *param_1;
      if (param_1[1] < iVar4) {
        *param_1 = param_1[1];
        param_1[1] = iVar4;
        return;
      }
      return;
    }
    if (iVar2 < iVar6) {
      *param_1 = iVar2;
      param_2[-1] = iVar4;
      return;
    }
    *param_1 = iVar6;
    param_1[1] = iVar4;
    if (param_2[-1] < iVar4) {
      param_1[1] = param_2[-1];
      param_2[-1] = iVar4;
      return;
    }
    return;
  case 4:
    iVar4 = *param_1;
    iVar6 = param_1[1];
    iVar2 = param_1[2];
    if (iVar6 < iVar4) {
      if (iVar2 < iVar6) {
        *param_1 = iVar2;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar4;
        if (iVar4 <= iVar2) goto LAB_00465388;
        param_1[1] = iVar2;
      }
      param_1[2] = iVar4;
      iVar6 = iVar4;
    }
    else {
      if (iVar2 < iVar6) {
        param_1[1] = iVar2;
        param_1[2] = iVar6;
        if (iVar2 < iVar4) {
          *param_1 = iVar2;
          param_1[1] = iVar4;
        }
        goto LAB_0046538c;
      }
LAB_00465388:
      iVar6 = iVar2;
    }
LAB_0046538c:
    if (iVar6 <= param_2[-1]) {
      return;
    }
    param_1[2] = param_2[-1];
    param_2[-1] = iVar6;
    iVar4 = param_1[1];
    iVar6 = param_1[2];
    if (iVar4 <= iVar6) {
      return;
    }
    iVar2 = *param_1;
    param_1[1] = iVar6;
    param_1[2] = iVar4;
    if (iVar6 < iVar2) {
      *param_1 = iVar6;
      param_1[1] = iVar2;
      return;
    }
    return;
  case 5:
    FUN_00465470(param_1,param_1 + 1,param_1 + 2,param_1 + 3,piVar10,param_3);
    return;
  default:
    if (0x7b < lVar11) {
      uVar5 = uVar7;
      if ((long)uVar7 < 0) {
        uVar5 = uVar7 + 1;
      }
      piVar12 = (int *)((long)param_1 + (uVar5 & 0x7ffffffffffffffe) * 2);
      if (lVar11 < 0xf9d) {
        iVar4 = *piVar12;
        iVar6 = *param_1;
        iVar2 = *piVar10;
        if (iVar4 < iVar6) {
          if (iVar2 < iVar4) {
            *param_1 = iVar2;
            *piVar10 = iVar6;
          }
          else {
            *param_1 = iVar4;
            *piVar12 = iVar6;
            if (*piVar10 < iVar6) {
              *piVar12 = *piVar10;
              *piVar10 = iVar6;
              goto LAB_00465050;
            }
          }
LAB_00465058:
          iVar4 = 1;
        }
        else if (iVar2 < iVar4) {
          *piVar12 = iVar2;
          *piVar10 = iVar4;
          iVar4 = *param_1;
          if (iVar4 <= *piVar12) goto LAB_00465058;
          *param_1 = *piVar12;
          *piVar12 = iVar4;
LAB_00465050:
          iVar4 = 2;
        }
        else {
          iVar4 = 0;
        }
      }
      else {
        uVar5 = uVar7 + 3;
        if (-1 < (long)uVar7) {
          uVar5 = uVar7;
        }
        iVar4 = FUN_00465470(param_1,(long)param_1 + (uVar5 & 0xfffffffffffffffc),piVar12,
                             (long)piVar12 + (uVar5 & 0xfffffffffffffffc),piVar10,param_3);
      }
      iVar6 = *param_1;
      if (*piVar12 <= iVar6) break;
      piVar8 = piVar10;
      goto LAB_004650a0;
    }
    iVar4 = *param_1;
    iVar6 = param_1[1];
    iVar2 = param_1[2];
    if (iVar6 < iVar4) {
      if (iVar2 < iVar6) {
        *param_1 = iVar2;
      }
      else {
        *param_1 = iVar6;
        param_1[1] = iVar4;
        if (iVar4 <= iVar2) goto LAB_004653e0;
        param_1[1] = iVar2;
      }
      param_1[2] = iVar4;
      iVar6 = iVar4;
    }
    else if (iVar2 < iVar6) {
      param_1[1] = iVar2;
      param_1[2] = iVar6;
      if (iVar2 < iVar4) {
        *param_1 = iVar2;
        param_1[1] = iVar4;
      }
    }
    else {
LAB_004653e0:
      iVar6 = iVar2;
    }
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar11 = 0xc;
    piVar12 = param_1 + 3;
    goto LAB_004653f4;
  }
  piVar9 = param_2 + -2;
  while (piVar8 = piVar9, param_1 != piVar8) {
    piVar9 = piVar8 + -1;
    if (*piVar8 < *piVar12) goto code_r0x00465094;
  }
  piVar9 = param_1 + 1;
  if (*piVar10 <= iVar6) {
    if (piVar9 == piVar10) {
      return;
    }
    piVar9 = param_1 + 2;
    while (iVar4 = piVar9[-1], iVar4 <= iVar6) {
      piVar9 = piVar9 + 1;
      if (param_2 == piVar9) {
        return;
      }
    }
    piVar9[-1] = *piVar10;
    *piVar10 = iVar4;
  }
  if (piVar9 == piVar10) {
    return;
  }
  piVar8 = piVar10;
  while( true ) {
    do {
      piVar12 = piVar9;
      piVar9 = piVar12 + 1;
      iVar4 = *piVar12;
    } while (iVar4 <= *param_1);
    do {
      piVar8 = piVar8 + -1;
    } while (*param_1 < *piVar8);
    if (piVar8 <= piVar12) break;
    *piVar12 = *piVar8;
    *piVar8 = iVar4;
  }
  goto LAB_00464f78;
code_r0x00465094:
  *param_1 = *piVar8;
  *piVar8 = iVar6;
  iVar4 = iVar4 + 1;
LAB_004650a0:
  piVar9 = param_1 + 1;
  piVar14 = piVar9;
  if (piVar9 < piVar8) {
    while( true ) {
      piVar9 = piVar14 + -1;
      do {
        piVar14 = piVar9;
        piVar9 = piVar14 + 1;
        iVar6 = *piVar9;
      } while (iVar6 < *piVar12);
      piVar14 = piVar14 + 2;
      do {
        piVar8 = piVar8 + -1;
      } while (*piVar12 <= *piVar8);
      if (piVar8 < piVar9) break;
      *piVar9 = *piVar8;
      *piVar8 = iVar6;
      iVar4 = iVar4 + 1;
      piVar1 = piVar8;
      if (piVar12 != piVar9) {
        piVar1 = piVar12;
      }
      piVar12 = piVar1;
    }
  }
  if (piVar9 != piVar12) {
    iVar6 = *piVar9;
    if (*piVar12 < iVar6) {
      iVar4 = iVar4 + 1;
      *piVar9 = *piVar12;
      *piVar12 = iVar6;
    }
  }
  if (iVar4 == 0) {
    uVar7 = FUN_004655fc(param_1,piVar9,param_3);
    uVar5 = FUN_004655fc(piVar9 + 1,param_2,param_3);
    if ((uVar5 & 1) != 0) goto LAB_0046520c;
    piVar12 = piVar9 + 1;
    if ((uVar7 & 1) != 0) goto LAB_00464f78;
  }
  if ((long)param_2 - (long)piVar9 <= (long)piVar9 - (long)param_1) {
    FUN_00464f44(piVar9 + 1,param_2,param_3);
    param_2 = piVar9;
    goto LAB_00464f6c;
  }
  FUN_00464f44(param_1,piVar9,param_3);
  piVar12 = piVar9 + 1;
  goto LAB_00464f78;
LAB_0046520c:
  param_2 = piVar9;
  if ((uVar7 & 1) != 0) {
    return;
  }
  goto LAB_00464f6c;
LAB_004653f4:
  iVar4 = *piVar12;
  if (iVar4 < iVar6) {
    lVar13 = lVar11;
    do {
      lVar3 = lVar13 + -4;
      *(int *)((long)param_1 + lVar13) = iVar6;
      if (lVar3 == 0) {
        piVar10 = param_1;
        goto LAB_00465430;
      }
      iVar6 = *(int *)((long)param_1 + lVar13 + -8);
      lVar13 = lVar3;
    } while (iVar4 < iVar6);
    piVar10 = (int *)((long)param_1 + lVar3);
LAB_00465430:
    *piVar10 = iVar4;
  }
  if (piVar12 + 1 == param_2) {
code_r0x00465454:
    return;
  }
  iVar6 = *piVar12;
  lVar11 = lVar11 + 4;
  piVar12 = piVar12 + 1;
  goto LAB_004653f4;
}

