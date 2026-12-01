// rea decompile_all
// name: FUN_00236038
// address: 0x236038
// body: available
// range: 0x236038-0x236173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00236038(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  iVar4 = 0;
  uVar7 = 0;
  uVar3 = 0;
  for (lVar5 = 0;
      (ulong)(*(uint *)(param_1 + 1) & ((int)*(uint *)(param_1 + 1) >> 0x1f ^ 0xffffffffU)) * 8 !=
      lVar5; lVar5 = lVar5 + 8) {
    uVar8 = *(ulong *)(*param_1 + lVar5);
    uVar10 = uVar8 - 1 & (uVar8 ^ 0xffffffffffffffff);
    uVar2 = (uVar8 << 0x20) - 1 & (uVar8 << 0x20 ^ 0xffffffffffffffff);
    uVar6 = (uint)uVar7;
    uVar9 = (long)uVar2 >> 0x3f;
    uVar7 = uVar7 | (long)uVar10 >> 0x3f ^ 0xffffffffffffffffU;
    uVar8 = (uVar9 ^ 0xffffffffffffffff) & uVar8 | uVar9 & uVar8 >> 0x20;
    uVar9 = (uVar8 << 0x30) - 1 & (uVar8 << 0x30 ^ 0xffffffffffffffff);
    uVar11 = (long)uVar9 >> 0x3f;
    uVar8 = uVar11 & uVar8 >> 0x10 | (uVar11 ^ 0xffffffffffffffff) & uVar8;
    uVar11 = (uVar8 << 0x38) - 1 & (uVar8 << 0x38 ^ 0xffffffffffffffff);
    uVar12 = (long)uVar11 >> 0x3f;
    uVar8 = uVar12 & uVar8 >> 8 | uVar8 & (uVar12 ^ 0xffffffffffffffff);
    uVar12 = (uVar8 << 0x3c) - 1 & (uVar8 << 0x3c ^ 0xffffffffffffffff);
    uVar13 = (long)uVar12 >> 0x3f;
    uVar8 = uVar13 & uVar8 >> 4 | uVar8 & (uVar13 ^ 0xffffffffffffffff);
    uVar1 = (int)((uint)((uVar8 << 0x3e) + -1 >> 0x20) &
                 ((uint)((uVar8 << 0x3e) >> 0x20) ^ 0xffffffff)) >> 0x1f;
    uVar8 = (ulong)(uVar1 & (uint)uVar8 >> 2 | (uint)uVar8 & (uVar1 ^ 0xffffffff));
    uVar3 = iVar4 + ((uint)((long)uVar9 >> 0x3f) & 0x10 | (uint)((long)uVar2 >> 0x3f) & 0x20 |
                     (uint)((long)uVar11 >> 0x3f) & 8 | (uint)((long)uVar12 >> 0x3f) & 4 | uVar1 & 2
                    | ((uint)((uVar8 << 0x3f) + -1 >> 0x20) &
                      ((uint)((uVar8 << 0x3f) >> 0x20) ^ 0xffffffff)) >> 0x1f) &
            ((uint)((long)uVar10 >> 0x3f) ^ 0xffffffff) & (uVar6 ^ 0xffffffff) | uVar3;
    iVar4 = iVar4 + 0x40;
  }
  return uVar3;
}

