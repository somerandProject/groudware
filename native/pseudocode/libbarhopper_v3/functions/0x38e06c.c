// rea decompile_all
// name: FUN_0038e06c
// address: 0x38e06c
// body: available
// range: 0x38e06c-0x38e64f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38e460 to 0x38e650 FUN_0038e650 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38e550 to 0x38e76c FUN_0038e76c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038e06c(uint *param_1,uint *param_2,long *param_3)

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
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
LAB_0038e08c:
  puVar13 = param_2 + -1;
  puVar11 = param_1;
LAB_0038e098:
  param_1 = puVar11;
  lVar10 = (long)param_2 - (long)param_1;
  uVar8 = lVar10 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_0038e3fc_caseD_0;
  case 2:
    uVar2 = *param_1;
    uVar3 = param_2[-1];
    fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
    fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
    if (fVar17 <= fVar16) {
      if ((int)uVar2 <= (int)uVar3) {
        return;
      }
      if (fVar17 < fVar16) {
        return;
      }
    }
    *param_1 = uVar3;
    param_2[-1] = uVar2;
    return;
  case 3:
    FUN_0038e650(param_1,param_1 + 1,puVar13,param_3);
    return;
  case 4:
    puVar11 = param_1 + 2;
    FUN_0038e650(param_1,param_1 + 1,puVar11,param_3);
    uVar2 = param_1[2];
    uVar3 = param_2[-1];
    fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
    fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
    if (fVar17 <= fVar16) {
      if ((int)uVar2 <= (int)uVar3) {
        return;
      }
      if (fVar17 < fVar16) {
        return;
      }
    }
    *puVar11 = uVar3;
    param_2[-1] = uVar2;
    uVar3 = param_1[1];
    uVar2 = *puVar11;
    fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
    fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
    if (fVar17 <= fVar16) {
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (fVar17 < fVar16) {
        return;
      }
    }
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    uVar3 = *param_1;
    fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
    fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
    if (fVar17 <= fVar16) {
      if ((int)uVar3 <= (int)uVar2) {
        return;
      }
      if (fVar17 < fVar16) {
        return;
      }
    }
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return;
  case 5:
    FUN_0038e76c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar13,param_3);
    return;
  default:
    if (0x7b < lVar10) {
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      puVar11 = (uint *)((long)param_1 + (uVar7 & 0x7ffffffffffffffe) * 2);
      if (lVar10 < 0xf9d) {
        iVar6 = FUN_0038e650(param_1,puVar11,puVar13,param_3);
      }
      else {
        uVar7 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar7 = uVar8;
        }
        iVar6 = FUN_0038e76c(param_1,(long)param_1 + (uVar7 & 0xfffffffffffffffc),puVar11,
                             (long)puVar11 + (uVar7 & 0xfffffffffffffffc),puVar13,param_3);
      }
      uVar2 = *puVar11;
      uVar3 = *param_1;
      lVar10 = *(long *)(*param_3 + 0x20);
      fVar17 = *(float *)(lVar10 + (long)(int)uVar2 * 4);
      fVar16 = *(float *)(lVar10 + (long)(int)uVar3 * 4);
      if ((fVar16 <= fVar17) && (((int)uVar2 <= (int)uVar3 || (fVar16 < fVar17)))) {
        puVar14 = param_2 + -2;
        while (puVar9 = puVar14, param_1 != puVar9) {
          uVar4 = *puVar9;
          fVar18 = *(float *)(lVar10 + (long)(int)uVar4 * 4);
          if ((fVar17 < fVar18) ||
             ((puVar14 = puVar9 + -1, (int)uVar4 < (int)uVar2 && (fVar17 <= fVar18))))
          goto LAB_0038e18c;
        }
        uVar2 = *puVar13;
        puVar14 = param_1 + 1;
        fVar17 = *(float *)(lVar10 + (long)(int)uVar2 * 4);
        if ((fVar16 <= fVar17) && (((int)uVar2 <= (int)uVar3 || (fVar16 < fVar17)))) {
          if (puVar14 == puVar13) {
            return;
          }
          puVar14 = param_1 + 2;
          while( true ) {
            uVar4 = puVar14[-1];
            fVar17 = *(float *)(lVar10 + (long)(int)uVar4 * 4);
            if ((fVar17 < fVar16) || (((int)uVar3 < (int)uVar4 && (fVar17 <= fVar16)))) break;
            puVar14 = puVar14 + 1;
            if (param_2 == puVar14) {
              return;
            }
          }
          puVar14[-1] = uVar2;
          *puVar13 = uVar4;
        }
        if (puVar14 == puVar13) {
          return;
        }
        puVar9 = puVar13;
        do {
          uVar8 = (ulong)(int)*puVar14;
          uVar2 = *param_1;
          lVar10 = *(long *)(*param_3 + 0x20);
          uVar7 = (ulong)*puVar14;
          fVar17 = *(float *)(lVar10 + (long)(int)uVar2 * 4);
          fVar16 = *(float *)(lVar10 + uVar8 * 4);
          puVar11 = puVar14;
          while (fVar17 <= fVar16) {
            if (((int)uVar2 < (int)uVar8) && (fVar16 <= fVar17)) {
              uVar7 = uVar8 & 0xffffffff;
              break;
            }
            puVar11 = puVar11 + 1;
            uVar7 = (ulong)(int)*puVar11;
            uVar8 = (ulong)*puVar11;
            fVar16 = *(float *)(lVar10 + uVar7 * 4);
          }
          do {
            do {
              puVar9 = puVar9 + -1;
              uVar3 = *puVar9;
              fVar16 = *(float *)(lVar10 + (long)(int)uVar3 * 4);
            } while (fVar16 < fVar17);
          } while (((int)uVar2 < (int)uVar3) && (fVar16 <= fVar17));
          if (puVar9 <= puVar11) goto LAB_0038e098;
          puVar14 = puVar11 + 1;
          *puVar11 = uVar3;
          *puVar9 = (uint)uVar7;
        } while( true );
      }
      puVar14 = param_1 + 1;
      puVar9 = puVar13;
      if (puVar14 < puVar13) goto LAB_0038e1bc;
      goto LAB_0038e228;
    }
    FUN_0038e650(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar10 = 0;
    puVar11 = param_1 + 3;
    puVar13 = param_1 + 2;
    goto LAB_0038e598;
  }
