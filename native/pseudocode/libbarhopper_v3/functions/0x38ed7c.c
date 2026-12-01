// rea decompile_all
// name: FUN_0038ed7c
// address: 0x38ed7c
// body: available
// range: 0x38ed7c-0x38f35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38f170 to 0x38f360 FUN_0038f360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38f260 to 0x38f47c FUN_0038f47c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ed7c(uint *param_1,uint *param_2,long *param_3)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  
LAB_0038ed9c:
  puVar15 = param_2 + -1;
  puVar13 = param_1;
LAB_0038eda8:
  param_1 = puVar13;
  lVar12 = (long)param_2 - (long)param_1;
  uVar10 = lVar12 >> 2;
  switch(uVar10) {
  case 0:
  case 1:
    goto switchD_0038f10c_caseD_0;
  case 2:
    uVar4 = *param_1;
    uVar5 = param_2[-1];
    bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
    bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
    if (bVar3 <= bVar2) {
      if ((int)uVar4 <= (int)uVar5) {
        return;
      }
      if (bVar3 < bVar2) {
        return;
      }
    }
    *param_1 = uVar5;
    param_2[-1] = uVar4;
    return;
  case 3:
    FUN_0038f360(param_1,param_1 + 1,puVar15,param_3);
    return;
  case 4:
    puVar13 = param_1 + 2;
    FUN_0038f360(param_1,param_1 + 1,puVar13,param_3);
    uVar4 = param_1[2];
    uVar5 = param_2[-1];
    bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
    bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
    if (bVar3 <= bVar2) {
      if ((int)uVar4 <= (int)uVar5) {
        return;
      }
      if (bVar3 < bVar2) {
        return;
      }
    }
    *puVar13 = uVar5;
    param_2[-1] = uVar4;
    uVar4 = *puVar13;
    uVar5 = param_1[1];
    bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
    bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
    if (bVar3 <= bVar2) {
      if ((int)uVar5 <= (int)uVar4) {
        return;
      }
      if (bVar3 < bVar2) {
        return;
      }
    }
    param_1[1] = uVar4;
    param_1[2] = uVar5;
    uVar5 = *param_1;
    bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
    bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
    if (bVar3 <= bVar2) {
      if ((int)uVar5 <= (int)uVar4) {
        return;
      }
      if (bVar3 < bVar2) {
        return;
      }
    }
    *param_1 = uVar4;
    param_1[1] = uVar5;
    return;
  case 5:
    FUN_0038f47c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar15,param_3);
    return;
  default:
    if (0x7b < lVar12) {
      uVar9 = uVar10;
      if ((long)uVar10 < 0) {
        uVar9 = uVar10 + 1;
      }
      puVar13 = (uint *)((long)param_1 + (uVar9 & 0x7ffffffffffffffe) * 2);
      if (lVar12 < 0xf9d) {
        iVar8 = FUN_0038f360(param_1,puVar13,puVar15,param_3);
      }
      else {
        uVar9 = uVar10 + 3;
        if (-1 < (long)uVar10) {
          uVar9 = uVar10;
        }
        iVar8 = FUN_0038f47c(param_1,(long)param_1 + (uVar9 & 0xfffffffffffffffc),puVar13,
                             (long)puVar13 + (uVar9 & 0xfffffffffffffffc),puVar15,param_3);
      }
      uVar4 = *puVar13;
      uVar5 = *param_1;
      lVar12 = *(long *)(*param_3 + 0x20);
      bVar2 = *(byte *)(lVar12 + (int)uVar4);
      bVar3 = *(byte *)(lVar12 + (int)uVar5);
      if ((bVar3 <= bVar2) && (((int)uVar4 <= (int)uVar5 || (bVar3 < bVar2)))) {
        puVar16 = param_2 + -2;
        while (puVar11 = puVar16, param_1 != puVar11) {
          uVar6 = *puVar11;
          if ((bVar2 < *(byte *)(lVar12 + (int)uVar6)) ||
             ((puVar16 = puVar11 + -1, (int)uVar6 < (int)uVar4 &&
              (bVar2 <= *(byte *)(lVar12 + (int)uVar6))))) goto LAB_0038ee9c;
        }
        uVar4 = *puVar15;
        puVar16 = param_1 + 1;
        if ((bVar3 <= *(byte *)(lVar12 + (int)uVar4)) &&
           (((int)uVar4 <= (int)uVar5 || (bVar3 < *(byte *)(lVar12 + (int)uVar4))))) {
          if (puVar16 == puVar15) {
            return;
          }
          puVar16 = param_1 + 2;
          while( true ) {
            uVar6 = puVar16[-1];
            if ((*(byte *)(lVar12 + (int)uVar6) < bVar3) ||
               (((int)uVar5 < (int)uVar6 && (*(byte *)(lVar12 + (int)uVar6) <= bVar3)))) break;
            puVar16 = puVar16 + 1;
            if (param_2 == puVar16) {
              return;
            }
          }
          puVar16[-1] = uVar4;
          *puVar15 = uVar6;
        }
        if (puVar16 == puVar15) {
          return;
        }
        puVar11 = puVar15;
        do {
          uVar10 = (ulong)(int)*puVar16;
          uVar4 = *param_1;
          lVar12 = *(long *)(*param_3 + 0x20);
          uVar9 = (ulong)*puVar16;
          bVar3 = *(byte *)(lVar12 + (int)uVar4);
          bVar2 = *(byte *)(lVar12 + uVar10);
          puVar13 = puVar16;
          while (bVar3 <= bVar2) {
            if (((int)uVar4 < (int)uVar10) && (bVar2 <= bVar3)) {
              uVar9 = uVar10 & 0xffffffff;
              break;
            }
            puVar13 = puVar13 + 1;
            uVar9 = (ulong)(int)*puVar13;
            uVar10 = (ulong)*puVar13;
            bVar2 = *(byte *)(lVar12 + uVar9);
          }
          do {
            do {
              puVar11 = puVar11 + -1;
              uVar5 = *puVar11;
            } while (*(byte *)(lVar12 + (int)uVar5) < bVar3);
          } while (((int)uVar4 < (int)uVar5) && (*(byte *)(lVar12 + (int)uVar5) <= bVar3));
          if (puVar11 <= puVar13) goto LAB_0038eda8;
          puVar16 = puVar13 + 1;
          *puVar13 = uVar5;
          *puVar11 = (uint)uVar9;
        } while( true );
      }
      puVar16 = param_1 + 1;
      puVar11 = puVar15;
      if (puVar16 < puVar15) goto LAB_0038eecc;
      goto LAB_0038ef38;
    }
    FUN_0038f360(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar12 = 0;
    puVar13 = param_1 + 3;
    puVar15 = param_1 + 2;
    goto LAB_0038f2a8;
  }
