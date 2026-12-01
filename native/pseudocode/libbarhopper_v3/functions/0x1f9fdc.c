// rea decompile_all
// name: FUN_001f9fdc
// address: 0x1f9fdc
// body: available
// range: 0x1f9fdc-0x1fa0e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f9fdc(undefined8 *param_1,int param_2,int param_3,undefined8 *param_4)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  int iVar9;
  
  param_4[1] = *param_4;
  FUN_001fae70(param_1[1],param_4);
  puVar1 = (ulong *)param_1[1];
  for (puVar8 = (ulong *)*param_1; puVar8 != puVar1; puVar8 = puVar8 + 1) {
    uVar5 = *puVar8;
    uVar6 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    iVar3 = 0x1e - ((uint)LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20) >> 1);
    iVar9 = iVar3;
    if (iVar3 <= param_2) {
      iVar9 = param_2;
    }
    if (1 < param_3) {
      iVar4 = (param_2 + 0x1e) - iVar9;
      iVar2 = 0;
      if (param_3 != 0) {
        iVar2 = iVar4 / param_3;
      }
      iVar9 = (iVar4 - iVar2 * param_3) + iVar9;
      if (0x1d < iVar9) {
        iVar9 = 0x1e;
      }
    }
    if (iVar9 == iVar3) {
      FUN_001fae30();
    }
    else {
      lVar7 = 1L << ((ulong)(iVar9 * -2 + 0x3c) & 0x3f);
      for (uVar6 = lVar7 + (uVar5 - 1 & uVar5); uVar6 != (uVar5 & -uVar5) + uVar5 + lVar7;
          uVar6 = uVar6 + (uVar6 & -uVar6) * 2) {
        FUN_001fae30();
      }
    }
  }
  return;
}

