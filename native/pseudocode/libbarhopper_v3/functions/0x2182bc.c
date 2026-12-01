// rea decompile_all
// name: FUN_002182bc
// address: 0x2182bc
// body: available
// range: 0x2182bc-0x2183d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002182bc(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *local_70;
  ulong *puStack_68;
  
  Hint_Prefetch(*param_1,0,2,0);
  uVar1 = *param_2 >> 0x20;
  uVar3 = *param_1;
  uVar6 = param_1[3];
  lVar7 = 0;
  uVar4 = uVar3 >> 0xc ^ (uVar1 | *param_2 << 0x20) >> 7;
  while( true ) {
    uVar4 = uVar4 & uVar6;
    uVar8 = *(ulong *)(uVar3 + uVar4);
    uVar3 = uVar8 ^ (uVar1 & 0x7f) * 0x101010101010101;
    for (uVar3 = uVar3 + 0xfefefefefefefeff & (uVar3 ^ 0xffffffffffffffff) & 0x8080808080808080;
        uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
      uVar2 = (uVar3 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar3 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar5 = uVar4 + ((ulong)LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20) >> 3) & uVar6;
      local_70 = param_2;
      puStack_68 = param_1 + 4;
      uVar2 = FUN_002183d4(&local_70,param_1[1] + uVar5 * 0xc);
      if ((uVar2 & 1) != 0) {
        return *param_1 + uVar5;
      }
    }
    if ((uVar8 & ~uVar8 << 6 & 0x8080808080808080) != 0) break;
    uVar3 = *param_1;
    lVar7 = lVar7 + 8;
    uVar4 = lVar7 + uVar4;
  }
  return 0;
}

