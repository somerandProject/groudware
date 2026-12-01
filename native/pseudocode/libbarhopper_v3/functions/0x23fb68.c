// rea decompile_all
// name: FUN_0023fb68
// address: 0x23fb68
// body: available
// range: 0x23fb68-0x23fc5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0023fb68(ulong *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_70;
  ulong *puStack_68;
  
  uVar2 = *param_1;
  uVar5 = param_1[3];
  lVar4 = 0;
  uVar3 = uVar2 >> 0xc ^ param_3 >> 7;
  while( true ) {
    uVar3 = uVar3 & uVar5;
    uVar6 = *(ulong *)(uVar2 + uVar3);
    uVar2 = uVar6 ^ (param_3 & 0x7f) * 0x101010101010101;
    for (uVar2 = uVar2 + 0xfefefefefefefeff & (uVar2 ^ 0xffffffffffffffff) & 0x8080808080808080;
        uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
      uVar1 = (uVar2 >> 7 & 0xff00ff00ff00ff00) >> 8 | (uVar2 >> 7 & 0xff00ff00ff00ff) << 8;
      uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
      uVar7 = uVar3 + ((ulong)LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20) >> 3) & uVar5;
      local_70 = param_2;
      puStack_68 = param_1 + 4;
      uVar1 = FUN_0023f780(&local_70,param_1[1] + uVar7 * 0x20);
      if ((uVar1 & 1) != 0) {
        return *param_1 + uVar7;
      }
    }
    if ((uVar6 & ~uVar6 << 6 & 0x8080808080808080) != 0) break;
    uVar2 = *param_1;
    lVar4 = lVar4 + 8;
    uVar3 = lVar4 + uVar3;
  }
  return 0;
}

