// rea decompile_all
// name: FUN_001fc8f4
// address: 0x1fc8f4
// body: available
// range: 0x1fc8f4-0x1fc9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001fc8f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong unaff_x23;
  undefined1 auVar3 [16];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0 [20];
  
  uVar2 = FUN_001fdaec();
  if (((uVar2 & 1) != 0) || (uVar2 = FUN_001fdc28(), (uVar2 & 1) != 0)) {
LAB_001fc914:
    uVar1 = 0;
    goto LAB_001fc918;
  }
  uVar2 = FUN_001fdb3c();
  if ((unaff_x23 & 1) == 0) {
    if ((uVar2 & 1) == 0) {
      uVar2 = FUN_001fdb18();
      if ((unaff_x23 & 1) == 0) {
        if ((uVar2 & 1) == 0) {
          auVar3 = FUN_001fdad0();
          FUN_00450660(auVar3._0_8_,auVar3._8_8_,0x165);
          FUN_001a99a8(local_d0,"VertexCrossing called with 4 distinct vertices");
          FUN_00450840(&local_e0);
          goto LAB_001fc914;
        }
        local_e0 = thunk_FUN_002325e0();
        uStack_d8 = param_2;
        local_d0[0] = param_3;
        FUN_001fdc34();
      }
      else {
        if ((uVar2 & 1) != 0) goto LAB_001fc974;
        local_e0 = thunk_FUN_002325e0();
        uStack_d8 = param_2;
        local_d0[0] = param_3;
        FUN_001fdc40();
      }
    }
    else {
      thunk_FUN_002325e0();
      FUN_001fdc40();
      FUN_001fdb00();
    }
  }
  else {
    if ((uVar2 & 1) != 0) {
LAB_001fc974:
      uVar1 = 1;
      goto LAB_001fc918;
    }
    thunk_FUN_002325e0();
    FUN_001fdc34();
    FUN_001fdb00();
  }
  uVar1 = FUN_0022bd54();
LAB_001fc918:
  return uVar1 & 1;
}