LAB_0038ee9c:
  iVar8 = iVar8 + 1;
  *param_1 = uVar6;
  *puVar11 = uVar5;
  puVar16 = param_1 + 1;
  if (puVar16 < puVar11) {
LAB_0038eecc:
    do {
      uVar4 = *puVar13;
      lVar12 = *(long *)(*param_3 + 0x20);
      bVar2 = *(byte *)(lVar12 + (int)uVar4);
      puVar17 = puVar16;
      while( true ) {
        uVar5 = *puVar17;
        if ((*(byte *)(lVar12 + (int)uVar5) <= bVar2) &&
           (((int)uVar4 <= (int)uVar5 || (*(byte *)(lVar12 + (int)uVar5) < bVar2)))) break;
        puVar17 = puVar17 + 1;
      }
      puVar16 = puVar11 + -1;
      do {
        puVar11 = puVar16;
        uVar6 = *puVar11;
        if (bVar2 < *(byte *)(lVar12 + (int)uVar6)) break;
        puVar16 = puVar11 + -1;
      } while (((int)uVar4 <= (int)uVar6) || (*(byte *)(lVar12 + (int)uVar6) < bVar2));
      puVar16 = puVar17;
      if (puVar11 < puVar17) break;
      puVar16 = puVar17 + 1;
      *puVar17 = uVar6;
      *puVar11 = uVar5;
      iVar8 = iVar8 + 1;
      puVar1 = puVar11;
      if (puVar13 != puVar17) {
        puVar1 = puVar13;
      }
      puVar13 = puVar1;
    } while( true );
  }
LAB_0038ef38:
  if (puVar16 != puVar13) {
    uVar4 = *puVar16;
    uVar5 = *puVar13;
    bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
    bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
    if ((bVar2 < bVar3) || (((int)uVar5 < (int)uVar4 && (bVar2 <= bVar3)))) {
      iVar8 = iVar8 + 1;
      *puVar16 = uVar5;
      *puVar13 = uVar4;
    }
  }
  if (iVar8 == 0) {
    uVar10 = FUN_0038f678(param_1,puVar16,param_3);
    uVar9 = FUN_0038f678(puVar16 + 1,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_0038f0ec;
    puVar13 = puVar16 + 1;
    if ((uVar10 & 1) != 0) goto LAB_0038eda8;
  }
  if ((long)param_2 - (long)puVar16 <= (long)puVar16 - (long)param_1) {
    FUN_0038ed7c(puVar16 + 1,param_2,param_3);
    param_2 = puVar16;
    goto LAB_0038ed9c;
  }
  FUN_0038ed7c(param_1,puVar16,param_3);
  puVar13 = puVar16 + 1;
  goto LAB_0038eda8;
LAB_0038f0ec:
  param_2 = puVar16;
  if ((uVar10 & 1) != 0) {
    return;
  }
  goto LAB_0038ed9c;
LAB_0038f2a8:
  puVar16 = puVar13;
  uVar4 = *puVar16;
  uVar5 = *puVar15;
  bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar5);
  bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
  if ((bVar2 < bVar3) || (((int)uVar4 < (int)uVar5 && (bVar2 <= bVar3)))) {
    *puVar16 = uVar5;
    puVar13 = param_1;
    if (puVar15 != param_1) {
      lVar14 = lVar12;
      do {
        iVar8 = *(int *)((long)param_1 + lVar14 + 4);
        bVar2 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)iVar8);
        bVar3 = *(byte *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar4);
        if ((bVar3 <= bVar2) && ((iVar8 <= (int)uVar4 || (bVar3 < bVar2)))) {
          puVar13 = (uint *)((long)param_1 + lVar14 + 8);
          break;
        }
        bVar7 = lVar14 != -4;
        *(int *)((long)param_1 + lVar14 + 8) = iVar8;
        lVar14 = lVar14 + -4;
      } while (bVar7);
    }
    *puVar13 = uVar4;
  }
  lVar12 = lVar12 + 4;
  puVar13 = puVar16 + 1;
  puVar15 = puVar16;
  if (puVar16 + 1 == param_2) {
switchD_0038f10c_caseD_0:
    return;
  }
  goto LAB_0038f2a8;
}

