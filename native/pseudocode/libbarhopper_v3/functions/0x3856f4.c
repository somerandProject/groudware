// rea decompile_all
// name: FUN_003856f4
// address: 0x3856f4
// body: available
// range: 0x3856f4-0x38595b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003856f4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  
  lVar9 = param_1[2];
  lVar8 = param_1[4];
  lVar2 = *param_1;
  iVar3 = *(int *)(param_2 + 2);
  iVar12 = (int)*param_2;
  iVar13 = (int)((ulong)*param_2 >> 0x20);
  iVar14 = (int)param_2[1];
  iVar15 = (int)((ulong)param_2[1] >> 0x20);
  iVar4 = *(int *)(lVar2 + 4) +
          (int)*(short *)(*(long *)param_1[1] +
                         (long)((int)*(undefined8 *)(lVar9 + 0x14) * iVar12 +
                                (int)((ulong)*(undefined8 *)(lVar9 + 0x14) >> 0x20) * iVar13 +
                                (int)*(undefined8 *)(lVar9 + 0x1c) * iVar14 +
                                (int)((ulong)*(undefined8 *)(lVar9 + 0x1c) >> 0x20) * iVar15 +
                               *(int *)(lVar9 + 0x24) * iVar3) * 2) <<
          (ulong)(*(uint *)(lVar2 + 0x18) & 0x1f);
  iVar5 = *(int *)(lVar2 + 8) +
          (int)*(short *)(*(long *)param_1[3] +
                         (long)(*(int *)(lVar8 + 0x14) * iVar12 + *(int *)(lVar8 + 0x18) * iVar13 +
                                *(int *)(lVar8 + 0x1c) * iVar14 + *(int *)(lVar8 + 0x20) * iVar15 +
                               *(int *)(lVar8 + 0x24) * iVar3) * 2) <<
          (ulong)(*(uint *)(lVar2 + 0x18) & 0x1f);
  if (iVar4 == *(int *)(lVar2 + 0x1c)) {
    if (iVar4 != -0x80000000) {
      lVar9 = (long)iVar4 * (long)iVar4;
      goto LAB_003857ac;
    }
    uVar11 = 0x7fffffff;
  }
  else {
    lVar9 = (long)*(int *)(lVar2 + 0x1c) * (long)iVar4;
LAB_003857ac:
    lVar8 = 0x40000000;
    if (lVar9 < 0) {
      lVar8 = -0x3fffffff;
    }
    uVar1 = lVar8 + lVar9;
    uVar11 = uVar1 + 0x7fffffff;
    if (-1 < (long)uVar1) {
      uVar11 = uVar1;
    }
    uVar11 = uVar11 >> 0x1f;
  }
  uVar7 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar2 + 0x20) & 0x3f));
  if (iVar5 == *(int *)(lVar2 + 0x24)) {
    if (iVar5 != -0x80000000) {
      lVar9 = (long)iVar5 * (long)iVar5;
      goto LAB_00385830;
    }
    uVar6 = 0x7fffffff;
  }
  else {
    lVar9 = (long)*(int *)(lVar2 + 0x24) * (long)iVar5;
LAB_00385830:
    lVar8 = 0x40000000;
    if (lVar9 < 0) {
      lVar8 = -0x3fffffff;
    }
    uVar1 = lVar8 + lVar9;
    uVar6 = uVar1 + 0x7fffffff;
    if (-1 < (long)uVar1) {
      uVar6 = uVar1;
    }
    uVar6 = uVar6 >> 0x1f;
  }
  uVar10 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar2 + 0x28) & 0x3f));
  iVar4 = ((((int)(uint)uVar11 >> (-*(int *)(lVar2 + 0x20) & 0x1fU)) +
           (uint)((int)(((uint)(uVar11 >> 0x1f) & 1) + ((int)~uVar7 >> 1)) <
                 (int)((uint)uVar11 & (uVar7 ^ 0xffffffff)))) -
          ((int)(uint)uVar6 >> (-*(int *)(lVar2 + 0x28) & 0x1fU))) -
          (uint)((int)(((uint)(uVar6 >> 0x1f) & 1) + ((int)~uVar10 >> 1)) <
                (int)((uint)uVar6 & (uVar10 ^ 0xffffffff)));
  if (iVar4 == *(int *)(lVar2 + 0x10)) {
    if (iVar4 == -0x80000000) {
      uVar11 = 0x7fffffff;
      goto LAB_003858e8;
    }
    lVar9 = (long)iVar4 * (long)iVar4;
  }
  else {
    lVar9 = (long)iVar4 * (long)*(int *)(lVar2 + 0x10);
  }
  lVar8 = 0x40000000;
  if (lVar9 < 0) {
    lVar8 = -0x3fffffff;
  }
  uVar1 = lVar8 + lVar9;
  uVar11 = uVar1 + 0x7fffffff;
  if (-1 < (long)uVar1) {
    uVar11 = uVar1;
  }
  uVar11 = uVar11 >> 0x1f;
LAB_003858e8:
  uVar7 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar2 + 0x14) & 0x3f));
  lVar9 = param_1[6];
  iVar4 = *(int *)(lVar2 + 0xc) + ((int)(uint)uVar11 >> (-*(int *)(lVar2 + 0x14) & 0x1fU));
  if ((int)(((uint)(uVar11 >> 0x1f) & 1) + ((int)~uVar7 >> 1)) <
      (int)((uint)uVar11 & (uVar7 ^ 0xffffffff))) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 <= *(int *)(lVar2 + 0x2c)) {
    iVar4 = *(int *)(lVar2 + 0x2c);
  }
  if (*(int *)(lVar2 + 0x30) <= iVar4) {
    iVar4 = *(int *)(lVar2 + 0x30);
  }
  *(short *)(*(long *)param_1[5] +
            (long)(*(int *)(lVar9 + 0x14) * iVar12 + *(int *)(lVar9 + 0x18) * iVar13 +
                   *(int *)(lVar9 + 0x1c) * iVar14 + *(int *)(lVar9 + 0x20) * iVar15 +
                  *(int *)(lVar9 + 0x24) * iVar3) * 2) = (short)iVar4;
  return;
}

