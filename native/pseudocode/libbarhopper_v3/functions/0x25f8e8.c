// rea decompile_all
// name: FUN_0025f8e8
// address: 0x25f8e8
// body: available
// range: 0x25f8e8-0x25fa9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f8e8(long param_1,uint *param_2,short *param_3,undefined8 param_4,undefined2 *param_5)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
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
  
  uVar13 = *param_2;
  uVar7 = (ulong)uVar13;
  if ((int)uVar13 < 6) {
    if ((int)uVar13 < 1) {
      uVar13 = 1;
      goto LAB_0025f990;
    }
    param_2 = param_2 + 2;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
  }
  if (uVar13 < 8) {
    uVar10 = 0;
    uVar13 = 1;
LAB_0025f968:
    lVar8 = uVar7 - uVar10;
    puVar9 = param_2 + uVar10;
    do {
      lVar8 = lVar8 + -1;
      uVar13 = *puVar9 * uVar13;
      puVar9 = puVar9 + 1;
    } while (lVar8 != 0);
  }
  else {
    uVar10 = uVar7 & 0xfffffff8;
    puVar9 = param_2 + 4;
    iVar12 = 1;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    uVar11 = uVar10;
    do {
      puVar1 = puVar9 + -4;
      puVar4 = puVar9 + -2;
      puVar5 = puVar9 + 2;
      uVar21 = *(undefined8 *)puVar9;
      uVar11 = uVar11 - 8;
      puVar9 = puVar9 + 8;
      iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
      iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
      iVar15 = (int)*(undefined8 *)puVar4 * iVar15;
      iVar16 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar16;
      iVar17 = (int)uVar21 * iVar17;
      iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
      iVar19 = (int)*(undefined8 *)puVar5 * iVar19;
      iVar20 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar20;
    } while (uVar11 != 0);
    uVar13 = iVar17 * iVar12 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
    if (uVar10 != uVar7) goto LAB_0025f968;
  }
  if ((int)uVar13 < 1) {
    return;
  }
LAB_0025f990:
  uVar7 = (ulong)uVar13;
  do {
    iVar12 = (int)*param_3 - *(int *)(param_1 + 4);
    if (iVar12 < 0) {
      iVar15 = *(int *)(param_1 + 0xc);
      uVar13 = *(uint *)(param_1 + 0x10);
      lVar8 = (long)iVar15;
      iVar14 = 1 << (ulong)(uVar13 & 0x1f);
      if ((int)uVar13 < 1) {
        iVar14 = 1;
      }
      iVar14 = iVar14 * iVar12;
      uVar3 = 0;
      if ((int)uVar13 < 1) {
        uVar3 = -uVar13;
      }
      uVar11 = (ulong)uVar3;
      if (iVar14 != iVar15) goto LAB_0025f9b8;
      if (iVar15 != -0x80000000) goto LAB_0025fa94;
LAB_0025fa60:
      uVar6 = 0x7fffffff;
    }
    else {
      iVar15 = *(int *)(param_1 + 0x14);
      uVar13 = *(uint *)(param_1 + 0x18);
      lVar8 = (long)iVar15;
      iVar14 = 1 << (ulong)(uVar13 & 0x1f);
      if ((int)uVar13 < 1) {
        iVar14 = 1;
      }
      iVar14 = iVar14 * iVar12;
      uVar3 = 0;
      if ((int)uVar13 < 1) {
        uVar3 = -uVar13;
      }
      uVar11 = (ulong)uVar3;
      if (iVar14 == iVar15) {
        if (iVar15 == -0x80000000) goto LAB_0025fa60;
LAB_0025fa94:
        lVar8 = lVar8 * lVar8;
      }
      else {
LAB_0025f9b8:
        lVar8 = iVar14 * lVar8;
      }
      lVar2 = 0x40000000;
      if (lVar8 < 0) {
        lVar2 = -0x3fffffff;
      }
      uVar10 = lVar2 + lVar8;
      uVar6 = uVar10 + 0x7fffffff;
      if (-1 < (long)uVar10) {
        uVar6 = uVar10;
      }
      uVar6 = uVar6 >> 0x1f;
    }
    uVar13 = (uint)(-1L << (uVar11 & 0x3f));
    param_3 = param_3 + 1;
    iVar12 = ((int)(uint)uVar6 >> ((uint)uVar11 & 0x1f)) + *(int *)(param_1 + 8);
    if ((int)(((uint)(uVar6 >> 0x1f) & 1) + ((int)~uVar13 >> 1)) <
        (int)((uint)uVar6 & (uVar13 ^ 0xffffffff))) {
      iVar12 = iVar12 + 1;
    }
    if (iVar12 < -0x7fff) {
      iVar12 = -0x8000;
    }
    if (0x7ffe < iVar12) {
      iVar12 = 0x7fff;
    }
    uVar7 = uVar7 - 1;
    *param_5 = (short)iVar12;
    param_5 = param_5 + 1;
    if (uVar7 == 0) {
      return;
    }
  } while( true );
}

