// rea decompile_all
// name: thunk_FUN_003caffc
// address: 0x3c3e6c
// body: available
// range: 0x3c3e6c-0x3c3e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003caffc(ulong *param_1,uint param_2,ulong *param_3)

{
  ulong uVar1;
  ushort *puVar2;
  long lVar3;
  ushort *puVar4;
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  
  if ((int)(param_2 & 0xfffffff8) < 1) {
    uVar1 = 0;
    if ((int)param_2 < 1) {
      return;
    }
  }
  else {
    uVar1 = 0;
    puVar5 = param_1;
    puVar7 = param_3;
    do {
      uVar8 = *puVar5;
      uVar1 = uVar1 + 8;
      puVar7[1] = puVar5[1] ^ 0x7fff7fff7fff7fff;
      *puVar7 = uVar8 ^ 0x7fff7fff7fff7fff;
      puVar5 = puVar5 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 < (param_2 & 0xfffffff8));
    if ((int)param_2 <= (int)uVar1) {
      return;
    }
  }
  lVar3 = (uVar1 & 0xffffffff) * 2;
  lVar6 = (ulong)param_2 - (uVar1 & 0xffffffff);
  puVar2 = (ushort *)((long)param_3 + lVar3);
  puVar4 = (ushort *)((long)param_1 + lVar3);
  do {
    lVar6 = lVar6 + -1;
    *puVar2 = *puVar4 ^ 0x7fff;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  } while (lVar6 != 0);
  return;
}

