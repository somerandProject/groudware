// rea decompile_all
// name: FUN_001bb0dc
// address: 0x1bb0dc
// body: available
// range: 0x1bb0dc-0x1bb1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bb0dc(void)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  long extraout_x9;
  uint extraout_w10;
  undefined8 *unaff_x19;
  long unaff_x20;
  undefined8 local_48 [3];
  
  FUN_001bd0c8();
  if ((extraout_w10 & 1) == 0) {
    if (extraout_w10 < 2) {
LAB_001bb124:
      pbVar3 = (byte *)(*(ulong *)(unaff_x20 + 0xb8) & 0xfffffffffffffff8);
      bVar1 = *pbVar3;
      if ((bVar1 & 1) == 0) {
        if (bVar1 < 2) {
LAB_001bb188:
          FUN_001bd094();
          FUN_0023d738(0x2dc);
          FUN_001bcfc0(local_48);
          return;
        }
      }
      else if (*(long *)(pbVar3 + 8) == 0) goto LAB_001bb188;
      FUN_0043b394();
      FUN_001bd060();
      goto LAB_001bb158;
    }
  }
  else if (*(long *)(extraout_x9 + 8) == 0) goto LAB_001bb124;
  FUN_0043b394();
  FUN_001bd00c();
LAB_001bb158:
  uVar2 = local_48[0];
  local_48[0] = 0;
  FUN_001bc934(unaff_x20 + 0x58,uVar2);
  FUN_001bb0c0();
  *unaff_x19 = 0;
  return;
}

