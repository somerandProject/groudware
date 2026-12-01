// rea decompile_all
// name: FUN_00205d44
// address: 0x205d44
// body: available
// range: 0x205d44-0x205db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205d44(undefined8 param_1,long param_2)

{
  uint uVar1;
  long extraout_x8;
  undefined8 *unaff_x19;
  long unaff_x20;
  undefined8 *unaff_x21;
  undefined8 uVar2;
  double dVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  
  FUN_00205e44(param_1,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x18),
               *(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x20));
  dVar3 = (double)unaff_x21[2];
  dVar5 = (double)unaff_x21[3];
  dVar8 = *(double *)(unaff_x20 + 8);
  dVar9 = *(double *)(unaff_x20 + 0x10);
  uVar10 = unaff_x21[1];
  uVar7 = *unaff_x21;
  uVar6 = unaff_x21[3];
  uVar4 = unaff_x21[2];
  uVar2 = FUN_00205e58(unaff_x19 + 2);
  unaff_x19[1] = uVar10;
  *unaff_x19 = uVar7;
  unaff_x19[3] = uVar6;
  unaff_x19[2] = uVar4;
  unaff_x19[1] = unaff_d8;
  uVar1 = (uint)(dVar5 < dVar8 != dVar3 < dVar9);
  *(undefined8 *)(extraout_x8 + (ulong)(uVar1 ^ 1) * 8) = uVar2;
  uVar4 = *unaff_x21;
  uVar7 = unaff_x21[3];
  uVar6 = unaff_x21[2];
  unaff_x19[5] = unaff_x21[1];
  unaff_x19[4] = uVar4;
  unaff_x19[7] = uVar7;
  unaff_x19[6] = uVar6;
  unaff_x19[4] = unaff_d8;
  unaff_x19[(ulong)uVar1 + 6] = uVar2;
  return;
}

