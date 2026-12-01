// rea decompile_all
// name: FUN_0043cf48
// address: 0x43cf48
// body: available
// range: 0x43cf48-0x43cfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043cf48(char *param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (*param_1 == '\0') {
    auVar5 = FUN_0043d220();
    lVar4 = extraout_x8_00 + 0xed2;
    lVar1 = (long)param_3 + 0x47a;
    pcVar3 = "committed_";
    uVar2 = 0x90;
  }
  else if (param_4 == (long *)0x0) {
    auVar5 = FUN_0043d220();
    lVar4 = extraout_x8_01 + 0xed2;
    lVar1 = (long)param_3 + 0x47a;
    pcVar3 = "output_ptr != nullptr";
    uVar2 = 0x91;
  }
  else {
    if ((ulong)(param_3[1] + *param_3) <= *(ulong *)(param_1 + 0x20)) {
      if (param_3[1] == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(long *)(param_1 + 0x28) + *param_3;
      }
      *param_4 = lVar4;
      return 0;
    }
    auVar5 = FUN_0043d220();
    lVar4 = extraout_x8 + 0xed2;
    lVar1 = (long)param_3 + 0x47a;
    pcVar3 = "underlying_buffer_size_ >= (alloc.offset + alloc.size)";
    uVar2 = 0x93;
  }
  FUN_0043d230(lVar4,auVar5._0_8_,auVar5._8_8_,lVar1,uVar2,pcVar3);
  return 1;
}

