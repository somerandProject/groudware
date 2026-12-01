// rea decompile_all
// name: FUN_001c5d04
// address: 0x1c5d04
// body: available
// range: 0x1c5d04-0x1c5e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001c5d04(undefined8 param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 uVar6;
  long local_50 [3];
  undefined8 *local_38;
  undefined8 uStack_30;
  
  FUN_001bdb2c(local_50,8);
  lVar5 = 0;
  while (lVar5 != 0x20) {
    *(undefined4 *)(local_50[0] + lVar5) = *(undefined4 *)(*(long *)(param_2 + 0x528) + lVar5);
    FUN_001c6ca8();
    lVar5 = extraout_x8;
  }
  uVar4 = FUN_001c93d8(param_1,local_50);
  if ((uVar4 & 1) != 0) {
    lVar5 = 0;
    while (lVar5 != 0x20) {
      *(undefined4 *)(*(long *)(param_2 + 0x528) + lVar5) = *(undefined4 *)(local_50[0] + lVar5);
      FUN_001c6ca8();
      lVar5 = extraout_x8_00;
    }
    plVar1 = (long *)(param_2 + 0x528);
    FUN_001acb24(&local_38,plVar1);
    FUN_001c6100(local_38,uStack_30,&LAB_001c618c);
    if (*(float *)((long)local_38 + 4) <= *(float *)((long)local_38 + 0xc)) {
      *(undefined8 *)*plVar1 = *local_38;
      lVar5 = *plVar1;
      uVar6 = local_38[1];
    }
    else {
      *(undefined8 *)*plVar1 = local_38[1];
      lVar5 = *plVar1;
      uVar6 = *local_38;
    }
    *(undefined8 *)(lVar5 + 0x18) = uVar6;
    puVar2 = local_38 + 3;
    if (*(float *)((long)local_38 + 0x14) <= *(float *)((long)local_38 + 0x1c)) {
      puVar2 = local_38 + 2;
    }
    puVar3 = local_38 + 2;
    if (*(float *)((long)local_38 + 0x14) <= *(float *)((long)local_38 + 0x1c)) {
      puVar3 = local_38 + 3;
    }
    *(undefined8 *)(*plVar1 + 8) = *puVar2;
    *(undefined8 *)(*plVar1 + 0x10) = *puVar3;
    FUN_001ab3e8(&local_38);
  }
  FUN_001ab3e8(local_50);
  return uVar4 & 1;
}

