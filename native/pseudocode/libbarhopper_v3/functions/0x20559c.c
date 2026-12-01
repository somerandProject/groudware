// rea decompile_all
// name: FUN_0020559c
// address: 0x20559c
// body: available
// range: 0x20559c-0x20566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020559c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 double *param_5,double *param_6,long param_7)

{
  bool bVar1;
  ulong uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_40 = FUN_002025b0();
  uStack_38 = param_2;
  local_30 = param_3;
  uStack_28 = param_4;
  uVar2 = FUN_00231204(param_7,&local_40);
  if ((uVar2 & 1) == 0) {
    bVar1 = false;
  }
  else {
    dVar5 = *param_5;
    dVar6 = param_5[1];
    dVar4 = param_6[1] - dVar6;
    dVar3 = *param_6 - dVar5;
    bVar1 = 0.0 <= (0.0 - dVar4 * (*(double *)(param_7 + (ulong)(0.0 > dVar4 || dVar4 == 0.0) * 8) -
                                  dVar5)) +
                   dVar3 * (*(double *)(param_7 + 0x10 + (ulong)(dVar3 >= 0.0) * 8) - dVar6) &&
            (0.0 - dVar4 * (*(double *)(param_7 + (ulong)(0.0 <= dVar4 && dVar4 != 0.0) * 8) - dVar5
                           )) +
            dVar3 * (*(double *)(param_7 + 0x10 + (ulong)(dVar3 < 0.0) * 8) - dVar6) <= 0.0;
  }
  return bVar1;
}