LAB_0038e18c:
  iVar6 = iVar6 + 1;
  *param_1 = uVar4;
  *puVar9 = uVar3;
  puVar14 = param_1 + 1;
  if (puVar14 < puVar9) {
LAB_0038e1bc:
    do {
      uVar2 = *puVar11;
      lVar10 = *(long *)(*param_3 + 0x20);
      fVar16 = *(float *)(lVar10 + (long)(int)uVar2 * 4);
      puVar15 = puVar14;
      while( true ) {
        uVar3 = *puVar15;
        fVar17 = *(float *)(lVar10 + (long)(int)uVar3 * 4);
        if ((fVar17 <= fVar16) && (((int)uVar2 <= (int)uVar3 || (fVar17 < fVar16)))) break;
        puVar15 = puVar15 + 1;
      }
      puVar14 = puVar9 + -1;
      do {
        puVar9 = puVar14;
        uVar4 = *puVar9;
        fVar17 = *(float *)(lVar10 + (long)(int)uVar4 * 4);
        if (fVar16 < fVar17) break;
        puVar14 = puVar9 + -1;
      } while (((int)uVar2 <= (int)uVar4) || (fVar17 < fVar16));
      puVar14 = puVar15;
      if (puVar9 < puVar15) break;
      puVar14 = puVar15 + 1;
      *puVar15 = uVar4;
      *puVar9 = uVar3;
      iVar6 = iVar6 + 1;
      puVar1 = puVar9;
      if (puVar11 != puVar15) {
        puVar1 = puVar11;
      }
      puVar11 = puVar1;
    } while( true );
  }
LAB_0038e228:
  if (puVar14 != puVar11) {
    uVar2 = *puVar14;
    uVar3 = *puVar11;
    fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
    fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
    if ((fVar16 < fVar17) || (((int)uVar3 < (int)uVar2 && (fVar16 <= fVar17)))) {
      iVar6 = iVar6 + 1;
      *puVar14 = uVar3;
      *puVar11 = uVar2;
    }
  }
  if (iVar6 == 0) {
    uVar8 = FUN_0038e968(param_1,puVar14,param_3);
    uVar7 = FUN_0038e968(puVar14 + 1,param_2,param_3);
    if ((uVar7 & 1) != 0) goto LAB_0038e3dc;
    puVar11 = puVar14 + 1;
    if ((uVar8 & 1) != 0) goto LAB_0038e098;
  }
  if ((long)param_2 - (long)puVar14 <= (long)puVar14 - (long)param_1) {
    FUN_0038e06c(puVar14 + 1,param_2,param_3);
    param_2 = puVar14;
    goto LAB_0038e08c;
  }
  FUN_0038e06c(param_1,puVar14,param_3);
  puVar11 = puVar14 + 1;
  goto LAB_0038e098;
LAB_0038e3dc:
  param_2 = puVar14;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_0038e08c;
LAB_0038e598:
  puVar14 = puVar11;
  uVar3 = *puVar13;
  uVar2 = *puVar14;
  fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar3 * 4);
  fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
  if ((fVar16 < fVar17) || (((int)uVar2 < (int)uVar3 && (fVar16 <= fVar17)))) {
    *puVar14 = uVar3;
    puVar11 = param_1;
    if (puVar13 != param_1) {
      lVar12 = lVar10;
      do {
        iVar6 = *(int *)((long)param_1 + lVar12 + 4);
        fVar16 = *(float *)(*(long *)(*param_3 + 0x20) + (long)iVar6 * 4);
        fVar17 = *(float *)(*(long *)(*param_3 + 0x20) + (long)(int)uVar2 * 4);
        if ((fVar17 <= fVar16) && ((iVar6 <= (int)uVar2 || (fVar17 < fVar16)))) {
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
  puVar11 = puVar14 + 1;
  puVar13 = puVar14;
  if (puVar14 + 1 == param_2) {
switchD_0038e3fc_caseD_0:
    return;
  }
  goto LAB_0038e598;
}

