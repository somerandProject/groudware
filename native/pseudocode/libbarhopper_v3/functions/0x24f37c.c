// rea decompile_all
// name: FUN_0024f37c
// address: 0x24f37c
// body: available
// range: 0x24f37c-0x24faa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24f854 to 0x24faa4 FUN_0024faa4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024f37c(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long *plVar15;
  
LAB_0024f39c:
  plVar9 = param_2 + -1;
  plVar13 = param_1;
LAB_0024f3a8:
  param_1 = plVar13;
  lVar10 = (long)param_2 - (long)param_1;
  uVar6 = lVar10 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_0024f7c4_caseD_0;
  case 2:
    lVar10 = *param_1;
    if (**(int **)(lVar10 + 8) < **(int **)(param_2[-1] + 8)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar10;
      return;
    }
    return;
  case 3:
    lVar10 = *param_1;
    lVar11 = param_1[1];
    lVar12 = param_2[-1];
    iVar4 = **(int **)(lVar11 + 8);
    if (iVar4 <= **(int **)(lVar10 + 8)) {
      if (**(int **)(lVar12 + 8) <= iVar4) {
        return;
      }
      param_1[1] = lVar12;
      param_2[-1] = lVar11;
      lVar10 = *param_1;
      if (**(int **)(lVar10 + 8) < **(int **)(param_1[1] + 8)) {
        *param_1 = param_1[1];
        param_1[1] = lVar10;
        return;
      }
      return;
    }
    if (iVar4 < **(int **)(lVar12 + 8)) {
      *param_1 = lVar12;
      param_2[-1] = lVar10;
      return;
    }
    *param_1 = lVar11;
    param_1[1] = lVar10;
    if (**(int **)(lVar10 + 8) < **(int **)(param_2[-1] + 8)) {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar10;
      return;
    }
    return;
  case 4:
    FUN_0024faa4(param_1,param_1 + 1,param_1 + 2,plVar9);
    return;
  case 5:
    plVar13 = param_1 + 2;
    plVar9 = param_1 + 3;
    FUN_0024faa4(param_1,param_1 + 1,plVar13,plVar9);
    lVar10 = param_1[3];
    if (**(int **)(param_2[-1] + 8) <= **(int **)(lVar10 + 8)) {
      return;
    }
    *plVar9 = param_2[-1];
    param_2[-1] = lVar10;
    lVar10 = *plVar9;
    lVar11 = *plVar13;
    if (**(int **)(lVar10 + 8) <= **(int **)(lVar11 + 8)) {
      return;
    }
    *plVar13 = lVar10;
    *plVar9 = lVar11;
    lVar11 = param_1[1];
    if (**(int **)(lVar10 + 8) <= **(int **)(lVar11 + 8)) {
      return;
    }
    lVar12 = *param_1;
    param_1[1] = lVar10;
    param_1[2] = lVar11;
    if (**(int **)(lVar12 + 8) < **(int **)(lVar10 + 8)) {
      *param_1 = lVar10;
      param_1[1] = lVar12;
      return;
    }
    return;
  default:
    if (0xf7 < lVar10) {
      uVar5 = uVar6;
      if ((long)uVar6 < 0) {
        uVar5 = uVar6 + 1;
      }
      plVar13 = (long *)((long)param_1 + (uVar5 & 0x3ffffffffffffffe) * 4);
      if (lVar10 < 0x1f39) {
        lVar11 = *plVar13;
        lVar10 = *param_1;
        lVar12 = *plVar9;
        iVar4 = **(int **)(lVar11 + 8);
        if (**(int **)(lVar10 + 8) < iVar4) {
          if (iVar4 < **(int **)(lVar12 + 8)) {
            *param_1 = lVar12;
            *plVar9 = lVar10;
            iVar4 = 1;
          }
          else {
            *param_1 = lVar11;
            *plVar13 = lVar10;
            if (**(int **)(*plVar9 + 8) <= **(int **)(lVar10 + 8)) goto LAB_0024f57c;
            *plVar13 = *plVar9;
            *plVar9 = lVar10;
LAB_0024f56c:
            iVar4 = 2;
          }
        }
        else if (iVar4 < **(int **)(lVar12 + 8)) {
          *plVar13 = lVar12;
          *plVar9 = lVar11;
          lVar10 = *param_1;
          if (**(int **)(lVar10 + 8) < **(int **)(*plVar13 + 8)) {
            *param_1 = *plVar13;
            *plVar13 = lVar10;
            goto LAB_0024f56c;
          }
LAB_0024f57c:
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
      }
      else {
        uVar5 = uVar6 + 3;
        if (-1 < (long)uVar6) {
          uVar5 = uVar6;
        }
        lVar10 = (uVar5 & 0x7ffffffffffffffc) * 2;
        plVar8 = (long *)((long)param_1 + lVar10);
        plVar7 = (long *)((long)plVar13 + lVar10);
        iVar4 = FUN_0024faa4(param_1,plVar8,plVar13,plVar7);
        lVar10 = *plVar7;
        if (**(int **)(lVar10 + 8) < **(int **)(*plVar9 + 8)) {
          *plVar7 = *plVar9;
          *plVar9 = lVar10;
          lVar10 = *plVar13;
          if (**(int **)(lVar10 + 8) < **(int **)(*plVar7 + 8)) {
            *plVar13 = *plVar7;
            *plVar7 = lVar10;
            lVar10 = *plVar8;
            if (**(int **)(lVar10 + 8) < **(int **)(*plVar13 + 8)) {
              *plVar8 = *plVar13;
              *plVar13 = lVar10;
              lVar10 = *param_1;
              if (**(int **)(lVar10 + 8) < **(int **)(*plVar8 + 8)) {
                *param_1 = *plVar8;
                *plVar8 = lVar10;
                iVar4 = iVar4 + 4;
              }
              else {
                iVar4 = iVar4 + 3;
              }
            }
            else {
              iVar4 = iVar4 + 2;
            }
          }
          else {
            iVar4 = iVar4 + 1;
          }
        }
      }
      lVar10 = *param_1;
      iVar2 = **(int **)(lVar10 + 8);
      if (iVar2 <= **(int **)(*plVar13 + 8)) break;
      plVar8 = param_1 + 1;
      plVar7 = plVar9;
      if (plVar8 < plVar9) goto LAB_0024f61c;
      goto LAB_0024f5fc;
    }
    lVar10 = *param_1;
    lVar11 = param_1[1];
    lVar12 = param_1[2];
    iVar4 = **(int **)(lVar11 + 8);
    if (**(int **)(lVar10 + 8) < iVar4) {
      if (iVar4 < **(int **)(lVar12 + 8)) {
        *param_1 = lVar12;
      }
      else {
        *param_1 = lVar11;
        param_1[1] = lVar10;
        if (**(int **)(lVar12 + 8) <= **(int **)(lVar10 + 8)) goto LAB_0024f9fc;
        param_1[1] = lVar12;
      }
      param_1[2] = lVar10;
      lVar11 = lVar10;
    }
    else if (iVar4 < **(int **)(lVar12 + 8)) {
      param_1[1] = lVar12;
      param_1[2] = lVar11;
      if (**(int **)(lVar10 + 8) < **(int **)(lVar12 + 8)) {
        *param_1 = lVar12;
        param_1[1] = lVar10;
      }
    }
    else {
LAB_0024f9fc:
      lVar11 = lVar12;
    }
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar10 = 0x18;
    plVar13 = param_1 + 3;
    goto LAB_0024fa10;
  }
  plVar8 = param_2 + -2;
  while (plVar7 = plVar8, param_1 != plVar7) {
    plVar8 = plVar7 + -1;
    if (**(int **)(*plVar13 + 8) < **(int **)(*plVar7 + 8)) goto code_r0x0024f5e4;
  }
  plVar8 = param_1 + 1;
  if (iVar2 <= **(int **)(*plVar9 + 8)) {
    if (plVar8 == plVar9) {
      return;
    }
    plVar8 = param_1 + 2;
    while (lVar10 = plVar8[-1], iVar2 <= **(int **)(lVar10 + 8)) {
      plVar8 = plVar8 + 1;
      if (param_2 == plVar8) {
        return;
      }
    }
    plVar8[-1] = *plVar9;
    *plVar9 = lVar10;
  }
  if (plVar8 == plVar9) {
    return;
  }
  plVar7 = plVar9;
  while( true ) {
    do {
      plVar13 = plVar8;
      plVar8 = plVar13 + 1;
      lVar10 = *plVar13;
    } while (**(int **)(*param_1 + 8) <= **(int **)(lVar10 + 8));
    do {
      plVar7 = plVar7 + -1;
    } while (**(int **)(*plVar7 + 8) < **(int **)(*param_1 + 8));
    if (plVar7 <= plVar13) break;
    *plVar13 = *plVar7;
    *plVar7 = lVar10;
  }
  goto LAB_0024f3a8;
