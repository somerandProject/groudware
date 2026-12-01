// rea decompile_all
// name: FUN_003914ac
// address: 0x3914ac
// body: available
// range: 0x3914ac-0x391a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3918a0 to 0x391a90 FUN_00391a90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x391990 to 0x391bac FUN_00391bac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003914ac(uint *param_1,uint *param_2,long *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  
LAB_003914cc:
  puVar15 = param_2 + -1;
  puVar11 = param_1;
LAB_003914d8:
  param_1 = puVar11;
  lVar10 = (long)param_2 - (long)param_1;
  uVar8 = lVar10 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_0039183c_caseD_0;
  case 2:
    uVar2 = *param_1;
    uVar3 = param_2[-1];
    lVar10 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
    lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
    if (lVar12 <= lVar10) {
      if ((int)uVar2 <= (int)uVar3) {
        return;
      }
      if (lVar12 < lVar10) {
        return;
      }
    }
    *param_1 = uVar3;
    param_2[-1] = uVar2;
    return;
  case 3:
    FUN_00391a90(param_1,param_1 + 1,puVar15,param_3);
    return;
  case 4:
    puVar11 = param_1 + 2;
    FUN_00391a90(param_1,param_1 + 1,puVar11,param_3);
    uVar2 = param_1[2];
    uVar3 = param_2[-1];
    lVar10 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
    lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
    if (lVar12 <= lVar10) {
      if ((int)uVar2 <= (int)uVar3) {
        return;
      }
      if (lVar12 < lVar10) {
        return;
      }
    }
    *puVar11 = uVar3;
    param_2[-1] = uVar2;
    uVar3 = param_1[1];
    uVar2 = *puVar11;
    lVar10 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
    lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
    if (lVar12 <= lVar10) {
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (lVar12 < lVar10) {
        return;
      }
    }
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    uVar3 = *param_1;
    lVar10 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
    lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
    if (lVar12 <= lVar10) {
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (lVar12 < lVar10) {
        return;
      }
    }
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return;
  case 5:
    FUN_00391bac(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar15,param_3);
    return;
  default:
    if (0x7b < lVar10) {
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      puVar11 = (uint *)((long)param_1 + (uVar7 & 0x7ffffffffffffffe) * 2);
      if (lVar10 < 0xf9d) {
        iVar6 = FUN_00391a90(param_1,puVar11,puVar15,param_3);
      }
      else {
        uVar7 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar7 = uVar8;
        }
        iVar6 = FUN_00391bac(param_1,(long)param_1 + (uVar7 & 0xfffffffffffffffc),puVar11,
                             (long)puVar11 + (uVar7 & 0xfffffffffffffffc),puVar15,param_3);
      }
      uVar2 = *puVar11;
      uVar3 = *param_1;
      lVar10 = *(long *)(*param_3 + 0x20);
      lVar13 = *(long *)(lVar10 + (long)(int)uVar2 * 8);
      lVar12 = *(long *)(lVar10 + (long)(int)uVar3 * 8);
      if ((lVar12 <= lVar13) && (((int)uVar2 <= (int)uVar3 || (lVar12 < lVar13)))) {
        puVar16 = param_2 + -2;
        while (puVar9 = puVar16, param_1 != puVar9) {
          uVar4 = *puVar9;
          lVar14 = *(long *)(lVar10 + (long)(int)uVar4 * 8);
          if ((lVar13 < lVar14) ||
             ((puVar16 = puVar9 + -1, (int)uVar4 < (int)uVar2 && (lVar13 <= lVar14))))
          goto LAB_003915cc;
        }
        uVar2 = *puVar15;
        puVar16 = param_1 + 1;
        lVar13 = *(long *)(lVar10 + (long)(int)uVar2 * 8);
        if ((lVar12 <= lVar13) && (((int)uVar2 <= (int)uVar3 || (lVar12 < lVar13)))) {
          if (puVar16 == puVar15) {
            return;
          }
          puVar16 = param_1 + 2;
          while( true ) {
            uVar4 = puVar16[-1];
            lVar13 = *(long *)(lVar10 + (long)(int)uVar4 * 8);
            if ((lVar13 < lVar12) || (((int)uVar3 < (int)uVar4 && (lVar13 <= lVar12)))) break;
            puVar16 = puVar16 + 1;
            if (param_2 == puVar16) {
              return;
            }
          }
          puVar16[-1] = uVar2;
          *puVar15 = uVar4;
        }
        if (puVar16 == puVar15) {
          return;
        }
        puVar9 = puVar15;
        do {
          uVar8 = (ulong)(int)*puVar16;
          uVar2 = *param_1;
          lVar12 = *(long *)(*param_3 + 0x20);
          uVar7 = (ulong)*puVar16;
          lVar13 = *(long *)(lVar12 + (long)(int)uVar2 * 8);
          lVar10 = *(long *)(lVar12 + uVar8 * 8);
          puVar11 = puVar16;
          while (lVar13 <= lVar10) {
            if (((int)uVar2 < (int)uVar8) && (lVar10 <= lVar13)) {
              uVar7 = uVar8 & 0xffffffff;
              break;
            }
            puVar11 = puVar11 + 1;
            uVar7 = (ulong)(int)*puVar11;
            uVar8 = (ulong)*puVar11;
            lVar10 = *(long *)(lVar12 + uVar7 * 8);
          }
          do {
            do {
              puVar9 = puVar9 + -1;
              uVar3 = *puVar9;
              lVar10 = *(long *)(lVar12 + (long)(int)uVar3 * 8);
            } while (lVar10 < lVar13);
          } while (((int)uVar2 < (int)uVar3) && (lVar10 <= lVar13));
          if (puVar9 <= puVar11) goto LAB_003914d8;
          puVar16 = puVar11 + 1;
          *puVar11 = uVar3;
          *puVar9 = (uint)uVar7;
        } while( true );
      }
      puVar16 = param_1 + 1;
      puVar9 = puVar15;
      if (puVar16 < puVar15) goto LAB_003915fc;
      goto LAB_00391668;
    }
    FUN_00391a90(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar10 = 0;
    puVar11 = param_1 + 3;
    puVar15 = param_1 + 2;
    goto LAB_003919d8;
  }
