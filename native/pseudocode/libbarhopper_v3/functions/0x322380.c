// rea decompile_all
// name: FUN_00322380
// address: 0x322380
// body: available
// range: 0x322380-0x322687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x322680 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x322684 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00322380(long param_1,uint *param_2,short *param_3,uint *param_4,short *param_5,
                 uint *param_6,undefined2 *param_7)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined8 uVar21;
  
  uVar10 = *param_2;
  uVar6 = (ulong)uVar10;
  if ((int)uVar10 < 6) {
    if (0 < (int)uVar10) {
      param_2 = param_2 + 2;
      goto joined_r0x003223b8;
    }
    uVar10 = 1;
    uVar6 = (ulong)*param_4;
    if ((int)*param_4 < 6) goto LAB_00322450;
LAB_00322428:
    param_4 = *(uint **)(param_4 + 2);
    uVar11 = (uint)uVar6;
joined_r0x00322430:
    if (uVar11 < 8) {
      uVar8 = 0;
      uVar11 = 1;
LAB_003224ac:
      lVar7 = uVar6 - uVar8;
      puVar5 = param_4 + uVar8;
      do {
        lVar7 = lVar7 + -1;
        uVar11 = *puVar5 * uVar11;
        puVar5 = puVar5 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar8 = uVar6 & 0xfffffff8;
      puVar5 = param_4 + 4;
      iVar12 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      uVar9 = uVar8;
      do {
        puVar1 = puVar5 + -4;
        puVar3 = puVar5 + -2;
        puVar4 = puVar5 + 2;
        uVar21 = *(undefined8 *)puVar5;
        uVar9 = uVar9 - 8;
        puVar5 = puVar5 + 8;
        iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
        iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
        iVar15 = (int)*(undefined8 *)puVar3 * iVar15;
        iVar16 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar16;
        iVar17 = (int)uVar21 * iVar17;
        iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
        iVar19 = (int)*(undefined8 *)puVar4 * iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar20;
      } while (uVar9 != 0);
      uVar11 = iVar17 * iVar12 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
      if (uVar8 != uVar6) goto LAB_003224ac;
    }
    uVar6 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_003224f8;
LAB_003224d0:
    param_6 = *(uint **)(param_6 + 2);
    if ((uint)uVar6 < 8) goto LAB_003224dc;
LAB_0032250c:
    uVar9 = uVar6 & 0xfffffff8;
    puVar5 = param_6 + 4;
    iVar12 = 1;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    uVar8 = uVar9;
    do {
      puVar1 = puVar5 + -4;
      puVar3 = puVar5 + -2;
      puVar4 = puVar5 + 2;
      uVar21 = *(undefined8 *)puVar5;
      uVar8 = uVar8 - 8;
      puVar5 = puVar5 + 8;
      iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
      iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
      iVar15 = (int)*(undefined8 *)puVar3 * iVar15;
      iVar16 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar16;
      iVar17 = (int)uVar21 * iVar17;
      iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
      iVar19 = (int)*(undefined8 *)puVar4 * iVar19;
      iVar20 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar20;
    } while (uVar8 != 0);
    uVar13 = iVar17 * iVar12 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
    if (uVar9 != uVar6) goto LAB_00322554;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
joined_r0x003223b8:
    if (uVar10 < 8) {
      uVar8 = 0;
      uVar10 = 1;
LAB_00322404:
      lVar7 = uVar6 - uVar8;
      puVar5 = param_2 + uVar8;
      do {
        lVar7 = lVar7 + -1;
        uVar10 = *puVar5 * uVar10;
        puVar5 = puVar5 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar8 = uVar6 & 0xfffffff8;
      puVar5 = param_2 + 4;
      iVar12 = 1;
      iVar14 = 1;
      iVar15 = 1;
      iVar16 = 1;
      iVar17 = 1;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      uVar9 = uVar8;
      do {
        puVar1 = puVar5 + -4;
        puVar3 = puVar5 + -2;
        puVar4 = puVar5 + 2;
        uVar21 = *(undefined8 *)puVar5;
        uVar9 = uVar9 - 8;
        puVar5 = puVar5 + 8;
        iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
        iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
        iVar15 = (int)*(undefined8 *)puVar3 * iVar15;
        iVar16 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar16;
        iVar17 = (int)uVar21 * iVar17;
        iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
        iVar19 = (int)*(undefined8 *)puVar4 * iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar20;
      } while (uVar9 != 0);
      uVar10 = iVar17 * iVar12 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
      if (uVar8 != uVar6) goto LAB_00322404;
    }
    uVar6 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_00322428;
LAB_00322450:
    uVar11 = (uint)uVar6;
    if (0 < (int)uVar11) {
      param_4 = param_4 + 2;
      goto joined_r0x00322430;
    }
    uVar11 = 1;
    uVar6 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_003224d0;
LAB_003224f8:
    if ((int)(uint)uVar6 < 1) {
      uVar13 = 1;
      if (uVar10 != uVar11) goto LAB_00322680;
      goto LAB_00322574;
    }
    param_6 = param_6 + 2;
    if (7 < (uint)uVar6) goto LAB_0032250c;
LAB_003224dc:
    uVar9 = 0;
    uVar13 = 1;
LAB_00322554:
    lVar7 = uVar6 - uVar9;
    puVar5 = param_6 + uVar9;
    do {
      lVar7 = lVar7 + -1;
      uVar13 = *puVar5 * uVar13;
      puVar5 = puVar5 + 1;
    } while (lVar7 != 0);
  }
  if (uVar10 != uVar11) {
LAB_00322680:
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00322574:
  if (uVar10 != uVar13) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0 < (int)uVar10) {
    uVar6 = (ulong)uVar10;
    do {
      iVar14 = *(int *)(param_1 + 0x10);
      uVar10 = *(uint *)(param_1 + 0x14);
      iVar12 = 1 << (ulong)(uVar10 & 0x1f);
      if ((int)uVar10 < 1) {
        iVar12 = 1;
      }
      iVar12 = (*(int *)(param_1 + 8) + (int)*param_5) * (*(int *)(param_1 + 4) + (int)*param_3) *
               iVar12;
      uVar11 = 0;
      if ((int)uVar10 < 1) {
        uVar11 = -uVar10;
      }
      if (iVar12 == iVar14) {
        lVar7 = (long)iVar14;
        if (iVar14 != -0x80000000) goto LAB_003225ac;
        uVar8 = 0x7fffffff;
      }
      else {
        lVar7 = (long)iVar12;
LAB_003225ac:
        lVar7 = lVar7 * iVar14;
        lVar2 = 0x40000000;
        if (lVar7 < 0) {
          lVar2 = -0x3fffffff;
        }
        uVar9 = lVar2 + lVar7;
        uVar8 = uVar9 + 0x7fffffff;
        if (-1 < (long)uVar9) {
          uVar8 = uVar9;
        }
        uVar8 = uVar8 >> 0x1f;
      }
      uVar10 = (uint)(-1L << ((ulong)uVar11 & 0x3f));
      iVar12 = ((int)(uint)uVar8 >> (uVar11 & 0x1f)) + *(int *)(param_1 + 0xc);
      if ((int)(((uint)(uVar8 >> 0x1f) & 1) + ((int)~uVar10 >> 1)) <
          (int)((uint)uVar8 & (uVar10 ^ 0xffffffff))) {
        iVar12 = iVar12 + 1;
      }
      if (iVar12 <= *(int *)(param_1 + 0x2c)) {
        iVar12 = *(int *)(param_1 + 0x2c);
      }
      if (*(int *)(param_1 + 0x30) <= iVar12) {
        iVar12 = *(int *)(param_1 + 0x30);
      }
      param_5 = param_5 + 1;
      uVar6 = uVar6 - 1;
      *param_7 = (short)iVar12;
      param_3 = param_3 + 1;
      param_7 = param_7 + 1;
    } while (uVar6 != 0);
  }
  return;
}

