// rea decompile_all
// name: FUN_001c57e8
// address: 0x1c57e8
// body: available
// range: 0x1c57e8-0x1c599f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c57e8(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int *local_48;
  long lStack_40;
  undefined1 auStack_28 [8];
  
  uVar5 = 0;
  for (lVar3 = 0; lVar3 != 0x10; lVar3 = lVar3 + 4) {
    if ((param_2 & 1) == 0) {
      uVar5 = (ulong)(*(uint *)(param_1 + lVar3) >> 2) & 0x3e0 | uVar5 << 10;
      uVar2 = 0x1f;
    }
    else {
      uVar5 = uVar5 << 7;
      uVar2 = 0x7f;
    }
    uVar5 = uVar5 | uVar2 & *(uint *)(param_1 + lVar3) >> 1;
  }
  uVar2 = 7;
  if ((param_2 & 1) == 0) {
    uVar2 = 10;
  }
  uVar4 = (ulong)uVar2;
  FUN_001bdb2c(&local_48,uVar4);
  for (; 0 < (long)uVar4; uVar4 = uVar4 - 1) {
    uVar2 = (uint)uVar5;
    uVar5 = uVar5 >> 4;
    local_48[uVar4 - 1] = uVar2 & 0xf;
  }
  uVar1 = FUN_001c9524();
  FUN_001c9d70(auStack_28,uVar1);
  uVar5 = FUN_001c59a0(5);
  if ((uVar5 & 1) == 0) {
    if ((param_2 & 1) != 0) {
      for (uVar5 = 0; uVar5 < (ulong)(lStack_40 - (long)local_48 >> 2); uVar5 = uVar5 + 1) {
        local_48[uVar5] = local_48[uVar5] ^ 10;
      }
      uVar5 = FUN_001c59a0();
      if ((uVar5 & 1) != 0) {
        FUN_001c3010(param_3 + 0x44,0);
        FUN_001c3018(param_3 + 0x44,0);
        *(byte *)(param_3 + 0x68) = (byte)local_48[1] | (byte)(*local_48 << 4);
        goto LAB_001c596c;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar5 = 0;
    lVar3 = 2;
    if ((param_2 & 1) == 0) {
      lVar3 = 4;
    }
    for (; lVar3 != 0; lVar3 = lVar3 + -1) {
      uVar5 = (long)*local_48 | uVar5 << 4;
      local_48 = local_48 + 1;
    }
    if ((param_2 & 1) == 0) {
      FUN_001c59b0(uVar5 >> 0xb);
      uVar2 = (uint)uVar5 & 0x7ff;
    }
    else {
      FUN_001c59b0(uVar5 >> 6);
      uVar2 = (uint)uVar5 & 0x3f;
    }
    FUN_001c3018(param_3 + 0x44,uVar2 + 1);
LAB_001c596c:
    uVar1 = 1;
  }
  FUN_001ab8ec(auStack_28);
  FUN_001ab3e8(&local_48);
  return uVar1;
}

