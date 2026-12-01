// rea decompile_all
// name: FUN_002ed0a8
// address: 0x2ed0a8
// body: available
// range: 0x2ed0a8-0x2ed72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ed708 to 0x491ac0 <EXTERNAL>::memmove (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ed0a8(int *param_1,int *param_2,int *param_3,undefined8 *param_4,long param_5,
                 long param_6,int *param_7,long param_8)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  int *piVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  
  if (param_6 == 0) {
    return;
  }
  while ((param_8 < param_6 && (param_8 < param_5))) {
    if (param_5 == 0) {
      return;
    }
    iVar1 = *param_2;
    lVar7 = 0;
    lVar23 = -param_5;
    lVar11 = *(long *)*param_4;
    while (iVar2 = *(int *)((long)param_1 + lVar7),
          *(float *)(lVar11 + (long)iVar1 * 4) <= *(float *)(lVar11 + (long)iVar2 * 4)) {
      bVar4 = lVar23 == -1;
      lVar23 = lVar23 + 1;
      lVar7 = lVar7 + 4;
      if (bVar4) {
        return;
      }
    }
    lVar15 = -lVar23;
    piVar5 = (int *)((long)param_1 + lVar7);
    if (lVar15 < param_6) {
      lVar21 = param_6;
      if (param_6 < 0) {
        lVar21 = param_6 + 1;
      }
      lVar21 = lVar21 >> 1;
      lVar15 = (long)param_2 + (-lVar7 - (long)param_1);
      piVar9 = param_2 + lVar21;
      piVar6 = piVar5;
      if (lVar15 != 0) {
        uVar12 = lVar15 >> 2;
        do {
          uVar16 = uVar12 >> 1;
          uVar17 = uVar12 + ~uVar16;
          uVar12 = uVar16;
          if (*(float *)(lVar11 + (long)*piVar9 * 4) <=
              *(float *)(lVar11 + (long)piVar6[uVar16] * 4)) {
            piVar6 = piVar6 + uVar16 + 1;
            uVar12 = uVar17;
          }
        } while (uVar12 != 0);
      }
      lVar15 = (long)piVar6 + (-lVar7 - (long)param_1) >> 2;
    }
    else {
      if (lVar23 == -1) {
        *(int *)((long)param_1 + lVar7) = iVar1;
        *param_2 = iVar2;
        return;
      }
      if (lVar15 < 0) {
        lVar15 = lVar15 + 1;
      }
      lVar15 = lVar15 >> 1;
      if ((long)param_3 - (long)param_2 == 0) {
        piVar9 = param_2;
      }
      else {
        uVar12 = (long)param_3 - (long)param_2 >> 2;
        piVar6 = param_2;
        do {
          uVar17 = uVar12 >> 1;
          piVar9 = piVar6 + uVar17 + 1;
          uVar12 = uVar12 + ~uVar17;
          if (*(float *)(lVar11 + (long)piVar6[uVar17] * 4) <=
              *(float *)(lVar11 + (long)*(int *)((long)param_1 + lVar7 + lVar15 * 4) * 4)) {
            piVar9 = piVar6;
            uVar12 = uVar17;
          }
          piVar6 = piVar9;
        } while (uVar12 != 0);
      }
      piVar6 = (int *)((long)param_1 + lVar7 + lVar15 * 4);
      lVar21 = (long)piVar9 - (long)param_2 >> 2;
    }
    param_5 = -(lVar15 + lVar23);
    piVar22 = piVar9;
    if ((piVar6 != param_2) && (piVar22 = piVar6, param_2 != piVar9)) {
      if (piVar6 + 1 == param_2) {
        iVar1 = *piVar6;
        sVar3 = (long)piVar9 - (long)param_2;
        if (sVar3 != 0) {
          memmove(piVar6,param_2,sVar3);
        }
        piVar22 = (int *)((long)piVar6 + sVar3);
        *piVar22 = iVar1;
      }
      else if (param_2 + 1 == piVar9) {
        iVar1 = piVar9[-1];
        sVar3 = (long)(piVar9 + -1) - (long)piVar6;
        piVar22 = piVar9;
        if (sVar3 != 0) {
          piVar22 = (int *)((long)piVar9 - sVar3);
          memmove(piVar22,piVar6,sVar3);
        }
        *piVar6 = iVar1;
      }
      else {
        lVar11 = (long)param_2 - (long)piVar6 >> 2;
        lVar7 = (long)piVar9 - (long)param_2 >> 2;
        if (lVar11 == lVar7) {
          iVar2 = *piVar6;
          piVar8 = piVar6 + 1;
          *piVar6 = iVar1;
          piVar22 = param_2 + 1;
          *param_2 = iVar2;
          if (piVar8 != param_2) {
            uVar12 = ((long)param_2 - (long)piVar6) - 8;
            if (0x1b < uVar12) {
              if (piVar8 < (int *)((long)param_2 + (uVar12 & 0xfffffffffffffffc) + 8)) {
                if (piVar22 < (int *)((long)piVar6 + (uVar12 & 0xfffffffffffffffc) + 8))
                goto LAB_002ed310;
              }
              uVar12 = (uVar12 >> 2) + 1;
              uVar16 = uVar12 & 0x7ffffffffffffff8;
              lVar7 = 0;
              uVar17 = uVar16;
              do {
                uVar24 = *(undefined8 *)((long)param_2 + lVar7 + 4);
                uVar26 = *(undefined8 *)((long)param_2 + lVar7 + 0x1c);
                uVar25 = *(undefined8 *)((long)param_2 + lVar7 + 0x14);
                uVar28 = *(undefined8 *)((long)piVar6 + lVar7 + 0xc);
                uVar27 = *(undefined8 *)((long)piVar6 + lVar7 + 4);
                uVar30 = *(undefined8 *)((long)piVar6 + lVar7 + 0x1c);
                uVar29 = *(undefined8 *)((long)piVar6 + lVar7 + 0x14);
                uVar17 = uVar17 - 8;
                *(undefined8 *)((long)piVar6 + lVar7 + 0xc) =
                     *(undefined8 *)((long)param_2 + lVar7 + 0xc);
                *(undefined8 *)((long)piVar6 + lVar7 + 4) = uVar24;
                *(undefined8 *)((long)piVar6 + lVar7 + 0x1c) = uVar26;
                *(undefined8 *)((long)piVar6 + lVar7 + 0x14) = uVar25;
                *(undefined8 *)((long)param_2 + lVar7 + 0xc) = uVar28;
                *(undefined8 *)((long)param_2 + lVar7 + 4) = uVar27;
                *(undefined8 *)((long)param_2 + lVar7 + 0x1c) = uVar30;
                *(undefined8 *)((long)param_2 + lVar7 + 0x14) = uVar29;
                lVar7 = lVar7 + 0x20;
              } while (uVar17 != 0);
              piVar22 = piVar22 + uVar16;
              piVar8 = piVar8 + uVar16;
              if (uVar12 == uVar16) goto LAB_002ed328;
            }
LAB_002ed310:
            do {
              iVar1 = *piVar8;
              piVar18 = piVar8 + 1;
              *piVar8 = *piVar22;
              *piVar22 = iVar1;
              piVar22 = piVar22 + 1;
              piVar8 = piVar18;
            } while (param_2 != piVar18);
          }
LAB_002ed328:
          piVar22 = param_2;
        }
        else {
          lVar20 = lVar11;
          lVar14 = lVar7;
          do {
            lVar13 = lVar14;
            lVar14 = 0;
            if (lVar13 != 0) {
              lVar14 = lVar20 / lVar13;
            }
            lVar14 = lVar20 - lVar14 * lVar13;
            lVar20 = lVar13;
          } while (lVar14 != 0);
          if (lVar13 != 0) {
            piVar22 = piVar6 + lVar13;
            do {
              piVar22 = piVar22 + -1;
              iVar1 = *piVar22;
              piVar18 = piVar22;
              piVar8 = piVar22 + lVar11;
              do {
                piVar19 = piVar8;
                lVar20 = (long)piVar9 - (long)piVar19 >> 2;
                piVar8 = piVar19 + lVar11;
                if (lVar20 <= lVar11) {
                  piVar8 = piVar6 + (lVar11 - lVar20);
                }
                *piVar18 = *piVar19;
                piVar18 = piVar19;
              } while (piVar8 != piVar22);
              *piVar19 = iVar1;
            } while (piVar22 != piVar6);
          }
          piVar22 = piVar6 + lVar7;
        }
      }
    }
    if (lVar21 + lVar15 < (param_6 - (lVar21 + lVar15)) - lVar23) {
      FUN_002ed0a8(piVar5,piVar6,piVar22,param_4,lVar15,lVar21,param_7,param_8);
      param_1 = piVar22;
      param_6 = param_6 - lVar21;
      param_2 = piVar9;
    }
    else {
      FUN_002ed0a8(piVar22,piVar9,param_3,param_4,param_5,param_6 - lVar21,param_7,param_8);
      param_1 = piVar5;
      param_6 = lVar21;
      param_3 = piVar22;
      param_2 = piVar6;
      param_5 = lVar15;
    }
    if (param_6 == 0) {
      return;
    }
  }
  if (param_5 <= param_6) {
    if (param_1 == param_2) {
      return;
    }
    uVar12 = (long)param_2 + (-4 - (long)param_1);
    piVar5 = param_7;
    piVar9 = param_1;
    if (0x1b < uVar12) {
      lVar23 = (uVar12 & 0xfffffffffffffffc) + 4;
      if (param_7 < (int *)((long)param_1 + lVar23)) {
        if (param_1 < (int *)((long)param_7 + lVar23)) goto LAB_002ed644;
      }
      uVar12 = (uVar12 >> 2) + 1;
      uVar16 = uVar12 & 0x7ffffffffffffff8;
      piVar5 = param_1 + 4;
      piVar6 = param_7 + uVar16;
      piVar9 = param_7 + 4;
      uVar17 = uVar16;
      do {
        piVar22 = piVar5 + -2;
        uVar24 = *(undefined8 *)(piVar5 + -4);
        uVar26 = *(undefined8 *)(piVar5 + 2);
        uVar25 = *(undefined8 *)piVar5;
        piVar5 = piVar5 + 8;
        uVar17 = uVar17 - 8;
        *(undefined8 *)(piVar9 + -2) = *(undefined8 *)piVar22;
        *(undefined8 *)(piVar9 + -4) = uVar24;
        *(undefined8 *)(piVar9 + 2) = uVar26;
        *(undefined8 *)piVar9 = uVar25;
        piVar9 = piVar9 + 8;
      } while (uVar17 != 0);
      piVar5 = piVar6;
      piVar9 = param_1 + uVar16;
      if (uVar12 == uVar16) goto LAB_002ed654;
    }
LAB_002ed644:
    do {
      piVar22 = piVar9 + 1;
      piVar6 = piVar5 + 1;
      *piVar5 = *piVar9;
      piVar5 = piVar6;
      piVar9 = piVar22;
    } while (param_2 != piVar22);
LAB_002ed654:
    if (piVar6 == param_7) {
      return;
    }
    plVar10 = (long *)*param_4;
    do {
      while( true ) {
        if (param_2 == param_3) {
          if ((long)piVar6 - (long)param_7 == 0) {
            return;
          }
          memmove(param_1,param_7,(long)piVar6 - (long)param_7);
          return;
        }
        iVar1 = *param_7;
        if (*(float *)(*plVar10 + (long)*param_2 * 4) <= *(float *)(*plVar10 + (long)iVar1 * 4))
        break;
        *param_1 = *param_2;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
        if (param_7 == piVar6) {
          return;
        }
      }
      param_7 = param_7 + 1;
      *param_1 = iVar1;
      param_1 = param_1 + 1;
    } while (param_7 != piVar6);
    return;
  }
  if (param_2 == param_3) {
    return;
  }
  uVar12 = (long)param_3 + (-4 - (long)param_2);
  piVar5 = param_7;
  piVar9 = param_2;
  if (0x1b < uVar12) {
    lVar23 = (uVar12 & 0xfffffffffffffffc) + 4;
    if (param_7 < (int *)((long)param_2 + lVar23)) {
      if (param_2 < (int *)((long)param_7 + lVar23)) goto LAB_002ed554;
    }
    uVar12 = (uVar12 >> 2) + 1;
    uVar16 = uVar12 & 0x7ffffffffffffff8;
    piVar5 = param_7 + 4;
    piVar6 = param_7 + uVar16;
    piVar9 = param_2 + 4;
    uVar17 = uVar16;
    do {
      piVar22 = piVar9 + -2;
      uVar24 = *(undefined8 *)(piVar9 + -4);
      uVar26 = *(undefined8 *)(piVar9 + 2);
      uVar25 = *(undefined8 *)piVar9;
      uVar17 = uVar17 - 8;
      piVar9 = piVar9 + 8;
      *(undefined8 *)(piVar5 + -2) = *(undefined8 *)piVar22;
      *(undefined8 *)(piVar5 + -4) = uVar24;
      *(undefined8 *)(piVar5 + 2) = uVar26;
      *(undefined8 *)piVar5 = uVar25;
      piVar5 = piVar5 + 8;
    } while (uVar17 != 0);
    piVar5 = piVar6;
    piVar9 = param_2 + uVar16;
    if (uVar12 == uVar16) goto joined_r0x002ed568;
  }
LAB_002ed554:
  do {
    piVar22 = piVar9 + 1;
    piVar6 = piVar5 + 1;
    *piVar5 = *piVar9;
    piVar5 = piVar6;
    piVar9 = piVar22;
  } while (param_3 != piVar22);
joined_r0x002ed568:
  while( true ) {
    if (piVar6 == param_7) {
      return;
    }
    param_3 = param_3 + -1;
    if (param_2 == param_1) break;
    iVar1 = param_2[-1];
    iVar2 = piVar6[-1];
    piVar5 = param_2 + -1;
    if (*(float *)(*(long *)*param_4 + (long)iVar2 * 4) <=
        *(float *)(*(long *)*param_4 + (long)iVar1 * 4)) {
      piVar5 = param_2;
      piVar6 = piVar6 + -1;
      iVar1 = iVar2;
    }
    *param_3 = iVar1;
    param_2 = piVar5;
  }
  lVar23 = 0;
  do {
    *(undefined4 *)((long)param_3 + lVar23) = *(undefined4 *)((long)piVar6 + lVar23 + -4);
    lVar23 = lVar23 + -4;
  } while ((long)param_7 - (long)piVar6 != lVar23);
  return;
}

