// rea decompile_all
// name: FUN_0022f0ac
// address: 0x22f0ac
// body: available
// range: 0x22f0ac-0x22f147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0022f0ac(long param_1,long param_2)

{
  bool bVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong unaff_x19;
  long unaff_x22;
  
  FUN_0022f3a8();
  puVar2 = (ulong *)thunk_FUN_001fadb0();
  uVar3 = (unaff_x19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (unaff_x19 & 0x5555555555555555) << 1;
  uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
  uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  lVar4 = 1L << ((ulong)(uint)(((int)((ulong)LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) >> 1) -
                               *(int *)(param_1 + 0xc)) * 2) & 0x3f);
  uVar3 = lVar4 + (unaff_x19 - 1 & unaff_x19);
  while( true ) {
    bVar1 = uVar3 == unaff_x22 + unaff_x19 + lVar4;
    if (bVar1 || *(ulong **)(param_2 + 8) == puVar2) {
      return bVar1;
    }
    if (*puVar2 != uVar3) break;
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + (uVar3 & -uVar3) * 2;
  }
  return false;
}

