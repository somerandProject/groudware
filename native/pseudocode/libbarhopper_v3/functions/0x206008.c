// rea decompile_all
// name: FUN_00206008
// address: 0x206008
// body: available
// range: 0x206008-0x20611f inclusive
// range: 0x206130-0x206187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00206008(double param_1,double param_2)

{
  bool bVar1;
  bool bVar2;
  undefined8 *unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double unaff_d8;
  double unaff_d9;
  double unaff_d10;
  undefined8 uStack0000000000000060;
  double in_stack_00000068;
  undefined8 in_stack_00000070;
  undefined8 in_stack_00000078;
  undefined8 in_stack_00000080;
  double in_stack_00000088;
  double in_stack_00000090;
  double in_stack_00000098;
  
  dVar5 = ABS(unaff_d8);
  param_2 = unaff_d10 * param_1 + param_2;
  bVar1 = false;
  bVar2 = false;
  if (param_2 < ABS(unaff_d9)) {
    bVar1 = false;
    bVar2 = true;
    if (!NAN(dVar5) && !NAN(param_2)) {
      bVar1 = dVar5 == param_2;
      bVar2 = param_2 <= dVar5;
    }
  }
  if ((!bVar2 || bVar1) || (unaff_d8 * unaff_d9 < 0.0)) {
    dVar5 = atan2(SQRT(in_stack_00000088 * in_stack_00000088 + in_stack_00000090 * in_stack_00000090
                      ),ABS(in_stack_00000098));
    dVar4 = 1.5707963267948966;
    uVar6 = 0x3cc8000000000000;
    dVar5 = (double)FUN_00206318(dVar5 + 6.661338147750939e-16);
    if (dVar4 < dVar5) {
      dVar5 = dVar4;
    }
    uStack0000000000000060 = FUN_001fb58c();
    in_stack_00000068 = dVar4;
    in_stack_00000070 = uVar6;
    dVar4 = (double)FUN_001f9a48(&uStack0000000000000060);
    dVar5 = sin(dVar5);
    dVar5 = dVar5 * dVar4 * 0.5 * 1.0000000000000009;
    if (1.0 < dVar5) {
      dVar5 = 1.0;
    }
    asin(dVar5);
  }
  FUN_001ffd4c(&uStack0000000000000060);
  unaff_x20[7] = in_stack_00000070;
  unaff_x20[6] = in_stack_00000068;
  unaff_x20[9] = in_stack_00000080;
  unaff_x20[8] = in_stack_00000078;
  uVar3 = unaff_x21[1];
  uVar6 = *unaff_x21;
  unaff_x20[2] = unaff_x21[2];
  unaff_x20[1] = uVar3;
  *unaff_x20 = uVar6;
  uVar6 = *unaff_x19;
  unaff_x20[4] = unaff_x19[1];
  unaff_x20[3] = uVar6;
  return;
}

