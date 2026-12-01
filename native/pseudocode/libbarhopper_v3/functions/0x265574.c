// rea decompile_all
// name: FUN_00265574
// address: 0x265574
// body: available
// range: 0x265574-0x2658b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2658ac to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2658b0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265574(int *param_1,uint *param_2,char *param_3,uint *param_4,char *param_5,uint *param_6
                 ,undefined1 *param_7)

{
  uint *puVar1;
  ulong uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined8 uVar22;
  
  uVar11 = *param_2;
  uVar7 = (ulong)uVar11;
  if ((int)uVar11 < 6) {
    if (0 < (int)uVar11) {
      param_2 = param_2 + 2;
      goto joined_r0x002655ac;
    }
    uVar11 = 1;
    uVar7 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_0026561c;
LAB_00265644:
    uVar12 = (uint)uVar7;
    if (0 < (int)uVar12) {
      param_4 = param_4 + 2;
      goto joined_r0x00265624;
    }
    uVar12 = 1;
    uVar7 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_002656ec;
LAB_002656c4:
    param_6 = *(uint **)(param_6 + 2);
    if (7 < (uint)uVar7) goto LAB_00265700;
LAB_002656d0:
    uVar10 = 0;
    uVar14 = 1;
LAB_00265748:
    lVar8 = uVar7 - uVar10;
    puVar6 = param_6 + uVar10;
    do {
      lVar8 = lVar8 + -1;
      uVar14 = *puVar6 * uVar14;
      puVar6 = puVar6 + 1;
    } while (lVar8 != 0);
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
joined_r0x002655ac:
    if (uVar11 < 8) {
      uVar9 = 0;
      uVar11 = 1;
LAB_002655f8:
      lVar8 = uVar7 - uVar9;
      puVar6 = param_2 + uVar9;
      do {
        lVar8 = lVar8 + -1;
        uVar11 = *puVar6 * uVar11;
        puVar6 = puVar6 + 1;
      } while (lVar8 != 0);
    }
    else {
      uVar9 = uVar7 & 0xfffffff8;
      puVar6 = param_2 + 4;
      iVar13 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      uVar10 = uVar9;
      do {
        puVar1 = puVar6 + -4;
        puVar4 = puVar6 + -2;
        puVar5 = puVar6 + 2;
        uVar22 = *(undefined8 *)puVar6;
        uVar10 = uVar10 - 8;
        puVar6 = puVar6 + 8;
        iVar13 = (int)*(undefined8 *)puVar1 * iVar13;
        iVar15 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar15;
        iVar16 = (int)*(undefined8 *)puVar4 * iVar16;
        iVar17 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar17;
        iVar18 = (int)uVar22 * iVar18;
        iVar19 = (int)((ulong)uVar22 >> 0x20) * iVar19;
        iVar20 = (int)*(undefined8 *)puVar5 * iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar21;
      } while (uVar10 != 0);
      uVar11 = iVar18 * iVar13 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
      if (uVar9 != uVar7) goto LAB_002655f8;
    }
    uVar7 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_00265644;
LAB_0026561c:
    param_4 = *(uint **)(param_4 + 2);
    uVar12 = (uint)uVar7;
joined_r0x00265624:
    if (uVar12 < 8) {
      uVar9 = 0;
      uVar12 = 1;
LAB_002656a0:
      lVar8 = uVar7 - uVar9;
      puVar6 = param_4 + uVar9;
      do {
        lVar8 = lVar8 + -1;
        uVar12 = *puVar6 * uVar12;
        puVar6 = puVar6 + 1;
      } while (lVar8 != 0);
    }
    else {
      uVar9 = uVar7 & 0xfffffff8;
      puVar6 = param_4 + 4;
      iVar13 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      uVar10 = uVar9;
      do {
        puVar1 = puVar6 + -4;
        puVar4 = puVar6 + -2;
        puVar5 = puVar6 + 2;
        uVar22 = *(undefined8 *)puVar6;
        uVar10 = uVar10 - 8;
        puVar6 = puVar6 + 8;
        iVar13 = (int)*(undefined8 *)puVar1 * iVar13;
        iVar15 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar15;
        iVar16 = (int)*(undefined8 *)puVar4 * iVar16;
        iVar17 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar17;
        iVar18 = (int)uVar22 * iVar18;
        iVar19 = (int)((ulong)uVar22 >> 0x20) * iVar19;
        iVar20 = (int)*(undefined8 *)puVar5 * iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar21;
      } while (uVar10 != 0);
      uVar12 = iVar18 * iVar13 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
      if (uVar9 != uVar7) goto LAB_002656a0;
    }
    uVar7 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_002656c4;
LAB_002656ec:
    if ((int)(uint)uVar7 < 1) {
      uVar14 = 1;
      if (uVar11 != uVar12) goto LAB_002658ac;
      goto LAB_00265768;
    }
    param_6 = param_6 + 2;
    if ((uint)uVar7 < 8) goto LAB_002656d0;
LAB_00265700:
    uVar10 = uVar7 & 0xfffffff8;
    puVar6 = param_6 + 4;
    iVar13 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    uVar9 = uVar10;
    do {
      puVar1 = puVar6 + -4;
      puVar4 = puVar6 + -2;
      puVar5 = puVar6 + 2;
      uVar22 = *(undefined8 *)puVar6;
      uVar9 = uVar9 - 8;
      puVar6 = puVar6 + 8;
      iVar13 = (int)*(undefined8 *)puVar1 * iVar13;
      iVar15 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar15;
      iVar16 = (int)*(undefined8 *)puVar4 * iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar17;
      iVar18 = (int)uVar22 * iVar18;
      iVar19 = (int)((ulong)uVar22 >> 0x20) * iVar19;
      iVar20 = (int)*(undefined8 *)puVar5 * iVar20;
      iVar21 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar21;
    } while (uVar9 != 0);
    uVar14 = iVar18 * iVar13 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
    if (uVar10 != uVar7) goto LAB_00265748;
  }
  if (uVar11 != uVar12) {
LAB_002658ac:
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00265768:
  if (uVar11 != uVar14) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0 < (int)uVar11) {
    uVar7 = (ulong)uVar11;
    do {
      iVar13 = *param_1 + (int)*param_3;
      if (iVar13 < 0) {
        iVar16 = param_1[5];
        uVar11 = param_1[6];
        lVar8 = (long)iVar16;
        iVar15 = 1 << (ulong)(uVar11 & 0x1f);
        if ((int)uVar11 < 1) {
          iVar15 = 1;
        }
        iVar15 = (param_1[1] + (int)*param_5) * iVar13 * iVar15;
        uVar12 = 0;
        if ((int)uVar11 < 1) {
          uVar12 = -uVar11;
        }
        uVar10 = (ulong)uVar12;
        if (iVar15 != iVar16) goto LAB_002657a0;
        if (iVar16 == -0x80000000) goto LAB_0026584c;
LAB_00265890:
        lVar8 = lVar8 * lVar8;
LAB_002657a8:
        lVar3 = 0x40000000;
        if (lVar8 < 0) {
          lVar3 = -0x3fffffff;
        }
        uVar2 = lVar3 + lVar8;
        uVar9 = uVar2 + 0x7fffffff;
        if (-1 < (long)uVar2) {
          uVar9 = uVar2;
        }
        uVar9 = uVar9 >> 0x1f;
      }
      else {
        iVar16 = param_1[3];
        uVar11 = param_1[4];
        lVar8 = (long)iVar16;
        iVar15 = 1 << (ulong)(uVar11 & 0x1f);
        if ((int)uVar11 < 1) {
          iVar15 = 1;
        }
        iVar15 = iVar15 * iVar13;
        uVar12 = 0;
        if ((int)uVar11 < 1) {
          uVar12 = -uVar11;
        }
        uVar10 = (ulong)uVar12;
        if (iVar15 != iVar16) {
LAB_002657a0:
          lVar8 = iVar15 * lVar8;
          goto LAB_002657a8;
        }
        if (iVar16 != -0x80000000) goto LAB_00265890;
LAB_0026584c:
        uVar9 = 0x7fffffff;
      }
      uVar11 = (uint)(-1L << (uVar10 & 0x3f));
      iVar13 = (int)(uint)uVar9 >> ((uint)uVar10 & 0x1f);
      if ((int)(((uint)(uVar9 >> 0x1f) & 1) + ((int)~uVar11 >> 1)) <
          (int)((uint)uVar9 & (uVar11 ^ 0xffffffff))) {
        iVar13 = iVar13 + 1;
      }
      iVar13 = param_1[2] + iVar13;
      if (iVar13 < -0x7f) {
        iVar13 = -0x80;
      }
      if (0x7e < iVar13) {
        iVar13 = 0x7f;
      }
      param_5 = param_5 + 1;
      uVar7 = uVar7 - 1;
      *param_7 = (char)iVar13;
      param_3 = param_3 + 1;
      param_7 = param_7 + 1;
    } while (uVar7 != 0);
  }
  return;
}