LAB_003915cc:
  iVar6 = iVar6 + 1;
  *param_1 = uVar4;
  *puVar9 = uVar3;
  puVar16 = param_1 + 1;
  if (puVar16 < puVar9) {
LAB_003915fc:
    do {
      uVar2 = *puVar11;
      lVar10 = *(long *)(*param_3 + 0x20);
      lVar12 = *(long *)(lVar10 + (long)(int)uVar2 * 8);
      puVar17 = puVar16;
      while( true ) {
        uVar3 = *puVar17;
        lVar13 = *(long *)(lVar10 + (long)(int)uVar3 * 8);
        if ((lVar13 <= lVar12) && (((int)uVar2 <= (int)uVar3 || (lVar13 < lVar12)))) break;
        puVar17 = puVar17 + 1;
      }
      puVar16 = puVar9 + -1;
      do {
        puVar9 = puVar16;
        uVar4 = *puVar9;
        lVar13 = *(long *)(lVar10 + (long)(int)uVar4 * 8);
        if (lVar12 < lVar13) break;
        puVar16 = puVar9 + -1;
      } while (((int)uVar2 <= (int)uVar4) || (lVar13 < lVar12));
      puVar16 = puVar17;
      if (puVar9 < puVar17) break;
      puVar16 = puVar17 + 1;
      *puVar17 = uVar4;
      *puVar9 = uVar3;
      iVar6 = iVar6 + 1;
      puVar1 = puVar9;
      if (puVar11 != puVar17) {
        puVar1 = puVar11;
      }
      puVar11 = puVar1;
    } while( true );
  }
LAB_00391668:
  if (puVar16 != puVar11) {
    uVar2 = *puVar16;
    uVar3 = *puVar11;
    lVar10 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
    lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
    if ((lVar10 < lVar12) || (((int)uVar3 < (int)uVar2 && (lVar10 <= lVar12)))) {
      iVar6 = iVar6 + 1;
      *puVar16 = uVar3;
      *puVar11 = uVar2;
    }
  }
  if (iVar6 == 0) {
    uVar8 = FUN_00391da8(param_1,puVar16,param_3);
    uVar7 = FUN_00391da8(puVar16 + 1,param_2,param_3);
    if ((uVar7 & 1) != 0) goto LAB_0039181c;
    puVar11 = puVar16 + 1;
    if ((uVar8 & 1) != 0) goto LAB_003914d8;
  }
  if ((long)param_2 - (long)puVar16 <= (long)puVar16 - (long)param_1) {
    FUN_003914ac(puVar16 + 1,param_2,param_3);
    param_2 = puVar16;
    goto LAB_003914cc;
  }
  FUN_003914ac(param_1,puVar16,param_3);
  puVar11 = puVar16 + 1;
  goto LAB_003914d8;
LAB_0039181c:
  param_2 = puVar16;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_003914cc;
LAB_003919d8:
  puVar16 = puVar11;
  uVar3 = *puVar15;
  uVar2 = *puVar16;
  lVar12 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 8);
  lVar13 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
  if ((lVar12 < lVar13) || (((int)uVar2 < (int)uVar3 && (lVar12 <= lVar13)))) {
    *puVar16 = uVar3;
    puVar11 = param_1;
    if (puVar15 != param_1) {
      lVar12 = lVar10;
      do {
        iVar6 = *(int *)((long)param_1 + lVar12 + 4);
        lVar13 = *(long *)(*(long *)(*param_3 + 0x20) + (long)iVar6 * 8);
        lVar14 = *(long *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 8);
        if ((lVar14 <= lVar13) && ((iVar6 <= (int)uVar2 || (lVar14 < lVar13)))) {
          puVar11 = (uint *)((long)param_1 + lVar12 + 8);
          break;
        }
        bVar5 = lVar12 != -4;
        *(int *)((long)param_1 + lVar12 + 8) = iVar6;
        lVar12 = lVar12 + -4;
      } while (bVar5);
    }
    *puVar11 = uVar2;
  }
  lVar10 = lVar10 + 4;
  puVar11 = puVar16 + 1;
  puVar15 = puVar16;
  if (puVar16 + 1 == param_2) {
switchD_0039183c_caseD_0:
    return;
  }
  goto LAB_003919d8;
}

