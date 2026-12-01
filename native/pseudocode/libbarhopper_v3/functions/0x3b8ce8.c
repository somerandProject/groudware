// rea decompile_all
// name: FUN_003b8ce8
// address: 0x3b8ce8
// body: available
// range: 0x3b8ce8-0x3b8dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003b8ce8(int *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  iVar1 = FUN_003da534(0);
  if (iVar1 != 0) {
    return 0;
  }
  lVar2 = FUN_004855e0(0xd8);
  *(long *)lVar2 = lVar2;
  *(code **)(lVar2 + 8) = FUN_003b8ecc;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  *(undefined4 *)(lVar2 + 0x68) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x90) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0xb8) = 0x3f800000;
  *(undefined8 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x78) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  *(undefined8 *)(lVar2 + 0x88) = 0;
  *(undefined8 *)(lVar2 + 0x80) = 0;
  *(undefined8 *)(lVar2 + 0xa0) = 0;
  *(undefined8 *)(lVar2 + 0x98) = 0;
  *(undefined8 *)(lVar2 + 0xb0) = 0;
  *(undefined8 *)(lVar2 + 0xa8) = 0;
  *(undefined8 *)(lVar2 + 0xc0) = 0;
  *(code **)(lVar2 + 200) = FUN_004268d4;
  if ((param_1 != (int *)0x0) && (1 < *param_1)) {
    uVar3 = FUN_004263d8();
    lVar4 = *(long *)(lVar2 + 0xc0);
    *(undefined8 *)(lVar2 + 0xc0) = uVar3;
    if (lVar4 != 0) {
      (**(code **)(lVar2 + 200))(lVar4);
    }
  }
  if (((DAT_004ae020 & 1) == 0) && (iVar1 = FUN_00488f74(&DAT_004ae020), iVar1 != 0)) {
    FUN_0043c9f0(0,"Created TensorFlow Lite XNNPACK delegate for CPU.");
    DAT_004ae018 = 1;
    FUN_004890d0(&DAT_004ae020);
  }
  if (param_1 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)param_1;
  }
  *(undefined8 *)(lVar2 + 0xd0) = uVar3;
  return lVar2;
}

