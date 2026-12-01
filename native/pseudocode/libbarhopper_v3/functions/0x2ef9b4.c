// rea decompile_all
// name: FUN_002ef9b4
// address: 0x2ef9b4
// body: available
// range: 0x2ef9b4-0x2efbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ef9b4(long *param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  lVar7 = param_1[2];
  lVar6 = param_1[4];
  iVar10 = (int)*(undefined8 *)param_2;
  iVar11 = (int)((ulong)*(undefined8 *)param_2 >> 0x20);
  iVar12 = (int)*(undefined8 *)(param_2 + 2);
  iVar13 = (int)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
  iVar4 = *(int *)(*param_1 + 8) +
          (uint)*(byte *)(*(long *)param_1[3] +
                         (long)((int)*(undefined8 *)(lVar6 + 0x14) * iVar10 +
                                (int)((ulong)*(undefined8 *)(lVar6 + 0x14) >> 0x20) * iVar11 +
                                (int)*(undefined8 *)(lVar6 + 0x1c) * iVar12 +
                                (int)((ulong)*(undefined8 *)(lVar6 + 0x1c) >> 0x20) * iVar13 +
                               *(int *)(lVar6 + 0x24) * param_2[4]));
  iVar2 = -iVar4;
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  iVar10 = *(int *)(*param_1 + 4) +
           (uint)*(byte *)(*(long *)param_1[1] +
                          (long)((int)*(undefined8 *)(lVar7 + 0x14) * iVar10 +
                                 (int)((ulong)*(undefined8 *)(lVar7 + 0x14) >> 0x20) * iVar11 +
                                 (int)*(undefined8 *)(lVar7 + 0x1c) * iVar12 +
                                 (int)((ulong)*(undefined8 *)(lVar7 + 0x1c) >> 0x20) * iVar13 +
                                *(int *)(lVar7 + 0x24) * param_2[4]));
  iVar11 = -iVar10;
  if (-1 < iVar4) {
    iVar11 = iVar10;
  }
  iVar4 = FUN_0025f27c(iVar2 << (ulong)((uint)LZCOUNT(iVar2) & 0x1f) ^ 0x80000000);
  if (iVar11 < 0) {
    if (iVar11 != -0x80000000) {
      uVar5 = (uint)LZCOUNT(iVar11 << 1 ^ 0xffffffff);
      goto joined_r0x002efa98;
    }
    uVar5 = 0;
    iVar11 = -0x80000000;
    if (iVar4 != -0x80000000) goto LAB_002efa7c;
LAB_002efa9c:
    if (iVar4 != -0x80000000) {
      lVar7 = (long)iVar4 * (long)iVar4;
      goto LAB_002efab4;
    }
    iVar4 = 0x7fffffff;
  }
  else {
    uVar5 = (int)LZCOUNT(iVar11) - 1;
joined_r0x002efa98:
    iVar11 = iVar11 << (ulong)(uVar5 & 0x1f);
    if (iVar11 == iVar4) goto LAB_002efa9c;
LAB_002efa7c:
    lVar7 = (long)iVar4 * (long)iVar11;
LAB_002efab4:
    lVar6 = 0x40000000;
    if (lVar7 < 0) {
      lVar6 = -0x3fffffff;
    }
    uVar8 = lVar6 + lVar7;
    uVar1 = uVar8 + 0x7fffffff;
    if (-1 < (long)uVar8) {
      uVar1 = uVar8;
    }
    iVar4 = (int)(uVar1 >> 0x1f);
  }
  lVar7 = *param_1;
  if (iVar4 == *(int *)(lVar7 + 0x10)) {
    if (iVar4 == -0x80000000) {
      uVar8 = 0x7fffffff;
      goto LAB_002efb40;
    }
    lVar6 = (long)iVar4 * (long)iVar4;
  }
  else {
    lVar6 = (long)*(int *)(lVar7 + 0x10) * (long)iVar4;
  }
  lVar3 = 0x40000000;
  if (lVar6 < 0) {
    lVar3 = -0x3fffffff;
  }
  uVar1 = lVar3 + lVar6;
  uVar8 = uVar1 + 0x7fffffff;
  if (-1 < (long)uVar1) {
    uVar8 = uVar1;
  }
  uVar8 = uVar8 >> 0x1f;
LAB_002efb40:
  lVar6 = param_1[6];
  uVar5 = (uVar5 - ((uint)LZCOUNT(iVar2) + *(int *)(lVar7 + 0x14))) + 0x1f;
  uVar9 = (uint)(-1L << ((ulong)uVar5 & 0x3f));
  iVar4 = ((int)(uint)uVar8 >> (uVar5 & 0x1f)) + *(int *)(lVar7 + 0xc);
  if ((int)(((uint)(uVar8 >> 0x1f) & 1) + ((int)~uVar9 >> 1)) <
      (int)((uint)uVar8 & (uVar9 ^ 0xffffffff))) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 <= *(int *)(lVar7 + 0x2c)) {
    iVar4 = *(int *)(lVar7 + 0x2c);
  }
  if (*(int *)(lVar7 + 0x30) <= iVar4) {
    iVar4 = *(int *)(lVar7 + 0x30);
  }
  *(char *)(*(long *)param_1[5] +
           (long)(*(int *)(lVar6 + 0x14) * *param_2 + *(int *)(lVar6 + 0x18) * param_2[1] +
                  *(int *)(lVar6 + 0x1c) * param_2[2] + *(int *)(lVar6 + 0x20) * param_2[3] +
                 *(int *)(lVar6 + 0x24) * param_2[4])) = (char)iVar4;
  return;
}

