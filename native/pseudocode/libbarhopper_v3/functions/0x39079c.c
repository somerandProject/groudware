// rea decompile_all
// name: FUN_0039079c
// address: 0x39079c
// body: available
// range: 0x39079c-0x390d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x390b90 to 0x390d80 FUN_00390d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x390c80 to 0x390e9c FUN_00390e9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039079c(uint *param_1,uint *param_2,long *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  
LAB_003907bc:
  puVar16 = param_2 + -1;
  puVar14 = param_1;
LAB_003907c8:
  param_1 = puVar14;
  lVar13 = (long)param_2 - (long)param_1;
  uVar11 = lVar13 >> 2;
  switch(uVar11) {
  case 0:
  case 1:
    goto switchD_00390b2c_caseD_0;
  case 2:
    uVar5 = *param_1;
    uVar6 = param_2[-1];
    iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
    if (iVar2 <= iVar9) {
      if ((int)uVar5 <= (int)uVar6) {
        return;
      }
      if (iVar2 < iVar9) {
        return;
      }
    }
    *param_1 = uVar6;
    param_2[-1] = uVar5;
    return;
  case 3:
    FUN_00390d80(param_1,param_1 + 1,puVar16,param_3);
    return;
  case 4:
    puVar14 = param_1 + 2;
    FUN_00390d80(param_1,param_1 + 1,puVar14,param_3);
    uVar5 = param_1[2];
    uVar6 = param_2[-1];
    iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
    if (iVar2 <= iVar9) {
      if ((int)uVar5 <= (int)uVar6) {
        return;
      }
      if (iVar2 < iVar9) {
        return;
      }
    }
    *puVar14 = uVar6;
    param_2[-1] = uVar5;
    uVar6 = param_1[1];
    uVar5 = *puVar14;
    iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
    if (iVar2 <= iVar9) {
      if ((int)uVar6 <= (int)uVar5) {
        return;
      }
      if (iVar2 < iVar9) {
        return;
      }
    }
    param_1[1] = uVar5;
    param_1[2] = uVar6;
    uVar6 = *param_1;
    iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
    if (iVar2 <= iVar9) {
      if ((int)uVar6 <= (int)uVar5) {
        return;
      }
      if (iVar2 < iVar9) {
        return;
      }
    }
    *param_1 = uVar5;
    param_1[1] = uVar6;
    return;
  case 5:
    FUN_00390e9c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar16,param_3);
    return;
  default:
    if (0x7b < lVar13) {
      uVar10 = uVar11;
      if ((long)uVar11 < 0) {
        uVar10 = uVar11 + 1;
      }
      puVar14 = (uint *)((long)param_1 + (uVar10 & 0x7ffffffffffffffe) * 2);
      if (lVar13 < 0xf9d) {
        iVar9 = FUN_00390d80(param_1,puVar14,puVar16,param_3);
      }
      else {
        uVar10 = uVar11 + 3;
        if (-1 < (long)uVar11) {
          uVar10 = uVar11;
        }
        iVar9 = FUN_00390e9c(param_1,(long)param_1 + (uVar10 & 0xfffffffffffffffc),puVar14,
                             (long)puVar14 + (uVar10 & 0xfffffffffffffffc),puVar16,param_3);
      }
      uVar5 = *puVar14;
      uVar6 = *param_1;
      lVar13 = *(long *)(*param_3 + 0x20);
      iVar2 = *(int *)(lVar13 + (long)(int)uVar5 * 4);
      iVar3 = *(int *)(lVar13 + (long)(int)uVar6 * 4);
      if ((iVar3 <= iVar2) && (((int)uVar5 <= (int)uVar6 || (iVar3 < iVar2)))) {
        puVar17 = param_2 + -2;
        while (puVar12 = puVar17, param_1 != puVar12) {
          uVar7 = *puVar12;
          iVar4 = *(int *)(lVar13 + (long)(int)uVar7 * 4);
          if ((iVar2 < iVar4) ||
             ((puVar17 = puVar12 + -1, (int)uVar7 < (int)uVar5 && (iVar2 <= iVar4))))
          goto LAB_003908bc;
        }
        uVar5 = *puVar16;
        puVar17 = param_1 + 1;
        iVar9 = *(int *)(lVar13 + (long)(int)uVar5 * 4);
        if ((iVar3 <= iVar9) && (((int)uVar5 <= (int)uVar6 || (iVar3 < iVar9)))) {
          if (puVar17 == puVar16) {
            return;
          }
          puVar17 = param_1 + 2;
          while( true ) {
            uVar7 = puVar17[-1];
            iVar9 = *(int *)(lVar13 + (long)(int)uVar7 * 4);
            if ((iVar9 < iVar3) || (((int)uVar6 < (int)uVar7 && (iVar9 <= iVar3)))) break;
            puVar17 = puVar17 + 1;
            if (param_2 == puVar17) {
              return;
            }
          }
          puVar17[-1] = uVar5;
          *puVar16 = uVar7;
        }
        if (puVar17 == puVar16) {
          return;
        }
        puVar12 = puVar16;
        do {
          uVar11 = (ulong)(int)*puVar17;
          uVar5 = *param_1;
          lVar13 = *(long *)(*param_3 + 0x20);
          uVar10 = (ulong)*puVar17;
          iVar2 = *(int *)(lVar13 + (long)(int)uVar5 * 4);
          iVar9 = *(int *)(lVar13 + uVar11 * 4);
          puVar14 = puVar17;
          while (iVar2 <= iVar9) {
            if (((int)uVar5 < (int)uVar11) && (iVar9 <= iVar2)) {
              uVar10 = uVar11 & 0xffffffff;
              break;
            }
            puVar14 = puVar14 + 1;
            uVar10 = (ulong)(int)*puVar14;
            uVar11 = (ulong)*puVar14;
            iVar9 = *(int *)(lVar13 + uVar10 * 4);
          }
          do {
            do {
              puVar12 = puVar12 + -1;
              uVar6 = *puVar12;
              iVar9 = *(int *)(lVar13 + (long)(int)uVar6 * 4);
            } while (iVar9 < iVar2);
          } while (((int)uVar5 < (int)uVar6) && (iVar9 <= iVar2));
          if (puVar12 <= puVar14) goto LAB_003907c8;
          puVar17 = puVar14 + 1;
          *puVar14 = uVar6;
          *puVar12 = (uint)uVar10;
        } while( true );
      }
      puVar17 = param_1 + 1;
      puVar12 = puVar16;
      if (puVar17 < puVar16) goto LAB_003908ec;
      goto LAB_00390958;
    }
    FUN_00390d80(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar13 = 0;
    puVar14 = param_1 + 3;
    puVar16 = param_1 + 2;
    goto LAB_00390cc8;
  }
