// rea decompile_all
// name: FUN_00235ec4
// address: 0x235ec4
// body: available
// range: 0x235ec4-0x235f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x235f80 to 0x491aa0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00235ec4(ulong *param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar7 = param_3 >> 6 & 0x3ffffff;
  if (uVar7 < param_4) {
    uVar2 = (uint)param_3 & 0x3f;
    if ((param_3 & 0x3f) == 0) {
      sVar3 = (param_4 - uVar7) * 8;
      if (sVar3 != 0) {
        memmove(param_1,(void *)(param_2 + uVar7 * 8),sVar3);
      }
    }
    else {
      uVar4 = param_4 - 1;
      puVar5 = param_1;
      for (uVar6 = uVar7; uVar6 < uVar4; uVar6 = uVar6 + 1) {
        puVar1 = (ulong *)(param_2 + uVar6 * 8);
        *puVar5 = puVar1[1] << ((ulong)(0x40 - uVar2) & 0x3f) | *puVar1 >> uVar2;
        puVar5 = puVar5 + 1;
      }
      param_1[uVar4 - uVar7] = *(ulong *)(param_2 + uVar4 * 8) >> uVar2;
    }
    if ((int)uVar7 == 0) {
      return;
    }
    sVar3 = uVar7 << 3;
    param_1 = param_1 + (param_4 - uVar7);
  }
  else {
    sVar3 = param_4 << 3;
    if (sVar3 == 0) {
      return;
    }
  }
  memset(param_1,0,sVar3);
  return;
}

