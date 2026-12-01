// rea decompile_all
// name: FUN_00350444
// address: 0x350444
// body: available
// range: 0x350444-0x3506d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x350494 to 0x352770 FUN_00352770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3504ac to 0x352770 FUN_00352770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00350444(long param_1,long param_2,int param_3,long param_4,undefined8 param_5,
            undefined8 param_6,uint *param_7,int param_8)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  float *pfVar15;
  undefined8 *puVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  float fVar28;
  int iVar29;
  float fVar30;
  int iVar31;
  float fVar32;
  int iVar33;
  float fVar34;
  undefined8 uVar35;
  
  if (param_8 != 1) {
    uVar9 = FUN_00352770();
    return uVar9;
  }
  uVar5 = *param_7;
  uVar11 = (ulong)uVar5;
  if (uVar5 != param_3 - 1U) {
    uVar9 = FUN_00352770();
    return uVar9;
  }
  if (param_3 < 2) {
    uVar23 = 1;
  }
  else {
    if (uVar5 < 8) {
      uVar12 = 0;
      uVar23 = 1;
    }
    else {
      uVar12 = uVar11 & 0xfffffff8;
      puVar16 = (undefined8 *)(param_2 + 0x10);
      iVar22 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar31 = 1;
      iVar27 = 1;
      iVar29 = 1;
      iVar33 = 1;
      uVar14 = uVar12;
      do {
        puVar1 = puVar16 + -2;
        puVar7 = puVar16 + -1;
        puVar8 = puVar16 + 1;
        uVar9 = *puVar16;
        uVar14 = uVar14 - 8;
        puVar16 = puVar16 + 4;
        iVar22 = (int)*puVar1 * iVar22;
        iVar24 = (int)((ulong)*puVar1 >> 0x20) * iVar24;
        iVar25 = (int)*puVar7 * iVar25;
        iVar26 = (int)((ulong)*puVar7 >> 0x20) * iVar26;
        iVar27 = (int)uVar9 * iVar27;
        iVar29 = (int)((ulong)uVar9 >> 0x20) * iVar29;
        iVar31 = (int)*puVar8 * iVar31;
        iVar33 = (int)((ulong)*puVar8 >> 0x20) * iVar33;
      } while (uVar14 != 0);
      uVar23 = iVar27 * iVar22 * iVar31 * iVar25 * iVar29 * iVar24 * iVar33 * iVar26;
      if (uVar12 == uVar11) goto LAB_00350518;
    }
    lVar13 = uVar11 - uVar12;
    piVar17 = (int *)(param_2 + uVar12 * 4);
    do {
      lVar13 = lVar13 + -1;
      uVar23 = *piVar17 * uVar23;
      piVar17 = piVar17 + 1;
    } while (lVar13 != 0);
  }