LAB_003908bc:
  iVar9 = iVar9 + 1;
  *param_1 = uVar7;
  *puVar12 = uVar6;
  puVar17 = param_1 + 1;
  if (puVar17 < puVar12) {
LAB_003908ec:
    do {
      uVar5 = *puVar14;
      lVar13 = *(long *)(*param_3 + 0x20);
      iVar2 = *(int *)(lVar13 + (long)(int)uVar5 * 4);
      puVar18 = puVar17;
      while( true ) {
        uVar6 = *puVar18;
        iVar3 = *(int *)(lVar13 + (long)(int)uVar6 * 4);
        if ((iVar3 <= iVar2) && (((int)uVar5 <= (int)uVar6 || (iVar3 < iVar2)))) break;
        puVar18 = puVar18 + 1;
      }
      puVar17 = puVar12 + -1;
      do {
        puVar12 = puVar17;
        uVar7 = *puVar12;
        iVar3 = *(int *)(lVar13 + (long)(int)uVar7 * 4);
        if (iVar2 < iVar3) break;
        puVar17 = puVar12 + -1;
      } while (((int)uVar5 <= (int)uVar7) || (iVar3 < iVar2));
      puVar17 = puVar18;
      if (puVar12 < puVar18) break;
      puVar17 = puVar18 + 1;
      *puVar18 = uVar7;
      *puVar12 = uVar6;
      iVar9 = iVar9 + 1;
      puVar1 = puVar12;
      if (puVar14 != puVar18) {
        puVar1 = puVar14;
      }
      puVar14 = puVar1;
    } while( true );
  }
LAB_00390958:
  if (puVar17 != puVar14) {
    uVar5 = *puVar17;
    uVar6 = *puVar14;
    iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
    iVar3 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
    if ((iVar2 < iVar3) || (((int)uVar6 < (int)uVar5 && (iVar2 <= iVar3)))) {
      iVar9 = iVar9 + 1;
      *puVar17 = uVar6;
      *puVar14 = uVar5;
    }
  }
  if (iVar9 == 0) {
    uVar11 = FUN_00391098(param_1,puVar17,param_3);
    uVar10 = FUN_00391098(puVar17 + 1,param_2,param_3);
    if ((uVar10 & 1) != 0) goto LAB_00390b0c;
    puVar14 = puVar17 + 1;
    if ((uVar11 & 1) != 0) goto LAB_003907c8;
  }
  if ((long)param_2 - (long)puVar17 <= (long)puVar17 - (long)param_1) {
    FUN_0039079c(puVar17 + 1,param_2,param_3);
    param_2 = puVar17;
    goto LAB_003907bc;
  }
  FUN_0039079c(param_1,puVar17,param_3);
  puVar14 = puVar17 + 1;
  goto LAB_003907c8;
LAB_00390b0c:
  param_2 = puVar17;
  if ((uVar11 & 1) != 0) {
    return;
  }
  goto LAB_003907bc;
LAB_00390cc8:
  puVar17 = puVar14;
  uVar6 = *puVar16;
  uVar5 = *puVar17;
  iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar6 * 4);
  iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
  if ((iVar9 < iVar2) || (((int)uVar5 < (int)uVar6 && (iVar9 <= iVar2)))) {
    *puVar17 = uVar6;
    puVar14 = param_1;
    if (puVar16 != param_1) {
      lVar15 = lVar13;
      do {
        iVar3 = *(int *)((long)param_1 + lVar15 + 4);
        iVar9 = *(int *)(*(long *)(*param_3 + 0x20) + (long)iVar3 * 4);
        iVar2 = *(int *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5 * 4);
        if ((iVar2 <= iVar9) && ((iVar3 <= (int)uVar5 || (iVar2 < iVar9)))) {
          puVar14 = (uint *)((long)param_1 + lVar15 + 8);
          break;
        }
        bVar8 = lVar15 != -4;
        *(int *)((long)param_1 + lVar15 + 8) = iVar3;
        lVar15 = lVar15 + -4;
      } while (bVar8);
    }
    *puVar14 = uVar5;
  }
  lVar13 = lVar13 + 4;
  puVar14 = puVar17 + 1;
  puVar16 = puVar17;
  if (puVar17 + 1 == param_2) {
switchD_00390b2c_caseD_0:
    return;
  }
  goto LAB_00390cc8;
}

