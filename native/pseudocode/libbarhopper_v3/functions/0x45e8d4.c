// rea decompile_all
// name: FUN_0045e8d4
// address: 0x45e8d4
// body: available
// range: 0x45e8d4-0x45e98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0045e8d4(undefined8 param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint *unaff_x19;
  long unaff_x20;
  
  if (param_2 == 0) {
    bVar3 = false;
  }
  else {
    FUN_0045eef8();
    uVar1 = *unaff_x19;
    uVar4 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    for (uVar6 = 0; uVar4 != uVar6; uVar6 = uVar6 + 1) {
      if (*(long *)(unaff_x19 + uVar6 * 2 + 2) == unaff_x20) {
        uVar4 = (uint)uVar6;
        break;
      }
    }
    if ((uVar4 != uVar1) &&
       ((unaff_x19 + (ulong)uVar4 * 2 + 2)[0] = 0, (unaff_x19 + (ulong)uVar4 * 2 + 2)[1] = 0,
       uVar1 == uVar4 + 1)) {
      uVar6 = (ulong)uVar4;
      do {
        uVar2 = uVar6 - 1;
        if ((long)uVar6 < 1) {
          uVar5 = 0;
          goto LAB_0045e968;
        }
        uVar6 = uVar2;
      } while (*(long *)(unaff_x19 + (uVar2 & 0xffffffff) * 2 + 2) == 0);
      uVar5 = (int)uVar2 + 1;
LAB_0045e968:
      *unaff_x19 = uVar5;
    }
    bVar3 = uVar4 != uVar1;
    FUN_00200e68(&DAT_004c42e0);
  }
  return bVar3;
}