LAB_00350518:
  if (0 < (int)uVar23) {
    iVar22 = *(int *)(param_2 + (long)(int)uVar5 * 4);
    uVar14 = (ulong)iVar22;
    uVar11 = (ulong)(int)uVar23;
    if (iVar22 == 0) {
      fVar28 = 0.0 / (float)iVar22;
      if (uVar23 < 8) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar11 & 0xfffffffffffffff8;
        pfVar15 = (float *)(param_4 + 0x10);
        uVar14 = uVar12;
        do {
          pfVar15[-2] = fVar28;
          pfVar15[-1] = fVar28;
          pfVar15[-4] = fVar28;
          pfVar15[-3] = fVar28;
          pfVar15[2] = fVar28;
          pfVar15[3] = fVar28;
          *pfVar15 = fVar28;
          pfVar15[1] = fVar28;
          uVar14 = uVar14 - 8;
          pfVar15 = pfVar15 + 8;
        } while (uVar14 != 0);
        if (uVar12 == uVar11) {
          return 1;
        }
      }
      lVar13 = uVar11 - uVar12;
      pfVar15 = (float *)(param_4 + uVar12 * 4);
      do {
        lVar13 = lVar13 + -1;
        *pfVar15 = fVar28;
        pfVar15 = pfVar15 + 1;
      } while (lVar13 != 0);
    }
    else {
      uVar12 = 0;
      lVar13 = param_1;
      do {
        pfVar15 = (float *)(param_1 + uVar12 * uVar14 * 4);
        uVar18 = uVar14;
        if ((((ulong)pfVar15 & 3) == 0) &&
           (uVar18 = (ulong)-((uint)pfVar15 >> 2) & 3, (long)uVar14 <= (long)uVar18)) {
          uVar18 = uVar14;
        }
        uVar20 = uVar14 - uVar18;
        uVar4 = uVar20 + 3;
        uVar19 = uVar20 + 7;
        if (-1 < (long)uVar20) {
          uVar4 = uVar20;
          uVar19 = uVar20;
        }
        if (uVar20 + 3 < 7) {
          fVar28 = *pfVar15;
          if (1 < iVar22) {
            uVar18 = 1;
            do {
              lVar21 = uVar18 * 4;
              uVar18 = uVar18 + 1;
              fVar28 = fVar28 + *(float *)(lVar13 + lVar21);
            } while (uVar14 != uVar18);
          }
        }
        else {
          lVar21 = uVar18 * 4;
          pfVar6 = pfVar15 + uVar18;
          fVar28 = *pfVar6;
          fVar30 = pfVar6[1];
          fVar32 = pfVar6[2];
          fVar34 = pfVar6[3];
          if (7 < (long)uVar20) {
            uVar35 = *(undefined8 *)(pfVar15 + uVar18 + 6);
            uVar9 = *(undefined8 *)(pfVar15 + uVar18 + 4);
            lVar2 = (uVar19 & 0xfffffffffffffff8) + uVar18;
            if (0xf < (long)uVar20) {
              lVar10 = uVar18 + 8;
              do {
                lVar3 = lVar13 + lVar21;
                lVar10 = lVar10 + 8;
                lVar21 = lVar21 + 0x20;
                fVar28 = fVar28 + (float)*(undefined8 *)(lVar3 + 0x20);
                fVar30 = fVar30 + (float)((ulong)*(undefined8 *)(lVar3 + 0x20) >> 0x20);
                fVar32 = fVar32 + (float)*(undefined8 *)(lVar3 + 0x28);
                fVar34 = fVar34 + (float)((ulong)*(undefined8 *)(lVar3 + 0x28) >> 0x20);
                uVar9 = CONCAT44((float)((ulong)uVar9 >> 0x20) +
                                 (float)((ulong)*(undefined8 *)(lVar3 + 0x30) >> 0x20),
                                 (float)uVar9 + (float)*(undefined8 *)(lVar3 + 0x30));
                uVar35 = CONCAT44((float)((ulong)uVar35 >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar3 + 0x38) >> 0x20),
                                  (float)uVar35 + (float)*(undefined8 *)(lVar3 + 0x38));
              } while (lVar10 < lVar2);
            }
            fVar28 = (float)uVar9 + fVar28;
            fVar30 = (float)((ulong)uVar9 >> 0x20) + fVar30;
            fVar32 = (float)uVar35 + fVar32;
            fVar34 = (float)((ulong)uVar35 >> 0x20) + fVar34;
            if ((long)(uVar19 & 0xfffffffffffffff8) < (long)(uVar4 & 0xfffffffffffffffc)) {
              uVar35 = *(undefined8 *)(pfVar15 + lVar2 + 2);
              uVar9 = *(undefined8 *)(pfVar15 + lVar2);
              fVar28 = fVar28 + (float)uVar9;
              fVar30 = fVar30 + (float)((ulong)uVar9 >> 0x20);
              fVar32 = fVar32 + (float)uVar35;
              fVar34 = fVar34 + (float)((ulong)uVar35 >> 0x20);
            }
          }
          fVar28 = fVar28 + fVar30 + fVar32 + fVar34;
          if (0 < (long)uVar18) {
            uVar19 = 0;
            do {
              lVar21 = uVar19 * 4;
              uVar19 = uVar19 + 1;
              fVar28 = fVar28 + *(float *)(lVar13 + lVar21);
            } while (uVar18 != uVar19);
          }
          for (lVar21 = (uVar4 & 0xfffffffffffffffc) + uVar18; lVar21 < (long)uVar14;
              lVar21 = lVar21 + 1) {
            fVar28 = fVar28 + *(float *)(lVar13 + lVar21 * 4);
          }
        }
        *(float *)(param_4 + uVar12 * 4) = fVar28 / (float)iVar22;
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + uVar14 * 4;
      } while (uVar12 != uVar11);
    }
  }
  return 1;
}

