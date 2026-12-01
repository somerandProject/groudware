// rea decompile_all
// name: FUN_002eebe4
// address: 0x2eebe4
// body: available
// range: 0x2eebe4-0x2eeda7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002eebe4(uint param_1,long param_2,byte *param_3,byte *param_4,undefined1 *param_5)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  
  if (0 < (int)param_1) {
    uVar11 = (ulong)param_1;
    do {
      iVar6 = *(int *)(param_2 + 4) + (uint)*param_3;
      iVar1 = *(int *)(param_2 + 8) + (uint)*param_4;
      iVar3 = -iVar1;
      if (-1 < iVar1) {
        iVar3 = iVar1;
      }
      iVar8 = -iVar6;
      if (-1 < iVar1) {
        iVar8 = iVar6;
      }
      iVar6 = FUN_0025f27c(iVar3 << (ulong)((uint)LZCOUNT(iVar3) & 0x1f) ^ 0x80000000);
      if (iVar8 < 0) {
        if (iVar8 != -0x80000000) {
          uVar7 = (uint)LZCOUNT(iVar8 << 1 ^ 0xffffffff);
          goto joined_r0x002eed24;
        }
        uVar7 = 0;
        iVar8 = -0x80000000;
        if (iVar6 != -0x80000000) goto LAB_002eed08;
LAB_002eed28:
        if (iVar6 != -0x80000000) {
          lVar10 = (long)iVar6 * (long)iVar6;
          goto LAB_002eed3c;
        }
        iVar6 = 0x7fffffff;
      }
      else {
        uVar7 = (int)LZCOUNT(iVar8) - 1;
joined_r0x002eed24:
        iVar8 = iVar8 << (ulong)(uVar7 & 0x1f);
        if (iVar8 == iVar6) goto LAB_002eed28;
LAB_002eed08:
        lVar10 = (long)iVar6 * (long)iVar8;
LAB_002eed3c:
        lVar4 = 0x40000000;
        if (lVar10 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar2 = lVar4 + lVar10;
        uVar5 = uVar2 + 0x7fffffff;
        if (-1 < (long)uVar2) {
          uVar5 = uVar2;
        }
        iVar6 = (int)(uVar5 >> 0x1f);
      }
      if (iVar6 == *(int *)(param_2 + 0x10)) {
        if (iVar6 != -0x80000000) {
          lVar10 = (long)iVar6 * (long)iVar6;
          goto LAB_002eec34;
        }
        uVar9 = 0x7fffffff;
      }
      else {
        lVar10 = (long)*(int *)(param_2 + 0x10) * (long)iVar6;
LAB_002eec34:
        lVar4 = 0x40000000;
        if (lVar10 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar2 = lVar4 + lVar10;
        uVar5 = uVar2 + 0x7fffffff;
        if (-1 < (long)uVar2) {
          uVar5 = uVar2;
        }
        uVar9 = (uint)(uVar5 >> 0x1f);
      }
      uVar7 = (uVar7 - ((uint)LZCOUNT(iVar3) + *(int *)(param_2 + 0x14))) + 0x1f;
      iVar6 = ((int)uVar9 >> (uVar7 & 0x1f)) + *(int *)(param_2 + 0xc);
      uVar7 = (uint)(-1L << ((ulong)uVar7 & 0x3f));
      if (((int)~uVar7 >> 1) - ((int)uVar9 >> 0x1f) < (int)(uVar9 & (uVar7 ^ 0xffffffff))) {
        iVar6 = iVar6 + 1;
      }
      if (iVar6 <= *(int *)(param_2 + 0x2c)) {
        iVar6 = *(int *)(param_2 + 0x2c);
      }
      if (*(int *)(param_2 + 0x30) <= iVar6) {
        iVar6 = *(int *)(param_2 + 0x30);
      }
      param_4 = param_4 + 1;
      uVar11 = uVar11 - 1;
      *param_5 = (char)iVar6;
      param_3 = param_3 + 1;
      param_5 = param_5 + 1;
    } while (uVar11 != 0);
  }
  return;
}

