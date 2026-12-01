// rea decompile_all
// name: FUN_0042a004
// address: 0x42a004
// body: available
// range: 0x42a004-0x42a0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a004(uint *param_1,undefined1 param_2 [16],undefined1 param_3 [16])

{
  uint uVar1;
  undefined8 *in_x6;
  uint *in_x7;
  uint *in_x9;
  ulong in_x10;
  uint in_w11;
  uint uVar2;
  
  in_x6[1] = param_2._8_8_;
  *in_x6 = param_2._0_8_;
  in_x6[3] = param_3._8_8_;
  in_x6[2] = param_3._0_8_;
  uVar2 = (uint)(in_x10 >> 0xc) & 0xfffff;
  in_x7[6] = 0;
  in_x7[7] = 0;
  *in_x9 = in_w11;
  in_x7[4] = 0x40;
  in_x7[5] = 0;
  in_x7[2] = 0;
  in_x7[3] = 0;
  in_x9[7] = 0;
  in_x9[3] = 0;
  in_x9[4] = 0x40;
  in_x9[1] = 0x10;
  in_x9[2] = 0;
  *in_x7 = (uint)in_x10;
  in_x7[1] = uVar2;
  in_x9[5] = 2;
  in_x9[6] = 0;
  uVar1 = 0;
  if ((in_x10 >> 0xc & 0xfffff) != 0) {
    uVar1 = (uint)in_x10 / (uVar2 * 0x40);
  }
  *(undefined4 *)(in_x6 + 1) = 0x100;
  *(undefined4 *)((long)in_x6 + 0xc) = 1;
  in_x7[2] = uVar1;
  in_x7[3] = 1;
  if (in_w11 != 0) {
    uVar1 = *param_1;
    uVar2 = 0;
    if (in_x9[4] * in_x9[1] != 0) {
      uVar2 = in_w11 / (in_x9[4] * in_x9[1]);
    }
    in_x9[2] = uVar2;
    in_x9[3] = 1;
    if (uVar1 != 0) {
      uVar2 = 0;
      if (param_1[4] * param_1[1] != 0) {
        uVar2 = uVar1 / (param_1[4] * param_1[1]);
      }
      param_1[2] = uVar2;
      param_1[3] = 1;
    }
  }
  return;
}

