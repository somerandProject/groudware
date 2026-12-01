// rea decompile_all
// name: FUN_00458934
// address: 0x458934
// body: available
// range: 0x458934-0x4589ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458934(undefined8 *param_1)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  long local_28;
  
  if ((*(byte *)((long)param_1 + 0xf) & 1) == 0) {
    uVar2 = (ulong)(*(byte *)((long)param_1 + 0xf) >> 1);
  }
  else {
    uVar2 = *(ulong *)*param_1;
    if (0xff3 < uVar2) {
      uVar3 = FUN_004855e0(uVar2);
      FUN_004598f8();
      auVar4 = FUN_004855e0(0x20);
      puVar1 = auVar4._0_8_;
      *puVar1 = uVar2;
      *(undefined4 *)(puVar1 + 1) = 4;
      *(undefined1 *)((long)puVar1 + 0xc) = 5;
      puVar1[2] = uVar3;
      puVar1[3] = (ulong)FUN_00459828;
      goto LAB_004589bc;
    }
  }
  puVar1 = (ulong *)FUN_004593dc(uVar2);
  uVar3 = (long)puVar1 + 0xd;
  *puVar1 = uVar2;
  FUN_004598f8();
  auVar4._8_8_ = extraout_x1;
  auVar4._0_8_ = puVar1;
LAB_004589bc:
  FUN_0045986c(param_1[1],&local_28,auVar4._8_8_,0xb);
  FUN_00457cd8(*param_1);
  *param_1 = auVar4._0_8_;
  if (local_28 != 0) {
    *(long *)(local_28 + 0x48) = auVar4._0_8_;
  }
  FUN_00459878();
  FUN_001c0cf8(uVar3,uVar2);
  return;
}