code_r0x0024f5e4:
  *param_1 = *plVar7;
  *plVar7 = lVar10;
  iVar4 = iVar4 + 1;
  plVar8 = param_1 + 1;
  if (plVar8 < plVar7) {
LAB_0024f61c:
    while( true ) {
      plVar15 = plVar8 + -1;
      do {
        plVar8 = plVar15;
        plVar15 = plVar8 + 1;
        lVar10 = *plVar15;
      } while (**(int **)(*plVar13 + 8) < **(int **)(lVar10 + 8));
      plVar8 = plVar8 + 2;
      do {
        plVar7 = plVar7 + -1;
      } while (**(int **)(*plVar7 + 8) <= **(int **)(*plVar13 + 8));
      if (plVar7 < plVar15) break;
      *plVar15 = *plVar7;
      *plVar7 = lVar10;
      iVar4 = iVar4 + 1;
      plVar1 = plVar7;
      if (plVar13 != plVar15) {
        plVar1 = plVar13;
      }
      plVar13 = plVar1;
    }
    if (plVar15 == plVar13) goto LAB_0024f698;
  }
  else {
LAB_0024f5fc:
    plVar15 = param_1 + 1;
    if (plVar15 == plVar13) goto LAB_0024f698;
  }
  lVar10 = *plVar15;
  if (**(int **)(lVar10 + 8) < **(int **)(*plVar13 + 8)) {
    iVar4 = iVar4 + 1;
    *plVar15 = *plVar13;
    *plVar13 = lVar10;
  }
