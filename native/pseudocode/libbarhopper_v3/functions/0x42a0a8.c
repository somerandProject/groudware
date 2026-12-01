// rea decompile_all
// name: switchD_00429ddc::caseD_2
// address: 0x42a0a8
// body: available
// range: 0x42a0a8-0x42a0d3 inclusive
// range: 0x42a154-0x42a1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void switchD_00429ddc::caseD_2(uint *param_1)

{
  int iVar1;
  uint uVar2;
  long in_x3;
  int in_w4;
  undefined4 *in_x6;
  undefined4 *in_x7;
  uint *in_x9;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(in_x3 + 8);
  uVar4 = 0x80000;
  if (iVar1 < 0x22f8) {
    if (iVar1 != 0x22e9) {
      iVar5 = 0x22ec;
      goto LAB_0042a164;
    }
LAB_0042a16c:
    uVar3 = 0x80000;
    uVar4 = 0x100000;
  }
  else {
    if (iVar1 != 0x22f8) {
      iVar5 = 0x22f9;
LAB_0042a164:
      if (iVar1 != iVar5) goto switchD_00429ddc_caseD_7;
      goto LAB_0042a16c;
    }
    uVar3 = 0x40000;
    uVar4 = 0x80000;
  }
  if (in_w4 != 0) {
    uVar4 = uVar3;
  }
switchD_00429ddc_caseD_7:
  *(undefined8 *)(in_x6 + 5) = 0;
  *(undefined8 *)(in_x7 + 5) = 0;
  in_x9[5] = 0;
  in_x9[6] = 0;
  *(undefined8 *)(in_x6 + 3) = 0x4000000000;
  *(undefined8 *)(in_x6 + 1) = 2;
  *in_x6 = 0x8000;
  in_x6[7] = 0;
  *in_x7 = 0x8000;
  in_x7[7] = 0;
  *in_x9 = uVar4;
  in_x9[7] = 0;
  *(undefined8 *)(in_x7 + 3) = 0x4000000000;
  *(undefined8 *)(in_x7 + 1) = 4;
  in_x9[3] = 0;
  in_x9[4] = 0x40;
  in_x9[1] = 0x10;
  in_x9[2] = 0;
  in_x6[2] = 0x100;
  in_x6[3] = 1;
  in_x7[2] = 0x80;
  in_x7[3] = 1;
  if (uVar4 != 0) {
    uVar3 = *param_1;
    uVar2 = 0;
    if (in_x9[4] * in_x9[1] != 0) {
      uVar2 = uVar4 / (in_x9[4] * in_x9[1]);
    }
    in_x9[2] = uVar2;
    in_x9[3] = 1;
    if (uVar3 != 0) {
      uVar4 = 0;
      if (param_1[4] * param_1[1] != 0) {
        uVar4 = uVar3 / (param_1[4] * param_1[1]);
      }
      param_1[2] = uVar4;
      param_1[3] = 1;
    }
  }
  return;
}

