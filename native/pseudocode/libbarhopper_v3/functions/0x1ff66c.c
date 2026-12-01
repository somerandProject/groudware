// rea decompile_all
// name: FUN_001ff66c
// address: 0x1ff66c
// body: available
// range: 0x1ff66c-0x1ff7af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_001ff66c(double param_1,double *param_2)

{
  bool bVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  
  dVar4 = *param_2;
  if (0.0 <= param_1) {
    if ((dVar4 == 3.141592653589793) && (param_2[1] == -3.141592653589793)) {
      dVar4 = 3.141592653589793;
      goto LAB_001ff794;
    }
    dVar2 = (double)FUN_001ff384(param_2);
    if (6.283185307179586 <= param_1 + param_1 + dVar2 + 4.440892098500626e-16) {
      dVar4 = -3.141592653589793;
      goto LAB_001ff794;
    }
  }
  else {
    if ((dVar4 == -3.141592653589793) && (param_2[1] == 3.141592653589793)) {
      dVar4 = -3.141592653589793;
      goto LAB_001ff794;
    }
    dVar2 = (double)FUN_001ff384(param_2);
    if (param_1 + param_1 + dVar2 + -4.440892098500626e-16 <= 0.0) {
      dVar4 = 3.141592653589793;
      goto LAB_001ff794;
    }
  }
  dVar4 = (double)FUN_001ff9ec(dVar4 - param_1);
  dVar2 = remainder(param_2[1] + param_1,6.283185307179586);
  bVar1 = false;
  if ((dVar2 != 3.141592653589793) && (bVar1 = false, !NAN(dVar4))) {
    bVar1 = dVar4 == -3.141592653589793;
  }
  dVar2 = 3.141592653589793;
  if (!bVar1) {
    dVar2 = dVar4;
  }
  dVar4 = 3.141592653589793;
  if (-3.141592653589793 < dVar2) {
    dVar4 = dVar2;
  }
LAB_001ff794:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = dVar4;
  return auVar3;
}