LAB_0024f698:
  if (iVar4 == 0) {
    uVar6 = FUN_0024fc0c(param_1,plVar15);
    uVar5 = FUN_0024fc0c(plVar15 + 1,param_2);
    if ((uVar5 & 1) != 0) goto LAB_0024f7a4;
    plVar13 = plVar15 + 1;
    if ((uVar6 & 1) != 0) goto LAB_0024f3a8;
  }
  if ((long)param_2 - (long)plVar15 <= (long)plVar15 - (long)param_1) {
    FUN_0024f37c(plVar15 + 1,param_2);
    param_2 = plVar15;
    goto LAB_0024f39c;
  }
  FUN_0024f37c(param_1,plVar15);
  plVar13 = plVar15 + 1;
  goto LAB_0024f3a8;
LAB_0024f7a4:
  param_2 = plVar15;
  if ((uVar6 & 1) != 0) {
    return;
  }
  goto LAB_0024f39c;
LAB_0024fa10:
  lVar12 = *plVar13;
  if (**(int **)(lVar11 + 8) < **(int **)(lVar12 + 8)) {
    lVar14 = lVar10;
    do {
      lVar3 = lVar14 + -8;
      *(long *)((long)param_1 + lVar14) = lVar11;
      if (lVar3 == 0) {
        plVar9 = param_1;
        goto LAB_0024fa6c;
      }
      lVar11 = *(long *)((long)param_1 + lVar14 + -0x10);
      lVar14 = lVar3;
    } while (**(int **)(lVar11 + 8) < **(int **)(lVar12 + 8));
    plVar9 = (long *)((long)param_1 + lVar3);
LAB_0024fa6c:
    *plVar9 = lVar12;
  }
  if (plVar13 + 1 == param_2) {
switchD_0024f7c4_caseD_0:
    return;
  }
  lVar11 = *plVar13;
  lVar10 = lVar10 + 8;
  plVar13 = plVar13 + 1;
  goto LAB_0024fa10;
}

