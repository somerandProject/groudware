// rea decompile_all
// name: FUN_0025f588
// address: 0x25f588
// body: available
// range: 0x25f588-0x25f733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f588(long param_1,uint *param_2,byte *param_3,undefined8 param_4,undefined1 *param_5)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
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
  
  uVar13 = *param_2;
  uVar6 = (ulong)uVar13;
  if ((int)uVar13 < 6) {
    if ((int)uVar13 < 1) {
      uVar13 = 1;
      goto LAB_0025f630;
    }
    param_2 = param_2 + 2;
  }
  else {
    param_2 = *(uint **)(param_2 + 2);
  }
  if (uVar13 < 8) {
    uVar9 = 0;
    uVar13 = 1;
LAB_0025f608:
    lVar7 = uVar6 - uVar9;
    puVar8 = param_2 + uVar9;
    do {
      lVar7 = lVar7 + -1;
      uVar13 = *puVar8 * uVar13;
      puVar8 = puVar8 + 1;
    } while (lVar7 != 0);
  }
  else {
    uVar9 = uVar6 & 0xfffffff8;
    puVar8 = param_2 + 4;
    iVar12 = 1;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    uVar10 = uVar9;
    do {
      puVar1 = puVar8 + -4;
      puVar3 = puVar8 + -2;
      puVar4 = puVar8 + 2;
      uVar21 = *(undefined8 *)puVar8;
      uVar10 = uVar10 - 8;
      puVar8 = puVar8 + 8;
      iVar12 = (int)*(undefined8 *)puVar1 * iVar12;
      iVar14 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar14;
      iVar15 = (int)*(undefined8 *)puVar3 * iVar15;
      iVar16 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar16;
      iVar17 = (int)uVar21 * iVar17;
      iVar18 = (int)((ulong)uVar21 >> 0x20) * iVar18;
      iVar19 = (int)*(undefined8 *)puVar4 * iVar19;
      iVar20 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar20;
    } while (uVar10 != 0);
    uVar13 = iVar17 * iVar12 * iVar19 * iVar15 * iVar18 * iVar14 * iVar20 * iVar16;
    if (uVar9 != uVar6) goto LAB_0025f608;
  }
  if ((int)uVar13 < 1) {
    return;
  }
LAB_0025f630:
  uVar6 = (ulong)uVar13;
  do {
    iVar12 = (uint)*param_3 - *(int *)(param_1 + 4);
    if (iVar12 < 0) {
      iVar15 = *(int *)(param_1 + 0xc);
      uVar13 = *(uint *)(param_1 + 0x10);
      lVar7 = (long)iVar15;
      iVar14 = 1 << (ulong)(uVar13 & 0x1f);
      if ((int)uVar13 < 1) {
        iVar14 = 1;
      }
      iVar14 = iVar14 * iVar12;
      uVar11 = 0;
      if ((int)uVar13 < 1) {
        uVar11 = -uVar13;
      }
      uVar10 = (ulong)uVar11;
      if (iVar14 != iVar15) goto LAB_0025f654;
      if (iVar15 != -0x80000000) goto LAB_0025f72c;
LAB_0025f6f8:
      uVar5 = 0x7fffffff;
    }
    else {
      iVar15 = *(int *)(param_1 + 0x14);
      uVar13 = *(uint *)(param_1 + 0x18);
      lVar7 = (long)iVar15;
      iVar14 = 1 << (ulong)(uVar13 & 0x1f);
      if ((int)uVar13 < 1) {
        iVar14 = 1;
      }
      iVar14 = iVar14 * iVar12;
      uVar11 = 0;
      if ((int)uVar13 < 1) {
        uVar11 = -uVar13;
      }
      uVar10 = (ulong)uVar11;
      if (iVar14 == iVar15) {
        if (iVar15 == -0x80000000) goto LAB_0025f6f8;
LAB_0025f72c:
        lVar7 = lVar7 * lVar7;
      }
      else {
LAB_0025f654:
        lVar7 = iVar14 * lVar7;
      }
      lVar2 = 0x40000000;
      if (lVar7 < 0) {
        lVar2 = -0x3fffffff;
      }
      uVar9 = lVar2 + lVar7;
      uVar5 = uVar9 + 0x7fffffff;
      if (-1 < (long)uVar9) {
        uVar5 = uVar9;
      }
      uVar5 = uVar5 >> 0x1f;
    }
    uVar11 = (uint)(-1L << (uVar10 & 0x3f));
    param_3 = param_3 + 1;
    uVar13 = ((int)(uint)uVar5 >> ((uint)uVar10 & 0x1f)) + *(int *)(param_1 + 8);
    if ((int)(((uint)(uVar5 >> 0x1f) & 1) + ((int)~uVar11 >> 1)) <
        (int)((uint)uVar5 & (uVar11 ^ 0xffffffff))) {
      uVar13 = uVar13 + 1;
    }
    uVar13 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
    if (0xfe < (int)uVar13) {
      uVar13 = 0xff;
    }
    uVar6 = uVar6 - 1;
    *param_5 = (char)uVar13;
    param_5 = param_5 + 1;
    if (uVar6 == 0) {
      return;
    }
  } while( true );
}

