// rea decompile_all
// name: FUN_00229844
// address: 0x229844
// body: available
// range: 0x229844-0x2298e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00229844(undefined1 param_1 [16],undefined8 param_2,long param_3,double *param_4,
                 uint param_5)

{
  bool bVar1;
  ulong uVar2;
  double dVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar2 = FUN_001ff448(param_3 + 0x48);
  if ((uVar2 & 1) == 0) {
    local_40 = FUN_001ff3b0(param_4);
    uStack_38 = param_2;
    uVar4 = FUN_001ff8e8(param_3 + 0x48,&local_40);
    *(undefined8 *)(param_3 + 0x48) = uVar4;
    *(undefined8 *)(param_3 + 0x50) = param_2;
  }
  else {
    if ((param_5 & 1) == 0) {
      dVar3 = param_4[1];
      dVar5 = *(double *)(param_3 + 0x50);
    }
    else {
      dVar3 = *(double *)(param_3 + 0x48);
      dVar5 = *param_4;
    }
    bVar1 = false;
    if ((dVar5 != 3.141592653589793) && (bVar1 = false, !NAN(dVar3))) {
      bVar1 = dVar3 == -3.141592653589793;
    }
    dVar6 = 3.141592653589793;
    if (!bVar1) {
      dVar6 = dVar3;
    }
    bVar1 = true;
    if ((dVar5 == -3.141592653589793) && (bVar1 = false, !NAN(dVar3))) {
      bVar1 = dVar3 == 3.141592653589793;
    }
    dVar3 = 3.141592653589793;
    if (bVar1) {
      dVar3 = dVar5;
    }
    *(double *)(param_3 + 0x48) = dVar6;
    *(double *)(param_3 + 0x50) = dVar3;
  }
  return;
}

