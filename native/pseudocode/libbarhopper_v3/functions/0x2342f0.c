// rea decompile_all
// name: FUN_002342f0
// address: 0x2342f0
// body: available
// range: 0x2342f0-0x234407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002342f0(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  uint uVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  puVar9 = (ulong *)*param_1;
  uVar11 = (ulong)(int)param_1[1];
  puVar7 = (ulong *)*param_2;
  uVar8 = (ulong)(int)param_2[1];
  uVar6 = 0;
  puVar4 = puVar9;
  puVar5 = puVar7;
  uVar10 = uVar11;
  if (uVar8 <= uVar11) {
    uVar10 = uVar8;
  }
  for (; uVar10 != 0; uVar10 = uVar10 - 1) {
    uVar13 = *puVar4;
    uVar14 = *puVar5 ^ uVar13;
    uVar3 = (uint)(uVar13 >> 0x20);
    uVar1 = (uint)(uVar14 >> 0x20);
    uVar2 = (int)((uint)(uVar14 - 1 >> 0x20) & (uVar1 ^ 0xffffffff)) >> 0x1f;
    uVar1 = (int)(((uint)(uVar13 - *puVar5 >> 0x20) ^ uVar3 | uVar1) ^ uVar3) >> 0x1f;
    uVar6 = (uVar2 ^ 0xffffffff) & ((uVar1 ^ 0xffffffff) & 1 | uVar1) | uVar2 & uVar6;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  lVar12 = uVar11 - uVar8;
  if (uVar11 < uVar8) {
    uVar10 = 0;
    for (; uVar11 < uVar8; uVar11 = uVar11 + 1) {
      uVar10 = puVar7[uVar11] | uVar10;
    }
    uVar1 = (int)((uint)(uVar10 - 1 >> 0x20) & ((uint)(uVar10 >> 0x20) ^ 0xffffffff)) >> 0x1f;
    return uVar1 ^ 0xffffffff | uVar1 & uVar6;
  }
  if (uVar8 < uVar11) {
    uVar11 = 0;
    puVar4 = puVar9 + uVar8;
    for (; lVar12 != 0; lVar12 = lVar12 + -1) {
      uVar11 = *puVar4 | uVar11;
      puVar4 = puVar4 + 1;
    }
    uVar1 = (int)((uint)(uVar11 - 1 >> 0x20) & ((uint)(uVar11 >> 0x20) ^ 0xffffffff)) >> 0x1f;
    uVar6 = (uVar1 ^ 0xffffffff) & 1 | uVar1 & uVar6;
  }
  return uVar6;
}

