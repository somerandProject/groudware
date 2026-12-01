// rea decompile_all
// name: FUN_0033cad8
// address: 0x33cad8
// body: available
// range: 0x33cad8-0x33d137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33cc00 to 0x491a80 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cfbc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33d0e8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33d130 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x33d134 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033cad8(long param_1,uint *param_2,int *param_3,int param_4,uint *param_5,int *param_6)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  ulong uVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  
  if (param_4 != 1) {
    iVar17 = param_4;
    if (param_4 < 0) {
      iVar17 = param_4 + 1;
    }
    FUN_0033cad8(param_1,param_2,param_3,iVar17 >> 1,param_5,param_6);
    uVar19 = *param_2;
    uVar9 = (ulong)uVar19;
    if ((int)uVar19 < 6) {
      if (0 < (int)uVar19) {
        puVar13 = param_2 + 2;
        goto joined_r0x0033cc14;
      }
      uVar18 = 1;
LAB_0033cd3c:
      uVar19 = 1;
      uVar9 = (ulong)*param_5;
      if (5 < (int)*param_5) goto LAB_0033cd18;
LAB_0033cd4c:
      uVar20 = (uint)uVar9;
      if (0 < (int)uVar20) {
        puVar13 = param_5 + 2;
        goto joined_r0x0033cd20;
      }
      uVar20 = 1;
      if (uVar18 != uVar19) goto LAB_0033cfbc;
    }
    else {
      puVar13 = *(uint **)(param_2 + 2);
joined_r0x0033cc14:
      if (uVar19 < 8) {
        uVar14 = 0;
        uVar18 = 1;
LAB_0033cc60:
        lVar10 = uVar9 - uVar14;
        puVar13 = puVar13 + uVar14;
        do {
          lVar10 = lVar10 + -1;
          uVar18 = *puVar13 * uVar18;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar14 = uVar9 & 0xfffffff8;
        puVar11 = puVar13 + 4;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar12 = uVar14;
        do {
          puVar1 = puVar11 + -4;
          puVar6 = puVar11 + -3;
          puVar7 = puVar11 + -2;
          puVar8 = puVar11 + -1;
          puVar5 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar12 = uVar12 - 8;
          puVar11 = puVar11 + 8;
          iVar21 = *puVar1 * iVar21;
          iVar22 = *puVar6 * iVar22;
          iVar23 = *puVar7 * iVar23;
          iVar24 = *puVar8 * iVar24;
          iVar25 = (int)uVar32 * iVar25;
          iVar26 = (int)((ulong)uVar32 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar5 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar28;
        } while (uVar12 != 0);
        uVar18 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar14 != uVar9) goto LAB_0033cc60;
      }
      if ((int)uVar19 < 6) {
        if ((int)uVar19 < 1) goto LAB_0033cd3c;
        puVar13 = param_2 + 2;
        if (uVar19 < 8) goto LAB_0033cc8c;
LAB_0033ccac:
        uVar12 = uVar9 & 0xfffffff8;
        puVar11 = puVar13 + 4;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar14 = uVar12;
        do {
          puVar1 = puVar11 + -4;
          puVar6 = puVar11 + -3;
          puVar7 = puVar11 + -2;
          puVar8 = puVar11 + -1;
          puVar5 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 8;
          iVar21 = *puVar1 * iVar21;
          iVar22 = *puVar6 * iVar22;
          iVar23 = *puVar7 * iVar23;
          iVar24 = *puVar8 * iVar24;
          iVar25 = (int)uVar32 * iVar25;
          iVar26 = (int)((ulong)uVar32 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar5 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar28;
        } while (uVar14 != 0);
        uVar19 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar12 != uVar9) goto LAB_0033ccf4;
      }
      else {
        puVar13 = *(uint **)(param_2 + 2);
        if (7 < uVar19) goto LAB_0033ccac;
LAB_0033cc8c:
        uVar12 = 0;
        uVar19 = 1;
LAB_0033ccf4:
        lVar10 = uVar9 - uVar12;
        puVar13 = puVar13 + uVar12;
        do {
          lVar10 = lVar10 + -1;
          uVar19 = *puVar13 * uVar19;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
      uVar9 = (ulong)*param_5;
      if ((int)*param_5 < 6) goto LAB_0033cd4c;
LAB_0033cd18:
      puVar13 = *(uint **)(param_5 + 2);
      uVar20 = (uint)uVar9;
joined_r0x0033cd20:
      if (uVar20 < 8) {
        uVar14 = 0;
        uVar20 = 1;
LAB_0033cda8:
        lVar10 = uVar9 - uVar14;
        puVar13 = puVar13 + uVar14;
        do {
          lVar10 = lVar10 + -1;
          uVar20 = *puVar13 * uVar20;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar14 = uVar9 & 0xfffffff8;
        puVar11 = puVar13 + 4;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        uVar12 = uVar14;
        do {
          puVar1 = puVar11 + -4;
          puVar6 = puVar11 + -3;
          puVar7 = puVar11 + -2;
          puVar8 = puVar11 + -1;
          puVar5 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar12 = uVar12 - 8;
          puVar11 = puVar11 + 8;
          iVar21 = *puVar1 * iVar21;
          iVar22 = *puVar6 * iVar22;
          iVar23 = *puVar7 * iVar23;
          iVar24 = *puVar8 * iVar24;
          iVar25 = (int)uVar32 * iVar25;
          iVar26 = (int)((ulong)uVar32 >> 0x20) * iVar26;
          iVar27 = (int)*(undefined8 *)puVar5 * iVar27;
          iVar28 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar28;
        } while (uVar12 != 0);
        uVar20 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
        if (uVar14 != uVar9) goto LAB_0033cda8;
      }
      if (uVar18 != uVar19) {
LAB_0033cfbc:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (uVar18 != uVar20) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar18) {
      iVar21 = *(int *)(param_1 + 0x2c);
      iVar22 = *(int *)(param_1 + 0x30);
      uVar9 = (ulong)uVar18;
      if (uVar18 < 4) {
        uVar14 = 0;
      }
      else {
        uVar14 = uVar9 & 0xfffffffc;
        uVar12 = uVar14;
        piVar15 = param_6;
        do {
          uVar12 = uVar12 - 4;
          auVar29._0_4_ = *piVar15 * *piVar15;
          auVar29._4_4_ = piVar15[1] * piVar15[1];
          auVar29._8_4_ = piVar15[2] * piVar15[2];
          auVar29._12_4_ = piVar15[3] * piVar15[3];
          auVar31._4_4_ = iVar21;
          auVar31._0_4_ = iVar21;
          auVar31._8_4_ = iVar21;
          auVar31._12_4_ = iVar21;
          auVar31 = NEON_smax(auVar29,auVar31,4);
          auVar4._4_4_ = iVar22;
          auVar4._0_4_ = iVar22;
          auVar4._8_4_ = iVar22;
          auVar4._12_4_ = iVar22;
          auVar31 = NEON_smin(auVar31,auVar4,4);
          *(long *)(piVar15 + 2) = auVar31._8_8_;
          *(long *)piVar15 = auVar31._0_8_;
          piVar15 = piVar15 + 4;
        } while (uVar12 != 0);
        if (uVar14 == uVar9) goto LAB_0033ce54;
      }
      lVar10 = uVar9 - uVar14;
      piVar15 = param_6 + uVar14;
      do {
        iVar24 = *piVar15 * *piVar15;
        iVar23 = iVar21;
        if (iVar21 <= iVar24) {
          iVar23 = iVar24;
        }
        iVar24 = iVar22;
        if (iVar23 <= iVar22) {
          iVar24 = iVar23;
        }
        lVar10 = lVar10 + -1;
        *piVar15 = iVar24;
        piVar15 = piVar15 + 1;
      } while (lVar10 != 0);
    }
LAB_0033ce54:
    if (param_4 + (iVar17 >> 1) * -2 != 1) {
      return;
    }
    uVar19 = *param_2;
    uVar9 = (ulong)uVar19;
    if ((int)uVar19 < 6) {
      if (0 < (int)uVar19) {
        puVar13 = param_2 + 2;
        goto joined_r0x0033ce94;
      }
      uVar18 = 1;
LAB_0033cfc4:
      uVar19 = 1;
      uVar9 = (ulong)*param_5;
      if (5 < (int)*param_5) goto LAB_0033cf98;
LAB_0033cfd4:
      uVar20 = (uint)uVar9;
      if ((int)uVar20 < 1) {
        uVar20 = 1;
        if (uVar18 != uVar19) goto LAB_0033d0e8;
        goto LAB_0033d050;
      }
      param_5 = param_5 + 2;
    }
    else {
      puVar13 = *(uint **)(param_2 + 2);
joined_r0x0033ce94:
      if (uVar19 < 8) {
        uVar14 = 0;
        uVar18 = 1;
LAB_0033cee0:
        lVar10 = uVar9 - uVar14;
        puVar13 = puVar13 + uVar14;
        do {
          lVar10 = lVar10 + -1;
          uVar18 = *puVar13 * uVar18;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
      else {
        uVar14 = uVar9 & 0xfffffff8;
        puVar11 = puVar13 + 4;
        iVar17 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        uVar12 = uVar14;
        do {
          puVar1 = puVar11 + -4;
          puVar6 = puVar11 + -3;
          puVar7 = puVar11 + -2;
          puVar8 = puVar11 + -1;
          puVar5 = puVar11 + 2;
          uVar32 = *(undefined8 *)puVar11;
          uVar12 = uVar12 - 8;
          puVar11 = puVar11 + 8;
          iVar17 = *puVar1 * iVar17;
          iVar21 = *puVar6 * iVar21;
          iVar22 = *puVar7 * iVar22;
          iVar23 = *puVar8 * iVar23;
          iVar24 = (int)uVar32 * iVar24;
          iVar25 = (int)((ulong)uVar32 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar5 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar27;
        } while (uVar12 != 0);
        uVar18 = iVar24 * iVar17 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
        if (uVar14 != uVar9) goto LAB_0033cee0;
      }
      if ((int)uVar19 < 6) {
        if ((int)uVar19 < 1) goto LAB_0033cfc4;
        param_2 = param_2 + 2;
        if (uVar19 < 8) goto LAB_0033cf0c;
LAB_0033cf2c:
        uVar12 = uVar9 & 0xfffffff8;
        puVar13 = param_2 + 4;
        iVar17 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        uVar14 = uVar12;
        do {
          puVar11 = puVar13 + -4;
          puVar5 = puVar13 + -3;
          puVar6 = puVar13 + -2;
          puVar7 = puVar13 + -1;
          puVar1 = puVar13 + 2;
          uVar32 = *(undefined8 *)puVar13;
          uVar14 = uVar14 - 8;
          puVar13 = puVar13 + 8;
          iVar17 = *puVar11 * iVar17;
          iVar21 = *puVar5 * iVar21;
          iVar22 = *puVar6 * iVar22;
          iVar23 = *puVar7 * iVar23;
          iVar24 = (int)uVar32 * iVar24;
          iVar25 = (int)((ulong)uVar32 >> 0x20) * iVar25;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
        } while (uVar14 != 0);
        uVar19 = iVar24 * iVar17 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
        if (uVar12 != uVar9) goto LAB_0033cf74;
      }
      else {
        param_2 = *(uint **)(param_2 + 2);
        if (7 < uVar19) goto LAB_0033cf2c;
LAB_0033cf0c:
        uVar12 = 0;
        uVar19 = 1;
LAB_0033cf74:
        lVar10 = uVar9 - uVar12;
        puVar13 = param_2 + uVar12;
        do {
          lVar10 = lVar10 + -1;
          uVar19 = *puVar13 * uVar19;
          puVar13 = puVar13 + 1;
        } while (lVar10 != 0);
      }
      uVar9 = (ulong)*param_5;
      if ((int)*param_5 < 6) goto LAB_0033cfd4;
LAB_0033cf98:
      param_5 = *(uint **)(param_5 + 2);
      uVar20 = (uint)uVar9;
    }
    if (uVar20 < 8) {
      uVar14 = 0;
      uVar20 = 1;
LAB_0033d030:
      lVar10 = uVar9 - uVar14;
      puVar13 = param_5 + uVar14;
      do {
        lVar10 = lVar10 + -1;
        uVar20 = *puVar13 * uVar20;
        puVar13 = puVar13 + 1;
      } while (lVar10 != 0);
    }
    else {
      uVar14 = uVar9 & 0xfffffff8;
      puVar13 = param_5 + 4;
      iVar17 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      uVar12 = uVar14;
      do {
        puVar11 = puVar13 + -4;
        puVar5 = puVar13 + -3;
        puVar6 = puVar13 + -2;
        puVar7 = puVar13 + -1;
        puVar1 = puVar13 + 2;
        uVar32 = *(undefined8 *)puVar13;
        uVar12 = uVar12 - 8;
        puVar13 = puVar13 + 8;
        iVar17 = *puVar11 * iVar17;
        iVar21 = *puVar5 * iVar21;
        iVar22 = *puVar6 * iVar22;
        iVar23 = *puVar7 * iVar23;
        iVar24 = (int)uVar32 * iVar24;
        iVar25 = (int)((ulong)uVar32 >> 0x20) * iVar25;
        iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
        iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
      } while (uVar12 != 0);
      uVar20 = iVar24 * iVar17 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
      if (uVar14 != uVar9) goto LAB_0033d030;
    }
    if (uVar18 != uVar19) {
LAB_0033d0e8:
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_0033d050:
    if (uVar18 != uVar20) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar18) {
      iVar17 = *(int *)(param_1 + 0x2c);
      iVar21 = *(int *)(param_1 + 0x30);
      uVar9 = (ulong)uVar18;
      if ((uVar18 < 4) || ((param_6 < param_3 + uVar9 && (param_3 < param_6 + uVar9)))) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar9 & 0xfffffffc;
        uVar14 = uVar12;
        piVar15 = param_6;
        piVar16 = param_3;
        do {
          uVar14 = uVar14 - 4;
          auVar30._0_4_ = (int)*(undefined8 *)piVar15 * *piVar16;
          auVar30._4_4_ = (int)((ulong)*(undefined8 *)piVar15 >> 0x20) * piVar16[1];
          auVar30._8_4_ = (int)*(undefined8 *)(piVar15 + 2) * piVar16[2];
          auVar30._12_4_ = (int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20) * piVar16[3];
          auVar2._4_4_ = iVar17;
          auVar2._0_4_ = iVar17;
          auVar2._8_4_ = iVar17;
          auVar2._12_4_ = iVar17;
          auVar31 = NEON_smax(auVar30,auVar2,4);
          auVar3._4_4_ = iVar21;
          auVar3._0_4_ = iVar21;
          auVar3._8_4_ = iVar21;
          auVar3._12_4_ = iVar21;
          auVar31 = NEON_smin(auVar31,auVar3,4);
          *(long *)(piVar15 + 2) = auVar31._8_8_;
          *(long *)piVar15 = auVar31._0_8_;
          piVar15 = piVar15 + 4;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
        if (uVar12 == uVar9) {
          return;
        }
      }
      lVar10 = uVar9 - uVar12;
      piVar15 = param_6 + uVar12;
      piVar16 = param_3 + uVar12;
      do {
        iVar22 = iVar17;
        if (iVar17 <= *piVar15 * *piVar16) {
          iVar22 = *piVar15 * *piVar16;
        }
        iVar23 = iVar21;
        if (iVar22 <= iVar21) {
          iVar23 = iVar22;
        }
        lVar10 = lVar10 + -1;
        *piVar15 = iVar23;
        piVar15 = piVar15 + 1;
        piVar16 = piVar16 + 1;
      } while (lVar10 != 0);
    }
    return;
  }
  uVar19 = *param_2;
  uVar9 = (ulong)uVar19;
  if ((int)uVar19 < 6) {
    if ((int)uVar19 < 1) {
      __n = 4;
      goto LAB_0033cbe8;
    }
    param_2 = param_2 + 2;
    if (uVar19 < 8) goto LAB_0033cb14;
LAB_0033cb84:
    uVar12 = uVar9 & 0xfffffff8;
    puVar13 = param_2 + 4;
    iVar17 = 1;
    iVar21 = 1;
    iVar22 = 1;
    iVar23 = 1;
    iVar24 = 1;
    iVar25 = 1;
    iVar26 = 1;
    iVar27 = 1;
    uVar14 = uVar12;
    do {
      puVar11 = puVar13 + -4;
      puVar5 = puVar13 + -3;
      puVar6 = puVar13 + -2;
      puVar7 = puVar13 + -1;
      puVar1 = puVar13 + 2;
      uVar32 = *(undefined8 *)puVar13;
      uVar14 = uVar14 - 8;
      puVar13 = puVar13 + 8;
      iVar17 = *puVar11 * iVar17;
      iVar21 = *puVar5 * iVar21;
      iVar22 = *puVar6 * iVar22;
      iVar23 = *puVar7 * iVar23;
      iVar24 = (int)uVar32 * iVar24;
      iVar25 = (int)((ulong)uVar32 >> 0x20) * iVar25;
      iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
      iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
    } while (uVar14 != 0);
    uVar14 = (ulong)(uint)(iVar24 * iVar17 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23);
    if (uVar12 != uVar9) goto LAB_0033cbcc;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
    if (7 < uVar19) goto LAB_0033cb84;
LAB_0033cb14:
    uVar12 = 0;
    uVar14 = 1;
LAB_0033cbcc:
    lVar10 = uVar9 - uVar12;
    puVar13 = param_2 + uVar12;
    do {
      lVar10 = lVar10 + -1;
      uVar14 = (ulong)(*puVar13 * (int)uVar14);
      puVar13 = puVar13 + 1;
    } while (lVar10 != 0);
  }
  __n = -(uVar14 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
LAB_0033cbe8:
  memcpy(param_6,param_3,__n);
  return;
}

