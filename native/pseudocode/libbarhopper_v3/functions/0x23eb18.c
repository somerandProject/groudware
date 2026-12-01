// rea decompile_all
// name: FUN_0023eb18
// address: 0x23eb18
// body: available
// range: 0x23eb18-0x23ec0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x23ec08 to 0x1d8d10 FUN_001d8d10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023eb18(undefined8 *param_1)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  uint local_5c;
  undefined1 local_58 [24];
  char local_40;
  char *local_38;
  
  auVar7 = FUN_0023ef30();
  uVar5 = 0;
  uVar4 = 0;
  bVar6 = true;
  local_58[0] = 0;
  local_40 = '\0';
  local_38 = auVar7._0_8_;
  while (local_38 < auVar7._0_8_ + auVar7._8_8_) {
    pcVar1 = local_38 + 1;
    cVar3 = *local_38;
    local_38 = pcVar1;
    if (cVar3 == '\x12') {
      local_38 = (char *)FUN_0023f320();
      FUN_0023efb8(local_58,&local_38,&local_5c);
      local_38 = local_38 + local_5c;
    }
    else if (cVar3 == '\b') {
      local_38 = (char *)FUN_0023f320();
      bVar6 = false;
      uVar4 = local_5c & 0xffffff00;
      uVar5 = local_5c & 0xff;
    }
  }
  if (local_40 == '\0') {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 3) = 1;
  }
  else {
    FUN_0023eff0(param_1,local_58);
  }
  uVar2 = 2;
  if (!bVar6) {
    uVar2 = uVar4 | uVar5;
  }
  *(uint *)(param_1 + 4) = uVar2;
  FUN_0023f008(local_58);
  FUN_001d8d10();
  return;
}

